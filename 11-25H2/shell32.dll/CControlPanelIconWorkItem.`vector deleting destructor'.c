/*
 * XREFs of ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelIconWorkItem *__fastcall CControlPanelIconWorkItem::`vector deleting destructor'(
        CControlPanelIconWorkItem *this,
        char a2)
{
  CControlPanelIconWorkItem::~CControlPanelIconWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
