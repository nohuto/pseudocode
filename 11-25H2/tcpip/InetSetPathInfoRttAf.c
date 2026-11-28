/*
 * XREFs of InetSetPathInfoRttAf @ 0x1400AC760
 * Callers:
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1400AC7F0 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall InetSetPathInfoRttAf(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(_QWORD *); // rax
  _QWORD v9[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v9, 0, 0x68uLL);
  v6 = *(_QWORD *)(a1 + 48);
  v9[0] = a2;
  LODWORD(v9[2]) = 1;
  HIDWORD(v9[2]) = a3;
  v7 = *(__int64 (__fastcall **)(_QWORD *))(v6 + 88);
  if ( (char *)v7 == (char *)IpNlpSetPathInfo )
    return IpNlpSetPathInfo(v9);
  else
    return v7(v9);
}
