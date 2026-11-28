/*
 * XREFs of TcpStartSecurityModule @ 0x140154180
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppInitialize @ 0x140153488 (TcpMppInitialize.c)
 *     TcpSecuritySetAllParameters @ 0x14015413C (TcpSecuritySetAllParameters.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
  xmmword_1402335D0 = 0LL;
  xmmword_1402335E0 = 0LL;
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v3 = -1LL;
    v4 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_140233148, 17LL, 0LL, 0, &v3, 12, 0LL, 0, 0LL, 0);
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
