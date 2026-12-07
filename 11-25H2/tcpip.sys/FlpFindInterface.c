/*
 * XREFs of FlpFindInterface
 * Callers:
 *     Fl6tpTeredoShuntSendPackets
 *     FlEnumerateAllVirtualInterfaces
 *     FlGetAllInterfaceParameters
 *     FlGetAllInterfaceRemoteAddressParameters
 *     FlGetAllVirtualInterfaceParameters
 *     FlSetAllInterfaceParameters
 *     FlSetAllInterfaceRemoteAddressParameters
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters
 *     FlSetAllTunnelPotentialRouterParameters
 *     FlSetAllVirtualInterfaceParameters
 *     FlSetAllWolPatternParameters
 * Callees:
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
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
