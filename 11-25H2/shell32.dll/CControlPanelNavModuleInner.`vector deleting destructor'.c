/*
 * XREFs of ??_ECControlPanelNavModuleInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelNavModuleInner *__fastcall CControlPanelNavModuleInner::`vector deleting destructor'(
        CControlPanelNavModuleInner *this,
        char a2)
{
  CControlPanelNavModuleInner::~CControlPanelNavModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x178);
  }
  return this;
}
