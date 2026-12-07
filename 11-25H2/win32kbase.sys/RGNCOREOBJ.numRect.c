/*
 * XREFs of ?numRect@RGNCOREOBJ@@QEBAKXZ
 * Callers:
 *     ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_numRect@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 */

__int64 __fastcall RGNCOREOBJ::numRect(Win32kRS **this, const struct REGION_CORE *a2)
{
  Win32kRS *v2; // rax
  int v3; // ebx
  __int64 result; // rax
  _DWORD *v5; // r8

  v2 = *this;
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_numRect(v2, a2);
  }
  v3 = *((_DWORD *)v2 + 6);
  v5 = *(_DWORD **)v2;
  for ( result = 0LL; v3; --v3 )
  {
    result = (unsigned int)((*v5 >> 1) + result);
    v5 = (_DWORD *)((char *)v5 + (unsigned int)(4 * *v5 + 16));
  }
  return result;
}
