/*
 * XREFs of ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802C4B80
 * Callers:
 *     ?Release@CFolderCustomize@@W7EAAKXZ @ 0x1802C4BD0 (-Release@CFolderCustomize@@W7EAAKXZ.c)
 *     ?_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802C5DA0 (-_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CFolderCustomize_CreateInstance @ 0x1802C6400 (CFolderCustomize_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x1802C46F8 (--1CFolderCustomize@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderCustomize::Release(CFolderCustomize *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFolderCustomize::~CFolderCustomize(this);
    operator delete(this, (const struct std::nothrow_t *)0x470);
  }
  return v2;
}
