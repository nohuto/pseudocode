/*
 * XREFs of ??1CControlPanelItemListBase@@MEAA@XZ @ 0x18035A92C
 * Callers:
 *     _CControlPanelAppletList::CControlPanelAppletList_::_1_::dtor$0 @ 0x1805F2BC7 (_CControlPanelAppletList--CControlPanelAppletList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelItemListBase::~CControlPanelItemListBase(struct _DPA **this)
{
  *this = (struct _DPA *)&CControlPanelItemListBase::`vftable';
  CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::~CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>(this + 2);
}
