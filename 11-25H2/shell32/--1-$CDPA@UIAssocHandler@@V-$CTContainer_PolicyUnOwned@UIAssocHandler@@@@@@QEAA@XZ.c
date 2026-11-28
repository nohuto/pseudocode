/*
 * XREFs of ??1?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAA@XZ @ 0x1801DF5F4
 * Callers:
 *     _CMergedFolder::GetRealLocations_::_1_::dtor$0 @ 0x1805FDD08 (_CMergedFolder--GetRealLocations_--_1_--dtor$0.c)
 *     _CBrowserProgressAggregator::s_WndProc_::_1_::dtor$0 @ 0x1805FEC0A (_CBrowserProgressAggregator--s_WndProc_--_1_--dtor$0.c)
 *     _CShellFolderSet::s_WndProc_::_1_::dtor$0 @ 0x18060175C (_CShellFolderSet--s_WndProc_--_1_--dtor$0.c)
 *     _PropsToXmlEngine::_WriteRemainingOpenProps_::_1_::dtor$0 @ 0x1806040A7 (_PropsToXmlEngine--_WriteRemainingOpenProps_--_1_--dtor$0.c)
 *     _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$0 @ 0x18060486B (_CSingleItemSplitDefaultCommand--EnumSubCommands_--_1_--dtor$0.c)
 *     _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$1 @ 0x18060487D (_CSingleItemSplitDefaultCommand--EnumSubCommands_--_1_--dtor$1.c)
 *     _CControlPanelEnum::CControlPanelEnum_::_1_::dtor$0 @ 0x1806075A2 (_CControlPanelEnum--CControlPanelEnum_--_1_--dtor$0.c)
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$1 @ 0x18060802D (_CFolderMenu--CFolderMenu_--_1_--dtor$1.c)
 *     _CreateBBGlobalPage_::_1_::dtor$2 @ 0x180609DAF (_CreateBBGlobalPage_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::~CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>(
        struct _DPA **a1)
{
  return CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(a1);
}
