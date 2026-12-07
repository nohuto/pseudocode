/*
 * XREFs of PopDiagTraceExternalDisplayState
 * Callers:
 *     PopUpdateExternalDisplayState
 *     PopWnfUsb4DisplayPresenceCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void PopDiagTraceExternalDisplayState()
{
  char v0; // r8
  char v1; // r9
  char v2; // [rsp+30h] [rbp-19h] BYREF
  char v3; // [rsp+31h] [rbp-18h] BYREF
  __int64 v4; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  char *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  __int64 *v10; // [rsp+80h] [rbp+37h]
  __int64 v11; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_140E07748 > 5 && tlgKeywordOn((__int64)&dword_140E07748, 0x400000000000LL) )
  {
    v2 = v1;
    v6 = &v2;
    v3 = v0;
    v8 = &v3;
    v7 = 1LL;
    v10 = &v4;
    v9 = 1LL;
    v4 = 0x1000000LL;
    v11 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E07748, byte_140049301, 0LL, 0LL, 5, v5);
  }
}
