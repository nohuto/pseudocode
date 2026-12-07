/*
 * XREFs of KeInitializeXSaveStructures
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     ExInitializeSystemLookasideList
 */

__int64 KeInitializeXSaveStructures()
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 result; // rax

  ExInitializeSystemLookasideList(
    (__int64)&KiXStateContextLookasideList,
    512,
    SharedUserData.XState.Size + 63,
    1281446744,
    128,
    (__int64)&ExSystemLookasideListHead);
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentPrcb->PPLookasideList[9].L = (_GENERAL_LOOKASIDE *)&KiXStateContextLookasideList;
  CurrentPrcb->PPLookasideList[9].P = (_GENERAL_LOOKASIDE *)&KiXStateContextLookasideList;
  result = (unsigned int)(KiXStateContextLookasidePerProcMaxDepth - 1);
  if ( (unsigned int)result <= 0xE || (unsigned int)KiXStateContextLookasidePerProcMaxDepth >= 0x401 )
  {
    KiXStateContextLookasidePerProcMaxDepth = 0;
  }
  return result;
}
