/**-----------------------------------------------------------------------------
 *        (C) Copyright 2025, PSYM. All Rights Reserved
 * ------------------------------------------------------------------------------
 *  File name   : CRC.h
 *  Description :
 *  Author      : PSYM
 * ------------------------------------------------------------------------------
 *  Update note:
 *  -----------   -----------   -------------------------------------------------
 *     Date         Author                              Note
 *  -----------   -----------   -------------------------------------------------
 *  2025-11-17,     PSYM
 *
 */

#ifndef __CRC_H__
#define __CRC_H__

#ifdef __cplusplus
extern "C"
{
#endif

    /* --------------------------------- 包含头文件 --------------------------------- */
#include <stdlib.h>

    /* ----------------------------------- 宏定义 ----------------------------------- */
    /* None. */

    /* ---------------------------------- 类型定义 ---------------------------------- */
    /* None. */

    /* ---------------------------------- 扩展变量 ---------------------------------- */
    /* None. */

    /* ---------------------------------- 函数声明 ---------------------------------- */
    uint8_t CRC4_ITU(uint8_t *data, uint16_t length);
    uint8_t CRC5_EPC(uint8_t *data, uint16_t length);
    uint8_t CRC5_ITU(uint8_t *data, uint16_t length);
    uint8_t CRC5_USB(uint8_t *data, uint16_t length);
    uint8_t CRC6_ITU(uint8_t *data, uint16_t length);
    uint8_t CRC7_MMC(uint8_t *data, uint16_t length);
    uint8_t CRC8(uint8_t *data, uint16_t length);
    uint8_t CRC8_ITU(uint8_t *data, uint16_t length);
    uint8_t CRC8_ROHC(uint8_t *data, uint16_t length);
    uint8_t CRC8_MAXIM(uint8_t *data, uint16_t length);
    uint16_t CRC16_IBM(uint8_t *data, uint16_t length);
    uint16_t CRC16_MAXIM(uint8_t *data, uint16_t length);
    uint16_t CRC16_USB(uint8_t *data, uint16_t length);
    uint16_t CRC16_MODBUS(uint8_t *data, uint16_t length);
    uint16_t CRC16_CCITT(uint8_t *data, uint16_t length);
    uint16_t CRC16_CCITT_FALSE(uint8_t *data, uint16_t length);
    uint16_t CRC16_X25(uint8_t *data, uint16_t length);
    uint16_t CRC16_XMODEM(uint8_t *data, uint16_t length);
    uint16_t CRC16_DNP(uint8_t *data, uint16_t length);
    uint32_t CRC32(uint8_t *data, uint16_t length);
    uint32_t CRC32_MPEG_2(uint8_t *data, uint16_t length);

#ifdef __cplusplus
}
#endif

#endif /* CRC_H */

/*>>>>>>>>>> (C) COPYRIGHT PSYM <<<<<< >>>>>> END OF FILE <<<<<<<<<<*/
