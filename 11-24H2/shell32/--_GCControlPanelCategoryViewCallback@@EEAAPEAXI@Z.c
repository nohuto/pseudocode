/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803C2168
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCI@EAAPEAXI@Z @ 0x1803C2100 (--_ECControlPanelCategoryViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803C2094 (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 */

CControlPanelCategoryViewCallback *__fastcall CControlPanelCategoryViewCallback::`scalar deleting destructor'(
        CControlPanelCategoryViewCallback *this,
        char a2)
{
  CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
