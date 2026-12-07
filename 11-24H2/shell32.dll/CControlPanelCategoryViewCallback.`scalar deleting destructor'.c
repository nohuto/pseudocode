/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelCategoryViewCallback *__fastcall CControlPanelCategoryViewCallback::`scalar deleting destructor'(
        CControlPanelCategoryViewCallback *this,
        char a2)
{
  CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
