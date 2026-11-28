/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ @ 0x180132B90
 * Callers:
 *     ??1CFrameTaskManager@@EEAA@XZ @ 0x1801521BC (--1CFrameTaskManager@@EEAA@XZ.c)
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ @ 0x180532C08 (--1CContextMenuOnContextMenuArray@@MEAA@XZ.c)
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180584E70 (--_GCExecuteRunAppFilter@@EEAAPEAXI@Z.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0 @ 0x1805E7B06 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$0.c)
 *     _CUICommand::CUICommand_::_1_::dtor$1 @ 0x1805EAB00 (_CUICommand--CUICommand_--_1_--dtor$1.c)
 *     _CDefView::CDefView_::_1_::dtor$0 @ 0x1805EAD84 (_CDefView--CDefView_--_1_--dtor$0.c)
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0 @ 0x1805EB0CF (_CBackPropSheetPage--CBackPropSheetPage_--_1_--dtor$0.c)
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2 @ 0x1805EDBCD (_CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____--_1_--dtor$2.c)
 *     _CAppSuggestedLocationsFolder::EnumObjects_::_1_::dtor$1 @ 0x1805F10D6 (_CAppSuggestedLocationsFolder--EnumObjects_--_1_--dtor$1.c)
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1 @ 0x1805F3B8B (_CCopyMoveToItem_CreateInstance_--_1_--dtor$1.c)
 *     _CFolderOptionsPsx::CFolderOptionsPsx_::_1_::dtor$0 @ 0x1805F3C39 (_CFolderOptionsPsx--CFolderOptionsPsx_--_1_--dtor$0.c)
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1 @ 0x1805F4FD4 (_CFolderItemVerbs--CFolderItemVerbs_--_1_--dtor$1.c)
 *     _CTrackShellMenu::SetObscured_::_1_::dtor$1 @ 0x1805F5046 (_CTrackShellMenu--SetObscured_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
