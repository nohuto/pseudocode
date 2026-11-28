/*
 * XREFs of ??$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z @ 0x1800FB458
 * Callers:
 *     ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z @ 0x1800FA9E8 (-LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_s @ 0x1800502E8 (memcpy_s.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SHCoDupArray<SORTCOLUMN>(void *Source, unsigned __int64 a2, void **a3)
{
  rsize_t v5; // rdi
  int v6; // ebx

  *a3 = 0LL;
  v5 = 24 * a2;
  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(Source, 1, 24 * a2, a3);
    if ( v6 >= 0 )
      memcpy_s(*a3, v5, Source, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v6;
}
