/*
 * XREFs of ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x18012D560
 * Callers:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180063240 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     CShellFileDefExt_CreateInstance @ 0x18013FC80 (CShellFileDefExt_CreateInstance.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18014FFF4 (CRegistryVerbsContextMenu_CreateInstance.c)
 *     ?Release@CRegistryVerbsContextMenu@@W7EAAKXZ @ 0x1803B66C0 (-Release@CRegistryVerbsContextMenu@@W7EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ @ 0x1803B66D0 (-Release@CRegistryVerbsContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ @ 0x1803B66E0 (-Release@CRegistryVerbsContextMenu@@WBI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ @ 0x1803B66F0 (-Release@CRegistryVerbsContextMenu@@WCA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ @ 0x1803B6700 (-Release@CRegistryVerbsContextMenu@@WCI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ @ 0x1803B6710 (-Release@CRegistryVerbsContextMenu@@WDA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ @ 0x1803B6720 (-Release@CRegistryVerbsContextMenu@@WDI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ @ 0x1803B6730 (-Release@CRegistryVerbsContextMenu@@WEA@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ @ 0x1803B6740 (-Release@CRegistryVerbsContextMenu@@WEI@EAAKXZ.c)
 *     ?Release@CRegistryVerbsContextMenu@@WFA@EAAKXZ @ 0x1803B6750 (-Release@CRegistryVerbsContextMenu@@WFA@EAAKXZ.c)
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x180063D44 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
