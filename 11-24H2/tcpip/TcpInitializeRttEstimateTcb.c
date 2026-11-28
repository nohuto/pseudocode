/*
 * XREFs of TcpInitializeRttEstimateTcb @ 0x140020EC0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpInitializeRttEstimateTcb(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 (__fastcall *v4)(_QWORD *); // rax
  int PathInformation; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // eax
  void *v9; // rcx
  __int64 result; // rax
  __int64 (__fastcall *v11)(PVOID); // rax
  _QWORD v12[4]; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD v13[18]; // [rsp+40h] [rbp-A8h] BYREF

  memset(v13, 0, 0x88uLL);
  v2 = 0;
  v12[0] = *(_QWORD *)(a1 + 32);
  v12[2] = v13;
  v12[1] = *(_QWORD *)(a1 + 912);
  v3 = *(_QWORD *)(a1 + 24);
  v12[3] = 0LL;
  v4 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 48) + 80LL);
  if ( (char *)v4 == (char *)IpNlpQueryPathInformation )
    PathInformation = IpNlpQueryPathInformation(v12);
  else
    PathInformation = v4(v12);
  if ( PathInformation < 0 || v13[4] == 1000000LL )
  {
    v8 = 24000000;
  }
  else
  {
    v2 = 4 * HIDWORD(v13[4]);
    v8 = 8 * LODWORD(v13[4]);
  }
  *(_DWORD *)(a1 + 712) = v8;
  *(_DWORD *)(a1 + 716) = v2;
  v9 = (void *)v13[14];
  result = v8 >> 3;
  *(_DWORD *)(a1 + 724) = result;
  *(_DWORD *)(a1 + 720) = result;
  if ( v9 )
  {
    v11 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 48LL) + 128LL);
    if ( v11 == IpNlpDereferenceNextHop )
      return IpNlpDereferenceNextHop(v9);
    else
      return ((__int64 (__fastcall *)(void *, __int64 (__fastcall *)(PVOID), __int64, __int64))v11)(
               v9,
               IpNlpDereferenceNextHop,
               v6,
               v7);
  }
  return result;
}
