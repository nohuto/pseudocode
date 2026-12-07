/*
 * XREFs of ??1CControlPanelItemListBase@@MEAA@XZ
 * Callers:
 *     _CControlPanelAppletList::CControlPanelAppletList_::_1_::dtor$0
 * Callees:
 *     ??1?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@QEAA@XZ
 */

void __fastcall CControlPanelItemListBase::~CControlPanelItemListBase(struct _DPA **this)
{
  *this = (struct _DPA *)&CControlPanelItemListBase::`vftable';
  CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::~CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>(this + 2);
}
