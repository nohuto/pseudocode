/*
 * XREFs of TcpStartSecurityModule
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     TcpMppInitialize
 *     TcpSecuritySetAllParameters
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v3; // [rsp+20h] [rbp-68h]
  __int64 v4; // [rsp+30h] [rbp-58h]
  __int64 v5; // [rsp+40h] [rbp-48h]
  __int64 v6; // [rsp+50h] [rbp-38h]
  __int64 v7; // [rsp+60h] [rbp-28h] BYREF
  int v8; // [rsp+68h] [rbp-20h]

  *(_WORD *)((char *)&v7 + 1) = 0;
  BYTE3(v7) = 0;
  SecurityRod = 0LL;
  xmmword_1402336F0 = 0LL;
  xmmword_140233700 = 0LL;
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    LODWORD(v6) = 0;
    LODWORD(v5) = 0;
    v1 = 0;
    v7 = -1LL;
    v8 = -1;
    LODWORD(v4) = 12;
    LODWORD(v3) = 0;
    AllParameters = NsiGetAllParameters(0LL, qword_140233268, 17LL, 0LL, v3, (__int64)&v7, v4, 0LL, v5, 0LL, v6);
    if ( AllParameters < 0 )
    {
      LOBYTE(v7) = 0;
      AllParameters = 0;
      v1 = 1;
      HIDWORD(v7) = 2;
      v8 = 1;
    }
    TcpSecuritySetAllParameters((__int64)&v7, v1);
    TcpStartedModules |= 0x10000000uLL;
  }
  return (unsigned int)AllParameters;
}
