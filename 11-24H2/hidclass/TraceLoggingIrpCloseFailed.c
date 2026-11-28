/*
 * XREFs of TraceLoggingIrpCloseFailed @ 0x18001ED80
 * Callers:
 *     HidpIrpMajorClose @ 0x1800074E4 (HidpIrpMajorClose.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000AF88 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x18001A324 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingIrpCloseFailed()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  __int16 v3; // [rsp+30h] [rbp-19h] BYREF
  __int16 v4; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v6; // [rsp+60h] [rbp+17h]
  int v7; // [rsp+68h] [rbp+1Fh]
  int v8; // [rsp+6Ch] [rbp+23h]
  __int16 *v9; // [rsp+70h] [rbp+27h]
  int v10; // [rsp+78h] [rbp+2Fh]
  int v11; // [rsp+7Ch] [rbp+33h]
  _BYTE v12[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800310E8 > 5 && tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v8 = 0;
    v3 = v1;
    v6 = &v3;
    v7 = 2;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v11 = 0;
    v4 = v2;
    v10 = 2;
    v9 = &v4;
    tlgCreate1Sz_char((__int64)v12, "Receive unexpected close for FDO");
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002C881, 0LL, 0LL, 5u, &v5);
  }
}
