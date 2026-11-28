/*
 * XREFs of ??1?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@QEAA@XZ @ 0x1801E4B44
 * Callers:
 *     _CBrowserProgressAggregator::s_WndProc_::_1_::dtor$0 @ 0x1805E77A9 (_CBrowserProgressAggregator--s_WndProc_--_1_--dtor$0.c)
 *     _CMergedFolder::GetRealLocations_::_1_::dtor$0 @ 0x1805E8CB3 (_CMergedFolder--GetRealLocations_--_1_--dtor$0.c)
 *     _CShellFolderSet::s_WndProc_::_1_::dtor$0 @ 0x1805EADEC (_CShellFolderSet--s_WndProc_--_1_--dtor$0.c)
 *     _PropsToXmlEngine::_WriteRemainingOpenProps_::_1_::dtor$0 @ 0x1805ED818 (_PropsToXmlEngine--_WriteRemainingOpenProps_--_1_--dtor$0.c)
 *     _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$0 @ 0x1805EDE74 (_CSingleItemSplitDefaultCommand--EnumSubCommands_--_1_--dtor$0.c)
 *     _CSingleItemSplitDefaultCommand::EnumSubCommands_::_1_::dtor$1 @ 0x1805EDE86 (_CSingleItemSplitDefaultCommand--EnumSubCommands_--_1_--dtor$1.c)
 *     _CControlPanelEnum::CControlPanelEnum_::_1_::dtor$0 @ 0x1805F073D (_CControlPanelEnum--CControlPanelEnum_--_1_--dtor$0.c)
 *     _CFolderMenu::CFolderMenu_::_1_::dtor$1 @ 0x1805F1197 (_CFolderMenu--CFolderMenu_--_1_--dtor$1.c)
 *     _CreateBBGlobalPage_::_1_::dtor$2 @ 0x1805F2F3D (_CreateBBGlobalPage_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>::~CDPA<IAssocHandler,CTContainer_PolicyUnOwned<IAssocHandler>>(
        struct _DPA **a1)
{
  return CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(a1);
}
