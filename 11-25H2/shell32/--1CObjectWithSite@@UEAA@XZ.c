/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x18012BEC0
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x18014B59C (--1CFrameTaskManager@@EEAA@XZ.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x1805431C8 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180595420 (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x1805FEF20 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x1806013DC (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x1806016F4 (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x1806019D3 (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2 @ 0x1806045C4 (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____--_1_--dtor$2.c)
 *     _CAppSuggestedLocationsFolder::EnumObjects_::_1_::dtor$1 @ 0x180607F36 (_CAppSuggestedLocationsFolder--EnumObjects_--_1_--dtor$1.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x18060AAD8 (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CFolderOptionsPsx::CFolderOptionsPsx_::_1_::dtor$0 @ 0x18060AB86 (_CFolderOptionsPsx--CFolderOptionsPsx_--_1_--dtor$0.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x18060C386 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CTrackShellMenu::SetObscured_::_1_::dtor$1 @ 0x18060C3F8 (_CTrackShellMenu--SetObscured_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v1 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
