/*
 * XREFs of sub_14090A6A4
 * Callers:
 *     sub_14090A5F4
 *     sub_14090B22C
 *     sub_14090C258
 *     sub_14090C404
 *     WbCreateHeapExecutedBlock
 *     WbHeapExecutionUnloadModule
 * Callees:
 *     SddlpFree
 *     sub_14090A720
 */

signed __int64 __fastcall sub_14090A6A4(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rdi
  __int64 v5; // rdx

  v2 = 0LL;
  if ( a2 )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 80));
    if ( !v2 )
    {
      v5 = *(_QWORD *)(a2 + 40);
      if ( v5 )
      {
        sub_14090A720(a1, v5);
        *(_QWORD *)(a2 + 40) = 0LL;
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_QWORD *)(a2 + 32) = 0LL;
        *(_DWORD *)(a2 + 72) = 0;
      }
      SddlpFree((void *)a2);
    }
  }
  return v2;
}
