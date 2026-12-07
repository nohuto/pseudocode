/*
 * XREFs of IopMemInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     ArbInitializeArbiterInstance
 *     RtlAddRange
 */

int __fastcall IopMemInitialize(__int64 a1, __int64 a2)
{
  int result; // eax
  int v3; // [rsp+20h] [rbp-28h]

  qword_140F8C318 = (__int64)&IopGenericUnpackRequirement;
  qword_140F8C320 = (__int64)IopGenericPackResource;
  qword_140F8C328 = (__int64)IopGenericUnpackResource;
  qword_140F8C330 = (__int64)IopGenericScoreRequirement;
  qword_140F8C398 = (__int64)IopMemFindSuitableRange;
  qword_140F8C368 = (__int64)IopMemQueryConflict;
  result = ArbInitializeArbiterInstance(
             (__int64)&IopRootMemArbiter,
             a2,
             3,
             (__int64)L"RootMemory",
             v3,
             (__int64)IopGenericTranslateOrdering);
  if ( result >= 0 )
  {
    result = RtlAddRange(qword_140F8C2C8, 0LL, 0xFFFuLL, 0, 0, 0LL, 0LL);
    if ( result >= 0 )
    {
      result = ArbAddInaccessibleAllocationRange((__int64)&IopRootMemArbiter, qword_140F8C2C8);
      if ( result >= 0 )
      {
        return ArbAddMmConfigRangeAsBootReserved((__int64)&IopRootMemArbiter, qword_140F8C2C8);
      }
    }
  }
  return result;
}
