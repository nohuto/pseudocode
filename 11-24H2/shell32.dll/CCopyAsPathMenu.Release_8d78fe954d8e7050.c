/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ
 *     CCopyAsPathMenu_CreateInstance
 * Callees:
 *     ??1CCopyAsPathMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
