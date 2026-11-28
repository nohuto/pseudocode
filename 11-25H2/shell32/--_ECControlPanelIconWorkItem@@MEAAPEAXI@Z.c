/*
 * XREFs of ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x1803620F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x1801CD6B8 (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CControlPanelIconWorkItem *__fastcall CControlPanelIconWorkItem::`vector deleting destructor'(
        CControlPanelIconWorkItem *this,
        char a2)
{
  CControlPanelIconWorkItem::~CControlPanelIconWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
