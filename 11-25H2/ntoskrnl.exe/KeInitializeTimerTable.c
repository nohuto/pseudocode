/*
 * XREFs of KeInitializeTimerTable
 * Callers:
 *     KeInitSystem
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     KeInitializeDpc
 *     KiInitializeForceIdle
 *     KiInitializeTimer2Data
 */

__int64 __fastcall KeInitializeTimerTable(struct _KPRCB *a1)
{
  _LIST_ENTRY *p_Entry; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // rdi
  PVOID Pool2; // rdx
  __int64 v8; // rcx

  if ( !a1->Number )
  {
    if ( KiSerializeTimerExpiration )
    {
      if ( KiSerializeTimerExpiration != 1 )
      {
        KiSerializeTimerExpiration = 0;
      }
    }
    else
    {
      KiSerializeTimerExpiration = (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)a1) != 0;
    }
    KiInitializeTimer2Data();
  }
  if ( !KiPendingTimerBitmaps[2 * a1->Group + 1] )
  {
    v6 = 0x4000LL;
    if ( a1->Group )
    {
      if ( KiSerializeTimerExpiration )
      {
        Pool2 = 0LL;
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x4000uLL, 'bTeK');
        if ( !Pool2 )
        {
          return 3221225626LL;
        }
      }
    }
    else
    {
      Pool2 = &KiPendingTimersMask0;
      if ( KiSerializeTimerExpiration )
      {
        v6 = 32LL;
      }
    }
    v8 = 2LL * a1->Group;
    KiPendingTimerBitmaps[v8] = 8 * v6;
    KiPendingTimerBitmaps[v8 + 1] = (__int64)Pool2;
  }
  a1->LastTick = SharedUserData.TickCount.LowPart;
  KeInitializeDpc(&a1->TimerExpirationDpc, (PKDEFERRED_ROUTINE)KiTimerExpirationDpc, 0LL);
  if ( !a1->TimerExpirationDpc.DpcData )
  {
    a1->TimerExpirationDpc.Number = a1->Number + 2048;
  }
  p_Entry = &a1->TimerTable.TimerEntries[0][0].Entry;
  v3 = 2LL;
  do
  {
    v4 = 256LL;
    do
    {
      p_Entry[-1].Blink = 0LL;
      p_Entry->Blink = p_Entry;
      p_Entry->Flink = p_Entry;
      HIDWORD(p_Entry[1].Flink) = -1;
      LODWORD(p_Entry[1].Flink) = 0;
      p_Entry += 2;
      --v4;
    }
    while ( v4 );
    --v3;
  }
  while ( v3 );
  KiInitializeForceIdle((__int64)a1);
  return 0LL;
}
