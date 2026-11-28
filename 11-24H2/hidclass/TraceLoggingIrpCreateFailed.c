/*
 * XREFs of TraceLoggingIrpCreateFailed @ 0x18000EA5C
 * Callers:
 *     HidpIrpMajorCreate @ 0x18000D2E0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000AF88 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x18001A324 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingIrpCreateFailed()
{
  __int64 v0; // r9
  const CHAR *v1; // r10
  __int16 v2; // ax
  __int16 v3; // ax
  __int16 v4; // [rsp+30h] [rbp-19h] BYREF
  __int16 v5; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v7; // [rsp+60h] [rbp+17h]
  int v8; // [rsp+68h] [rbp+1Fh]
  int v9; // [rsp+6Ch] [rbp+23h]
  __int16 *v10; // [rsp+70h] [rbp+27h]
  int v11; // [rsp+78h] [rbp+2Fh]
  int v12; // [rsp+7Ch] [rbp+33h]
  _BYTE v13[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800310E8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v9 = 0;
    v4 = v2;
    v7 = &v4;
    v8 = 2;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v12 = 0;
    v5 = v3;
    v11 = 2;
    v10 = &v5;
    tlgCreate1Sz_char((__int64)v13, v1);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002C94E, 0LL, 0LL, 5u, &v6);
  }
}
