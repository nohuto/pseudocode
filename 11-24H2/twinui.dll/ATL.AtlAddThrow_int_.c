/*
 * XREFs of ??$AtlAddThrow@H@ATL@@YAHHH@Z
 * Callers:
 *     ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::AtlAddThrow<int>(int a1, int a2)
{
  if ( 0x7FFFFFFF - a1 < a2 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  return (unsigned int)(a1 + a2);
}
