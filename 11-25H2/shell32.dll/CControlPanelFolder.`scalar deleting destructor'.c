/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ
 * Callees:
 *     ??1CControlPanelFolder@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  CControlPanelFolder::~CControlPanelFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
