/*
 * XREFs of KiSrcuReadUnlockRemote
 * Callers:
 *     KeSrcuReadUnlock
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeSrcuReadUnlock
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KiSrcuReadUnlockRemote(PKE_SRCU Rcu, PKE_SRCU_LOCK Lock)
{
  unsigned int v3; // ebp
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbx
  _KSTATIC_AFFINITY_BLOCK *p_StaticAffinity; // rbx
  __int64 v8; // rcx
  __int64 result; // rax

  v3 = (unsigned __int16)LODWORD(Lock->Placeholder[0]);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->Number == v3 )
  {
    KeSrcuReadUnlock(Rcu, Lock);
  }
  else
  {
    p_StaticAffinity = &CurrentPrcb->StaticAffinity;
    p_StaticAffinity->KeFlushTbAffinity.Reserved = 0;
    *(_DWORD *)&p_StaticAffinity->KeFlushTbAffinity.Count = 2097153;
    memset_0(&p_StaticAffinity->KeRcuAffinity.8, 0, sizeof(p_StaticAffinity->KeRcuAffinity.8));
    KeAddProcessorAffinityEx(&p_StaticAffinity->KeFlushTbAffinity.Count, v3);
    KiIpiSendPacket(0, (char *)p_StaticAffinity, (__int64)&KiSrcuReadUnlockIpi, (__int64)Rcu, (__int64)Lock, 0LL);
    KiIpiStallOnPacketTargets(v8);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
