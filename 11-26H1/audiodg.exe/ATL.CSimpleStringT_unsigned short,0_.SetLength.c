/*
 * XREFs of ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 * Callers:
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHPEAUHINSTANCE__@@I@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

__int64 __fastcall ATL::CSimpleStringT<unsigned short,0>::SetLength(_QWORD *a1, int a2)
{
  __int64 result; // rax

  if ( a2 < 0 || a2 > *(_DWORD *)(*a1 - 12LL) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *(_DWORD *)(*a1 - 16LL) = a2;
  result = 0LL;
  *(_WORD *)(*a1 + 2LL * a2) = 0;
  return result;
}
