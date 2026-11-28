/*
 * XREFs of TcpStartSecurityModule @ 0x1401543A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppInitialize @ 0x1401536A8 (TcpMppInitialize.c)
 *     TcpSecuritySetAllParameters @ 0x14015435C (TcpSecuritySetAllParameters.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v3; // [rsp+60h] [rbp-28h] BYREF
  int v4; // [rsp+68h] [rbp-20h]

  *(_WORD *)((char *)&v3 + 1) = 0;
  BYTE3(v3) = 0;
  SecurityRod = 0LL;
  xmmword_1402336F0 = 0LL;
  xmmword_140233700 = 0LL;
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v3 = -1LL;
    v4 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_140233268, 17LL, 0LL, 0, &v3, 12, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
    {
      LOBYTE(v3) = 0;
      AllParameters = 0;
      v1 = 1;
      HIDWORD(v3) = 2;
      v4 = 1;
    }
    TcpSecuritySetAllParameters((__int64)&v3, v1);
    TcpStartedModules |= 0x10000000uLL;
  }
  return (unsigned int)AllParameters;
}
