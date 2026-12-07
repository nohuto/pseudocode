/*
 * XREFs of MiInitializePageHeatList
 * Callers:
 *     MiBackgroundZeroLocalPages
 *     MiChangePageHeatImmediate
 *     MiGetTransitionPageHeatList
 *     MiMakeTransitionHeatBatch
 *     MiPfPrepareSequentialReadList
 *     MiWalkEntireImage
 *     MiZeroPageMakeHot
 *     MmPrefetchPagesEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiInitializePageHeatList(__int64 a1, char a2, int a3, int a4)
{
  __int64 result; // rax

  result = (unsigned int)(4 * a4);
  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)a1 = a2 & 1 | (2 * (result | a3 & 3));
  if ( a3 )
  {
    result = qword_140E2EE78;
    *(_QWORD *)(a1 + 8) = qword_140E2EE78;
  }
  return result;
}
