/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180155E50
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800346E0 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     CCopyAsPathMenu_CreateInstance @ 0x180155D90 (CCopyAsPathMenu_CreateInstance.c)
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x1804D27D0 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x1804D27E0 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x1804D27F0 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 * Callees:
 *     ??1CCopyAsPathMenu@@EEAA@XZ @ 0x180155EE0 (--1CCopyAsPathMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CCopyAsPathMenu::~CCopyAsPathMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
