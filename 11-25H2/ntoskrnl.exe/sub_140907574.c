/*
 * XREFs of sub_140907574
 * Callers:
 *     sub_1409074C4
 *     sub_1409080FC
 *     sub_140909128
 *     sub_1409092D4
 *     WbCreateHeapExecutedBlock
 *     WbHeapExecutionUnloadModule
 * Callees:
 *     SddlpFree
 *     sub_1409075F0
 */

signed __int64 __fastcall sub_140907574(__int64 a1, __int64 a2)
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
        sub_1409075F0(a1, v5);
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
