/*
 * XREFs of MiFreeMdlTracker
 * Callers:
 *     MmUnlockPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreeToNPagedLookasideList
 *     KeBugCheckEx
 *     MiReadProcessNumberOfLockedPages
 *     MiReleaseSpinLockExclusive
 *     MiValidateMdlTracker
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiFreeMdlTracker(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  PEPROCESS v2; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  struct _LIST_ENTRY *v6; // r14
  LONG *p_Blink; // rcx
  KIRQL v8; // r12
  struct _LIST_ENTRY *v9; // rbx
  ULONG_PTR ProcessNumberOfLockedPages; // rax

  v2 = *(PEPROCESS *)(BugCheckParameter2 + 16);
  if ( v2 || (v2 = PsInitialSystemProcess) != 0LL )
  {
    Flink = v2[2].Header.WaitListHead.Flink;
    if ( Flink )
    {
      v6 = 0LL;
      p_Blink = (LONG *)&Flink[1].Blink;
      if ( KeGetCurrentIrql() == 2 )
      {
        v8 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(p_Blink);
      }
      else
      {
        v8 = ExAcquireSpinLockExclusive(p_Blink);
      }
      v9 = Flink->Flink;
      while ( v9 )
      {
        if ( (struct _LIST_ENTRY *)BugCheckParameter2 < v9[1].Blink )
        {
          v9 = v9->Flink;
        }
        else
        {
          if ( (struct _LIST_ENTRY *)BugCheckParameter2 <= v9[1].Blink )
          {
            break;
          }
          v9 = v9->Blink;
        }
      }
      if ( v9 )
      {
        v6 = v9;
        MiValidateMdlTracker((ULONG_PTR)v9, 0);
        RtlAvlRemoveNode((unsigned __int64 *)Flink, (__int64)v9);
        Flink[1].Flink = (struct _LIST_ENTRY *)((char *)Flink[1].Flink - a2);
      }
      MiReleaseSpinLockExclusive(&Flink[1].Blink, v8);
      if ( v6 )
      {
        ExFreeToNPagedLookasideList(&Lookaside, v6);
      }
      else if ( HIDWORD(Flink[1].Blink) )
      {
        ProcessNumberOfLockedPages = MiReadProcessNumberOfLockedPages((__int64)v2);
        KeBugCheckEx(
          0x76u,
          1uLL,
          BugCheckParameter2,
          ProcessNumberOfLockedPages,
          (ULONG_PTR)v2[2].Header.WaitListHead.Flink);
      }
    }
  }
  return 1LL;
}
