/*
 * XREFs of TcpTuneTcbEstats @ 0x1400AC600
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088D30 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1400AC7F0 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall TcpTuneTcbEstats(__int64 a1)
{
  __int64 v2; // rax
  void (__fastcall *v3)(_QWORD *); // rax
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  if ( !TcpipIsServerSKU )
  {
    memset(v4, 0, 0x68uLL);
    v4[0] = *(_QWORD *)(a1 + 32);
    v2 = *(_QWORD *)(a1 + 24);
    v4[9] = 0x100000001LL;
    LODWORD(v4[2]) = 32;
    v3 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v2 + 48) + 88LL);
    if ( (char *)v3 == (char *)IpNlpSetPathInfo )
      IpNlpSetPathInfo(v4);
    else
      v3(v4);
    if ( SLODWORD(v4[10]) >= 0 )
      *(_WORD *)(a1 + 804) |= 4u;
  }
}
