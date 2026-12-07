/*
 * XREFs of ?Release@CFolderCustomize@@UEAAKXZ
 * Callers:
 *     ?_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     ?Release@CFolderCustomize@@W7EAAKXZ
 *     CFolderCustomize_CreateInstance
 * Callees:
 *     ??1CFolderCustomize@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
