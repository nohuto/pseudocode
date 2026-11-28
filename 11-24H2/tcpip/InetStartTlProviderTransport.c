/*
 * XREFs of InetStartTlProviderTransport @ 0x1401B553C
 * Callers:
 *     TcpStartProviderModule @ 0x140150CB0 (TcpStartProviderModule.c)
 *     UdpStartProviderModule @ 0x1401587F0 (UdpStartProviderModule.c)
 *     RawStartProviderModule @ 0x140159BA0 (RawStartProviderModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall InetStartTlProviderTransport(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  NTSTATUS result; // eax

  v5 = *(_QWORD *)(a1 + 8);
  *(_OWORD *)(a1 + 24) = InetTlProviderNotify;
  *(_DWORD *)(a1 + 112) = 72;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)off_1401E0700;
  *(_QWORD *)(a1 + 104) = a4;
  *(_OWORD *)(a1 + 56) = unk_1401E0710;
  *(_OWORD *)(a1 + 72) = xmmword_1401E0720;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 88) = a3;
  *(_QWORD *)(a1 + 72) = v5;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)(a1 + 24), (PVOID)(a1 + 24), (PHANDLE)(a1 + 96));
  if ( result >= 0 && _InterlockedIncrement64((volatile signed __int64 *)a1) <= 1 )
    __fastfail(0xEu);
  return result;
}
