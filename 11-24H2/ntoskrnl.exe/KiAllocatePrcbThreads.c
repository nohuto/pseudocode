/*
 * XREFs of KiAllocatePrcbThreads
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KiAllocateDpcDelegateThread
 *     KiAllocateSmtIsolationThread
 */

__int64 __fastcall KiAllocatePrcbThreads(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // r9

  v5 = *(unsigned __int16 *)(a1[24] + 138LL);
  result = KiAllocateDpcDelegateThread(a1 + 1799, v5, a3, a4);
  if ( (int)result >= 0 )
  {
    result = KiAllocateSmtIsolationThread(a1 + 4560, v5, v7, v8);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
