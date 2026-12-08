/*
 * XREFs of KiInsertPrcbWaitEntry
 * Callers:
 *     KiCommitThreadWait
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiInsertPrcbWaitEntry(_QWORD *a1, struct _KPRCB *a2)
{
  unsigned int v4; // edi
  __int64 result; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v7; // rdx

  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->WaitLock, 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a2->WaitLock );
  }
  result = (__int64)&a2->WaitListHead;
  Blink = a2->WaitListHead.Blink;
  v7 = (struct _LIST_ENTRY *)(a1 + 27);
  if ( Blink->Flink != &a2->WaitListHead )
  {
    __fastfail(3u);
  }
  v7->Flink = (struct _LIST_ENTRY *)result;
  a1[28] = Blink;
  Blink->Flink = v7;
  a2->WaitListHead.Blink = v7;
  a1[89] = a2;
  _InterlockedAnd64((volatile signed __int64 *)&a2->WaitLock, 0LL);
  return result;
}
