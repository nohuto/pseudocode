/*
 * XREFs of IopDecrementCompletionContextUsageCount
 * Callers:
 *     IopCompleteRequest
 *     IopXxxControlFile
 *     NtLockFile
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

unsigned __int8 __fastcall IopDecrementCompletionContextUsageCount(ULONG_PTR BugCheckParameter1)
{
  volatile signed __int64 *v1; // rbx
  unsigned __int8 result; // al
  __int64 v4; // r8
  unsigned __int64 v5; // rbp
  signed __int64 BugCheckParameter4; // rsi
  signed __int64 v7; // rdx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v1 = (volatile signed __int64 *)(BugCheckParameter1 + 184);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter1 + 184));
  v4 = *(_QWORD *)(BugCheckParameter1 + 176);
  v5 = result;
  BugCheckParameter4 = *(_QWORD *)(v4 + 16);
  v7 = BugCheckParameter4 - 1;
  *(_QWORD *)(v4 + 16) = BugCheckParameter4 - 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (result = PopHibernateInProgress, PopHibernateInProgress) )
  {
    _InterlockedAnd64(v1, 0LL);
  }
  else
  {
    result = KiReleaseSpinLockInstrumented(v1, retaddr);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = v5;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(v5);
  if ( BugCheckParameter4 <= 0 )
  {
    KeBugCheckEx(0x18u, BugCheckParameter1, *(_QWORD *)(BugCheckParameter1 + 176), 0x82uLL, BugCheckParameter4);
  }
  return result;
}
