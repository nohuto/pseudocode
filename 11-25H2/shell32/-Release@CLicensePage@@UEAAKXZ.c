/*
 * XREFs of ?Release@CLicensePage@@UEAAKXZ @ 0x1804120C0
 * Callers:
 *     ?CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1804119BC (-CreateInstance@CLicensePage@@SAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_PageCallback@CLicensePage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180414320 (-s_PageCallback@CLicensePage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLicensePage@@AEAA@XZ @ 0x1804110A0 (--1CLicensePage@@AEAA@XZ.c)
 */

__int64 __fastcall CLicensePage::Release(CLicensePage *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CLicensePage::~CLicensePage(this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
