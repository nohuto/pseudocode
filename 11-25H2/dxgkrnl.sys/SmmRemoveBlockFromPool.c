/*
 * XREFs of SmmRemoveBlockFromPool
 * Callers:
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     SmmCoalesceBlocks
 *     SmmGetAnyFreeBlockFromPool
 *     SmmGetFreeBlockFromPool
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

_QWORD *__fastcall SmmRemoveBlockFromPool(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *result; // rax

  if ( !*(_DWORD *)(a1 + 16) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 675;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPool->NumFreeBlocks > 0", 675LL, 0LL, 0LL, 0LL, 0LL);
  }
  --*(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v4 + 8) != a2 + 16 || (result = *(_QWORD **)(a2 + 24), *result != a2 + 16) )
  {
    __fastfail(3u);
  }
  *result = v4;
  *(_QWORD *)(v4 + 8) = result;
  return result;
}
