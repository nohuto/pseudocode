/*
 * XREFs of FlpFindInterface @ 0x1400FF394
 * Callers:
 *     FlSetAllInterfaceParameters @ 0x1400FE8B0 (FlSetAllInterfaceParameters.c)
 *     FlSetAllWolPatternParameters @ 0x1400FF2B0 (FlSetAllWolPatternParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x140113D7C (Fl6tpTeredoShuntSendPackets.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E820 (FlSetAllVirtualInterfaceParameters.c)
 *     FlGetAllInterfaceParameters @ 0x14019F490 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x14019F570 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019F870 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x14019FA70 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x14019FB10 (FlSetAllTunnelPotentialRouterParameters.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall FlpFindInterface(__int64 a1, __int64 a2, int a3)
{
  _QWORD *i; // rdx
  volatile signed __int32 *v7; // rdi
  KIRQL v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &v9);
  for ( i = *(_QWORD **)(a1 + 24); i != (_QWORD *)(a1 + 24); i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 2);
    if ( i[134] == a2 || *((_DWORD *)v7 + 274) == a3 )
    {
      _InterlockedIncrement(v7 + 12);
      goto LABEL_7;
    }
  }
  v7 = 0LL;
LABEL_7:
  RtlReleaseReadLock(a1, v9);
  return v7;
}
