/*
 * XREFs of ?AtlCrtErrorCheck@ATL@@YAHH@Z
 * Callers:
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?Delete@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHHH@Z
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::AtlCrtErrorCheck(unsigned int a1)
{
  if ( a1 && a1 != 80 )
  {
    if ( a1 != 12 )
    {
      if ( a1 != 22 && a1 != 34 )
      {
        ATL::AtlThrowImpl(-2147467259);
      }
      ATL::AtlThrowImpl(-2147024809);
    }
    ATL::AtlThrowImpl(-2147024882);
  }
  return a1;
}
