/*
 * XREFs of KiReleaseThreadStateLock
 * Callers:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KeAbCrossThreadDelete
 *     KeQueryEffectivePriorityThread
 *     KeQueryTotalCycleTimeThread
 *     KeSetProcessPpmPolicy
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeTryToFreezeThreadStack
 *     KeUpdateThreadTag
 *     KiAdjustCoreIsolationReasonThread
 *     KiAdjustUserIsolationDomainThread
 *     KiApplyForegroundBoostThread
 *     KiRemoveBoostThread
 *     KiRemoveThreadFromSchedulingGroup
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiSetThreadSchedulingGroup
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     MiSwapStackPage
 * Callees:
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 */

void __fastcall KiReleaseThreadStateLock(
        unsigned __int64 a1,
        __int64 a2,
        __int64 *a3,
        volatile signed __int64 *a4,
        volatile signed __int64 **a5)
{
  volatile signed __int64 **v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // r11
  unsigned __int8 *v8; // rax
  unsigned __int64 *v9; // r10
  int v10; // eax
  __int64 v11; // rcx
  volatile __int64 *v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = a1;
  v5 = a5;
  if ( a2 )
  {
    v6 = *a3;
    v7 = *a3 & 0xFFFFFFFFFFFFFFFEuLL;
    v14 = v7;
    if ( (v6 & 1) != 0 )
    {
      v8 = *(unsigned __int8 **)(v7 + 36440);
      v9 = (unsigned __int64 *)(v8 + 8);
      v10 = *v8;
      if ( !v10 )
      {
LABEL_5:
        *a3 = 0LL;
        goto LABEL_6;
      }
    }
    else
    {
      v9 = &v14;
      v10 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9[--v10] + 48), 0LL);
    }
    while ( v10 );
    goto LABEL_5;
  }
LABEL_6:
  if ( !a4 )
  {
    return;
  }
  if ( (KiVelocityFlags & 0x200000) == 0 )
  {
    _InterlockedAnd64(a4, 0LL);
    return;
  }
  _m_prefetchw(v5);
  v11 = (__int64)*v5;
  if ( !*v5 )
  {
    if ( v5 == (volatile signed __int64 **)_InterlockedCompareExchange64(v5[1], 0LL, (signed __int64)v5) )
    {
      return;
    }
    v11 = KxWaitForLockChainValid((__int64 *)v5);
  }
  *v5 = 0LL;
  v12 = (volatile __int64 *)(v11 + 8);
  v13 = (__int64)v5[1];
  if ( (((unsigned __int8)v13 ^ (unsigned __int8)_InterlockedExchange64(v12, v13)) & 4) != 0 )
  {
    KeWakeAddressAll((__int64)v12);
  }
}
