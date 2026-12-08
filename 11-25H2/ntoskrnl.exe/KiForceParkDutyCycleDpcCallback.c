/*
 * XREFs of KiForceParkDutyCycleDpcCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     EtwTraceForceParkTransition
 *     KeCancelTimer2
 *     KeSetTimer2
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextForParking
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiProcessDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset_0
 */

unsigned __int8 __fastcall KiForceParkDutyCycleDpcCallback(__int64 a1, __int64 a2)
{
  unsigned __int8 result; // al
  __int64 v4; // r15
  int v5; // r14d
  int v6; // r12d
  char v7; // al
  _KI_RESCHEDULE_CONTEXT *v8; // rsi
  char v9; // bl
  __int64 i; // rbx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _SINGLE_LIST_ENTRY v14[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = 0LL;
  result = (unsigned __int8)KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)a2, 1, (unsigned __int64 *)&v15);
  v4 = *(_QWORD *)(a2 + 34544);
  v5 = *(_DWORD *)(v4 + 340);
  *(_DWORD *)(v4 + 340) = 0;
  v6 = *(_DWORD *)(v4 + 336);
  if ( v5 == 1 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v15);
    v12 = -10LL * (unsigned int)dword_140FC62EC;
    v13 = (unsigned int)(10 * dword_140FC62EC);
    v11 = v4 + 64;
    goto LABEL_19;
  }
  if ( v5 != 2 && v5 != 3 )
  {
    if ( v5 == 4 )
    {
      KiReleasePrcbLocksForIsolationUnit(&v15);
      KeCancelTimer2(v4 + 64);
      result = KeCancelTimer2(v4 + 200);
    }
    goto LABEL_20;
  }
  v7 = *(_BYTE *)(a2 + 35);
  if ( v5 == 2 )
  {
    v7 &= ~0x20u;
  }
  else if ( v5 == 3 )
  {
    v7 |= 0x20u;
  }
  v8 = *(_KI_RESCHEDULE_CONTEXT **)(a2 + 14312);
  *(_BYTE *)(a2 + 35) = v7;
  memset_0(v8, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext(v8, &v15, 0LL);
  if ( v5 == 3 )
  {
    KiAdjustRescheduleContextForParking((__int64)v8, (_KTHREAD *)a2);
  }
  v14[0].Next = 0LL;
  KiSearchForNewThreadsForRescheduleContext(&v8->ProcessorCount, (__int64 *)v14);
  v9 = KiCommitRescheduleContext(&v8->ProcessorCount, (struct _KPRCB *)a2, 0, v14);
  KiReleasePrcbLocksForIsolationUnit(&v15);
  if ( v9 )
  {
    for ( i = 0LL; (unsigned int)i < v8->ProcessorCount; i = (unsigned int)(i + 1) )
    {
      KiCompleteRescheduleContextEntry(
        (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v8->ProcessorEntries + 32 * i + 8 * (unsigned int)i),
        (struct _KPRCB *)a2,
        0LL,
        0LL);
    }
    KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(a2 + 13784));
  }
  result = KiProcessDeferredReadyList((struct _KPRCB *)a2, (__int64 *)v14, 2u);
  if ( v5 == 2 )
  {
    v11 = v4 + 200;
    v12 = -10LL * (unsigned int)dword_140FC62F0;
    v13 = 0LL;
LABEL_19:
    result = KeSetTimer2(v11, v12, v13, 0LL);
  }
LABEL_20:
  if ( v15 )
  {
    result = KiReleasePrcbLocksForIsolationUnit(&v15);
  }
  if ( (WORD2(xmmword_140FC7B50) & 0x2000) != 0 )
  {
    return EtwTraceForceParkTransition(a2, v6, v5);
  }
  return result;
}
