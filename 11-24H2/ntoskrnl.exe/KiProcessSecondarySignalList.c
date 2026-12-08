/*
 * XREFs of KiProcessSecondarySignalList
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireSecondarySignalListLock
 *     KiProcessDisconnectList
 *     KiReleaseSecondarySignalListLock
 */

void __fastcall KiProcessSecondarySignalList(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v5; // rax
  unsigned __int8 v6[8]; // [rsp+20h] [rbp-20h] BYREF
  struct _LIST_ENTRY v7; // [rsp+28h] [rbp-18h] BYREF

  v6[0] = 0;
  v7.Blink = &v7;
  v7.Flink = &v7;
  KiAcquireSecondarySignalListLock(v6);
  if ( (__int64 *)KiSecondarySignalList != &KiSecondarySignalList )
  {
    Blink = v7.Blink;
    if ( v7.Flink->Blink != &v7
      || v7.Blink->Flink != &v7
      || *(__int64 **)(KiSecondarySignalList + 8) != &KiSecondarySignalList
      || *(__int64 **)qword_140F11458 != &KiSecondarySignalList
      || (v7.Blink->Flink = (struct _LIST_ENTRY *)&KiSecondarySignalList,
          v7.Blink = (struct _LIST_ENTRY *)qword_140F11458,
          *(_QWORD *)qword_140F11458 = &v7,
          v5 = KiSecondarySignalList,
          qword_140F11458 = (__int64)Blink,
          *(__int64 **)(KiSecondarySignalList + 8) != &KiSecondarySignalList)
      || (__int64 *)Blink->Flink != &KiSecondarySignalList )
    {
      __fastfail(3u);
    }
    Blink->Flink = (struct _LIST_ENTRY *)KiSecondarySignalList;
    *(_QWORD *)(v5 + 8) = Blink;
    qword_140F11458 = (__int64)&KiSecondarySignalList;
    KiSecondarySignalList = (__int64)&KiSecondarySignalList;
  }
  KiSecondarySignalDpcRunning = 0;
  KiReleaseSecondarySignalListLock(v6[0]);
  KiProcessDisconnectList(&v7);
}
