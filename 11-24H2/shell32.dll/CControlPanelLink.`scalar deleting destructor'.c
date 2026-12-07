/*
 * XREFs of ??_GCControlPanelLink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelLink *__fastcall CControlPanelLink::`scalar deleting destructor'(CControlPanelLink *this, char a2)
{
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x188);
  }
  return this;
}
