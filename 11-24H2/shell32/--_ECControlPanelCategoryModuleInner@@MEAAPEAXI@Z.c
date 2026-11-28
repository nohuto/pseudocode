/*
 * XREFs of ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z @ 0x18035AAE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18035A6D8 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 */

CControlPanelCategoryModuleInner *__fastcall CControlPanelCategoryModuleInner::`vector deleting destructor'(
        CControlPanelCategoryModuleInner *this,
        char a2)
{
  CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  return this;
}
