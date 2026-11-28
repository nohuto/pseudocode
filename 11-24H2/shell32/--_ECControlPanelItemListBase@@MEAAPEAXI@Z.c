/*
 * XREFs of ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x18035AA90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QEAA@XZ @ 0x18035A69C (--1-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QEAA@XZ.c)
 */

struct _DPA **__fastcall CControlPanelItemListBase::`vector deleting destructor'(struct _DPA **this, char a2)
{
  *this = (struct _DPA *)&CControlPanelItemListBase::`vftable';
  CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::~CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>(this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
