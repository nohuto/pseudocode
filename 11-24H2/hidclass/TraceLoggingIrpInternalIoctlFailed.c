/*
 * XREFs of TraceLoggingIrpInternalIoctlFailed @ 0x180020BAC
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1800208F8 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000AF88 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x18001A324 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingIrpInternalIoctlFailed()
{
  __int64 v0; // r9
  int v1; // r10d
  const CHAR *v2; // r11
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-29h] BYREF
  __int16 v6; // [rsp+34h] [rbp-25h] BYREF
  int v7; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  __int16 *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int *v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  _BYTE v15[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800310E8 > 5 && tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 108);
    else
      v3 = 0;
    v5 = v3;
    v9 = &v5;
    v10 = 2LL;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 110);
    else
      v4 = 0;
    v6 = v4;
    v12 = 2LL;
    v11 = &v6;
    v7 = v1;
    v13 = &v7;
    v14 = 4LL;
    tlgCreate1Sz_char((__int64)v15, v2);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002CA6F, 0LL, 0LL, 6u, &v8);
  }
}
