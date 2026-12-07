/*
 * XREFs of InetInheritSessionInformationAf
 * Callers:
 *     InetInitializeSs
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpResolveConnectRequestToPathAndAf
 * Callees:
 *     _guard_dispatch_icall
 *     IpNlpInheritSessionInfo
 */

__int64 __fastcall InetInheritSessionInformationAf(__int64 a1, __int64 a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v5; // rax
  __int64 (__fastcall *v7)(__int64 *); // rax
  __int64 result; // rax
  __int64 v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]

  v9[0] = *(_QWORD *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 48);
  v9[1] = a2;
  v10 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *))(v5 + 272);
  if ( v7 == IpNlpInheritSessionInfo )
  {
    result = IpNlpInheritSessionInfo(v9);
  }
  else
  {
    result = v7(v9);
  }
  if ( (int)result < 0 )
  {
    *a3 = 0LL;
    if ( a4 )
    {
      *a4 = 0;
    }
  }
  else
  {
    *a3 = v10;
    if ( a4 )
    {
      *a4 = BYTE8(v10);
    }
  }
  return result;
}
