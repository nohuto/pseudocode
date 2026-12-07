/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UEAAKXZ
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Release@CRegistryVerbsContextMenu@@W7EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ
 *     ?Release@CRegistryVerbsContextMenu@@WFA@EAAKXZ
 *     CRegistryVerbsContextMenu_CreateInstance
 *     CShellFileDefExt_CreateInstance
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRegistryVerbsContextMenu::Release(CRegistryVerbsContextMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v2 && this )
  {
    CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return v2;
}
