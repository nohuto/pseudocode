/*
 * XREFs of InetSetPathInfoRttAf
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IpNlpSetPathInfo
 *     memset
 */

__int64 __fastcall InetSetPathInfoRttAf(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64); // rax
  _QWORD v9[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v9, 0, 0x68uLL);
  v6 = *(_QWORD *)(a1 + 48);
  v9[0] = a2;
  LODWORD(v9[2]) = 1;
  HIDWORD(v9[2]) = a3;
  v7 = *(__int64 (__fastcall **)(__int64))(v6 + 88);
  if ( v7 == IpNlpSetPathInfo )
  {
    return IpNlpSetPathInfo((__int64)v9);
  }
  else
  {
    return v7((__int64)v9);
  }
}
