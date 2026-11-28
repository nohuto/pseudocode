/*
 * XREFs of ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x18024C19C
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x18022F570 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18000DDF4 (CoTaskMemFree_0.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004C70C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x1800A5CC0 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

__int64 __fastcall GenerateSortKey(LPCWSTR lpSrcStr, unsigned __int8 **a2, unsigned int *a3)
{
  __int64 v3; // rbx
  int v7; // eax
  SIZE_T cchDest; // rbp
  void *v9; // rcx
  int v10; // esi
  unsigned __int8 *v11; // rdi
  int v12; // eax
  LPWSTR lpDestStr; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( lpSrcStr[v3] );
  v7 = LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, 0LL, 0);
  cchDest = v7;
  v10 = ResultFromWin32Bool(v7 > 0);
  if ( v10 >= 0 )
  {
    lpDestStr = 0LL;
    v10 = CTCoAllocPolicy::Alloc(v9, 1, cchDest, (void **)&lpDestStr);
    if ( v10 >= 0 )
    {
      v11 = (unsigned __int8 *)lpDestStr;
      v12 = LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, lpDestStr, cchDest);
      v10 = ResultFromWin32Bool(v12);
      if ( v10 >= 0 )
      {
        *a2 = v11;
        v11 = 0LL;
        *a3 = cchDest;
      }
      CoTaskMemFree_0(v11);
    }
  }
  return (unsigned int)v10;
}
