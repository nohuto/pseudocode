/*
 * XREFs of FlpFindInterface @ 0x1400FF0F4
 * Callers:
 *     FlSetAllInterfaceParameters @ 0x1400FE610 (FlSetAllInterfaceParameters.c)
 *     FlSetAllWolPatternParameters @ 0x1400FF010 (FlSetAllWolPatternParameters.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x140113ADC (Fl6tpTeredoShuntSendPackets.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C520 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C8C0 (FlGetAllVirtualInterfaceParameters.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 *     FlGetAllInterfaceParameters @ 0x14019F640 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x14019F720 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019FA20 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x14019FC20 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x14019FCC0 (FlSetAllTunnelPotentialRouterParameters.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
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
