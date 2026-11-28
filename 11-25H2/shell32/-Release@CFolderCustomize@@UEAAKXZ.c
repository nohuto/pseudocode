/*
 * XREFs of ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802C6400
 * Callers:
 *     ?Release@CFolderCustomize@@W7EAAKXZ @ 0x1802C6450 (-Release@CFolderCustomize@@W7EAAKXZ.c)
 *     ?_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1802C7620 (-_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CFolderCustomize_CreateInstance @ 0x1802C7C80 (CFolderCustomize_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderCustomize@@AEAA@XZ @ 0x1802C5F78 (--1CFolderCustomize@@AEAA@XZ.c)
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
