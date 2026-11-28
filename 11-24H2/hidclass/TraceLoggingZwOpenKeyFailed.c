/*
 * XREFs of TraceLoggingZwOpenKeyFailed @ 0x180020518
 * Callers:
 *     HidpGetFastResumeDisableState @ 0x180043074 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000AEE4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18001A324 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void TraceLoggingZwOpenKeyFailed()
{
  unsigned __int16 *v0; // r9
  int v1; // r10d
  int v2; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+40h] [rbp-9h] BYREF
  int *v4; // [rsp+60h] [rbp+17h]
  __int64 v5; // [rsp+68h] [rbp+1Fh]
  _DWORD *v6; // [rsp+70h] [rbp+27h]
  __int64 v7; // [rsp+78h] [rbp+2Fh]
  __int64 v8; // [rsp+80h] [rbp+37h]
  _DWORD v9[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1800310E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800310E8, 0x400000000000LL) )
    {
      v9[1] = 0;
      v4 = &v2;
      v2 = v1;
      v6 = v9;
      v8 = *((_QWORD *)v0 + 1);
      v9[0] = *v0;
      v5 = 4LL;
      v7 = 2LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800310E8, byte_18002C84A, 0LL, 0LL, 5u, &v3);
    }
  }
}
