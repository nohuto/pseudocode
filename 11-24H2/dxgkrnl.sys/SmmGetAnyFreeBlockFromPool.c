/*
 * XREFs of SmmGetAnyFreeBlockFromPool
 * Callers:
 *     SmmAcquireBlock
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmRemoveBlockFromPool
 */

_QWORD *__fastcall SmmGetAnyFreeBlockFromPool(_QWORD *a1)
{
  __int64 v2; // rbx

  if ( (_QWORD *)*a1 == a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 706;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsListEmpty(&pPool->FreeListHead)",
      706LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = *a1;
  SmmRemoveBlockFromPool((__int64)a1, *a1 - 16LL);
  return (_QWORD *)(v2 - 16);
}
