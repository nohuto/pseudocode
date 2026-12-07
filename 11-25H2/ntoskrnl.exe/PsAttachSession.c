/*
 * XREFs of PsAttachSession
 * Callers:
 *     <none>
 * Callees:
 *     KiStackAttachProcess
 *     ObfReferenceObjectWithTag
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

__int64 __fastcall PsAttachSession(_KPROCESS *BugCheckParameter1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 CycleTime; // rsi

  CurrentThread = KeGetCurrentThread();
  CycleTime = BugCheckParameter1[1].CycleTime;
  PspLockProcessListExclusive((__int64)CurrentThread);
  if ( (*(_DWORD *)(CycleTime + 4) & 2) != 0 )
  {
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    return 3221225738LL;
  }
  else
  {
    ++*(_DWORD *)(CycleTime + 52);
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    ObfReferenceObjectWithTag(BugCheckParameter1, 'sSmM');
    KiStackAttachProcess(BugCheckParameter1, 0, a2);
    return 0LL;
  }
}
