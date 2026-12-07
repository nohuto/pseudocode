/*
 * XREFs of ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 * Callers:
 *     CddEngCombineRgn
 *     CddEngGetRgnBox
 *     CddEngOffsetRgn
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     ?RegionCore_iComplexity@Win32kRS@@YAJPEBVREGION_CORE@@@Z
 */

__int64 __fastcall RGNCOREOBJ::iComplexity(Win32kRS **this, const struct REGION_CORE *a2)
{
  Win32kRS *v2; // rax
  int v3; // ebx
  unsigned int sizeScan; // eax

  v2 = *this;
  v3 = 0;
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_iComplexity(v2, a2);
  }
  if ( *((_DWORD *)v2 + 6) == 1 )
  {
    return 1LL;
  }
  if ( qword_1402AEA78 )
  {
    sizeScan = Win32kRS::RegionCore_get_sizeScan(v2, a2);
  }
  else
  {
    sizeScan = *((_DWORD *)v2 + 4);
  }
  LOBYTE(v3) = sizeScan > 0x38;
  return (unsigned int)(v3 + 2);
}
