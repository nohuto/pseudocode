/*
 * XREFs of DECREMENT_SCATTER_GATHER_LISTS
 * Callers:
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfPutScatterGatherList
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

void __fastcall DECREMENT_SCATTER_GATHER_LISTS(__int64 a1)
{
  int v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 200));
  if ( v2 < 0 )
  {
    ViHalPreprocessOptions(
      byte_140E0EA38,
      (__int64 *)"Driver has freed too many scatter gather lists %x allocated, %x freed.",
      6LL,
      *(unsigned int *)(a1 + 196),
      (unsigned int)(*(_DWORD *)(a1 + 196) - v2),
      0LL);
    VfReportIssueWithOptions(
      0xE6u,
      6uLL,
      *(unsigned int *)(a1 + 196),
      (unsigned int)(*(_DWORD *)(a1 + 196) - v2),
      0LL,
      byte_140E0EA38);
  }
}
