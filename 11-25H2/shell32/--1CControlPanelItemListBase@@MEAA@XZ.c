/*
 * XREFs of ??1CControlPanelItemListBase@@MEAA@XZ @ 0x180361EBC
 * Callers:
 *     _CControlPanelAppletList::CControlPanelAppletList_::_1_::dtor$0 @ 0x180609A39 (_CControlPanelAppletList--CControlPanelAppletList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelItemListBase::~CControlPanelItemListBase(struct _DPA **this)
{
  *this = (struct _DPA *)&CControlPanelItemListBase::`vftable';
  CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::~CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>(this + 2);
}
