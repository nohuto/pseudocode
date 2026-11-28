/*
 * XREFs of CsrBasepSetProcessShutdownParam @ 0x1801008FC
 * Callers:
 *     SetProcessShutdownParameters @ 0x1801008D0 (SetProcessShutdownParameters.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CsrBasepSetProcessShutdownParam(int a1, int a2)
{
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-3D8h] BYREF
  unsigned int v6; // [rsp+54h] [rbp-3A4h]
  int v7; // [rsp+60h] [rbp-398h]
  int v8; // [rsp+64h] [rbp-394h]

  memset_0(ApiMessage, 0, 0x3B8uLL);
  v7 = a1;
  v8 = a2;
  CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1000C, 8u);
  return v6;
}
