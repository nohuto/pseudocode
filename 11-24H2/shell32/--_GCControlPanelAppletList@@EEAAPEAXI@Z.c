/*
 * XREFs of ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x180487640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804875A8 (--1CControlPanelAppletList@@EEAA@XZ.c)
 */

struct _DSA **__fastcall CControlPanelAppletList::`scalar deleting destructor'(struct _DSA **this, char a2)
{
  CControlPanelAppletList::~CControlPanelAppletList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
