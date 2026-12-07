/*
 * XREFs of ?Release@CControlPanelCategoryFolder@@UEAAKXZ
 * Callers:
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ
 *     ?Release@CControlPanelCategoryFolder@@W7EAAKXZ
 *     ?Release@CControlPanelCategoryFolder@@WBA@EAAKXZ
 *     ?Release@CControlPanelCategoryFolder@@WBI@EAAKXZ
 *     ?Release@CControlPanelCategoryFolder@@WCA@EAAKXZ
 * Callees:
 *     ??1CControlPanelCategoryFolder@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
