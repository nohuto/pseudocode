/*
 * XREFs of ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x180387A50
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x180381AF0 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41FC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 */

__int64 __fastcall GenerateSortKey(LPCWSTR lpSrcStr, LPWSTR *a2, unsigned int *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  void *v8; // rcx
  SIZE_T cchDest; // rbp
  int Error; // ebx
  LPWSTR v11; // rsi
  LPWSTR lpDestStr; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( lpSrcStr[v3] );
  v7 = LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, 0LL, 0);
  cchDest = v7;
  if ( v7 > 0 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    lpDestStr = 0LL;
    Error = CTCoAllocPolicy::Alloc(v8, 1, cchDest, (void **)&lpDestStr);
    if ( Error >= 0 )
    {
      v11 = lpDestStr;
      if ( LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, lpDestStr, cchDest) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_10:
          CoTaskMemFree_0(v11);
          return (unsigned int)Error;
        }
      }
      *a2 = v11;
      v11 = 0LL;
      *a3 = cchDest;
      goto LABEL_10;
    }
  }
  return (unsigned int)Error;
}
