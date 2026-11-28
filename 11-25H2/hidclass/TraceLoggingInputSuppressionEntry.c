/*
 * XREFs of TraceLoggingInputSuppressionEntry @ 0x18001DDD4
 * Callers:
 *     HidpFdoNotifySystemInputSuppression @ 0x18001E218 (HidpFdoNotifySystemInputSuppression.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A274 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingInputSuppressionEntry()
{
  __int64 v0; // r9
  int v1; // r10d
  __int16 v2; // ax
  __int16 v3; // ax
  __int16 v4; // [rsp+30h] [rbp-59h] BYREF
  __int16 v5; // [rsp+34h] [rbp-55h] BYREF
  int v6; // [rsp+38h] [rbp-51h] BYREF
  int v7; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v8; // [rsp+40h] [rbp-49h] BYREF
  __int64 v9; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v11; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  __int16 *v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  int *v15; // [rsp+90h] [rbp+7h]
  __int64 v16; // [rsp+98h] [rbp+Fh]
  int *v17; // [rsp+A0h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+1Fh]
  int *v19; // [rsp+B0h] [rbp+27h]
  __int64 v20; // [rsp+B8h] [rbp+2Fh]
  __int64 *v21; // [rsp+C0h] [rbp+37h]
  __int64 v22; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_1800310E8 > 5 && tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v4 = v2;
    v11 = &v4;
    v12 = 2LL;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v5 = v3;
    v14 = 2LL;
    v22 = 8LL;
    v13 = &v5;
    v15 = &v6;
    v7 = *(_DWORD *)(v0 + 1808);
    v17 = &v7;
    v8 = *(_DWORD *)(v0 + 1760);
    v19 = &v8;
    v9 = *(_QWORD *)(v0 + 1824);
    v21 = &v9;
    v6 = v1;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002D116, 0LL, 0LL, 8u, &v10);
  }
}
