/*
 * XREFs of KeDispatchSecondaryInterrupt
 * Callers:
 *     HalpInvokeIsrForGsiv
 * Callees:
 *     KeInsertQueueDpc
 *     KiAcquireSecondarySignalListLock
 *     KiInterruptDispatchCommon
 *     KiReleaseSecondarySignalListLock
 */

char __fastcall KeDispatchSecondaryInterrupt(unsigned int a1, int a2, int *a3)
{
  unsigned __int8 CurrentIrql; // bl
  struct _LIST_ENTRY *v4; // rdi
  char v5; // si
  __int64 v7; // rdx
  bool v8; // zf
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v10; // [rsp+58h] [rbp+10h] BYREF

  v9[1] = v9;
  v9[0] = v9;
  CurrentIrql = KeGetCurrentIrql();
  v4 = (struct _LIST_ENTRY *)v9;
  if ( !CurrentIrql )
  {
    v4 = 0LL;
  }
  v5 = KiInterruptDispatchCommon(1, a1, (a2 & 0x100000) != 0, v4, a3);
  if ( CurrentIrql )
  {
    v10 = 0;
    if ( v4->Flink != v4 )
    {
      KiAcquireSecondarySignalListLock(&v10);
      v7 = qword_140F114A8;
      if ( *(__int64 **)(KiSecondarySignalList + 8) != &KiSecondarySignalList
        || *(__int64 **)qword_140F114A8 != &KiSecondarySignalList
        || v4->Flink->Blink != v4
        || v4->Blink->Flink != v4 )
      {
        __fastfail(3u);
      }
      v8 = KiSecondarySignalDpcRunning == 0;
      *(_QWORD *)qword_140F114A8 = v4;
      qword_140F114A8 = (__int64)v4->Blink;
      *(_QWORD *)qword_140F114A8 = &KiSecondarySignalList;
      v4->Blink = (struct _LIST_ENTRY *)v7;
      if ( v8 )
      {
        KiSecondarySignalDpcRunning = 1;
        KeInsertQueueDpc(&KiSecondarySignalDpc, 0LL, 0LL);
      }
      KiReleaseSecondarySignalListLock(v10);
    }
  }
  return v5;
}
