/*
 * XREFs of ?Create@CAtlPlex@ATL@@SAPEAU12@AEAPEAU12@_K1@Z @ 0x18039E668
 * Callers:
 *     ?NewNode@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAAPEAVCNode@12@PEBGPEAV312@1@Z @ 0x18039EDA8 (-NewNode@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?NewNode@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVAccommodation@@PEAV312@1@Z @ 0x18039F83C (-NewNode@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@AEAAPEAV.c)
 * Callees:
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z @ 0x18039E278 (--$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z.c)
 */

struct ATL::CAtlPlex *__fastcall ATL::CAtlPlex::Create(struct ATL::CAtlPlex **a1, unsigned __int64 a2)
{
  struct ATL::CAtlPlex *result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&v4, a2, 0x18uLL) < 0 )
    return 0LL;
  if ( (unsigned __int64)~v4 < 8 )
    return 0LL;
  result = (struct ATL::CAtlPlex *)malloc(v4 + 8);
  if ( !result )
    return 0LL;
  *(_QWORD *)result = *a1;
  *a1 = result;
  return result;
}
