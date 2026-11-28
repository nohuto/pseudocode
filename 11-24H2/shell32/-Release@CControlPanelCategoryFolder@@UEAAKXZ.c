/*
 * XREFs of ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x18011A6D0
 * Callers:
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803C2094 (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ?Release@CControlPanelCategoryFolder@@W7EAAKXZ @ 0x1803C24F0 (-Release@CControlPanelCategoryFolder@@W7EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBA@EAAKXZ @ 0x1803C2500 (-Release@CControlPanelCategoryFolder@@WBA@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WBI@EAAKXZ @ 0x1803C2510 (-Release@CControlPanelCategoryFolder@@WBI@EAAKXZ.c)
 *     ?Release@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x1803C2520 (-Release@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     ??1CControlPanelCategoryFolder@@AEAA@XZ @ 0x18011A718 (--1CControlPanelCategoryFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::Release(CControlPanelCategoryFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CControlPanelCategoryFolder::~CControlPanelCategoryFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
