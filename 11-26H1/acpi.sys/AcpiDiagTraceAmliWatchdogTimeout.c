/*
 * XREFs of AcpiDiagTraceAmliWatchdogTimeout
 * Callers:
 *     AmliWatchdogTimeoutAction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void AcpiDiagTraceAmliWatchdogTimeout()
{
  __int64 v0; // r8
  __int64 v1; // r9
  unsigned __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-29h] BYREF
  int v4; // [rsp+34h] [rbp-25h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-19h] BYREF
  _DWORD *v6; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  __int64 v8; // [rsp+70h] [rbp+17h]
  _DWORD v9[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  int *v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_140089310 > 5 && tlgKeywordOn((__int64)&dword_140089310, 0x400000000000LL) )
  {
    v2 = v1 - *(_QWORD *)(v0 + 456);
    v6 = v9;
    v8 = *(_QWORD *)(v0 + 448);
    v9[0] = *(unsigned __int16 *)(v0 + 440);
    v7 = 2LL;
    v10 = &v3;
    v4 = AmliWatchdogTimeout;
    v12 = &v4;
    v3 = v2 / 0x2710;
    v9[1] = 0;
    v11 = 4LL;
    v13 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140089310, (unsigned __int8 *)dword_14007B2B7, v0, v2, 6u, &v5);
  }
}
