/*
 * XREFs of ??1CObjectWithSite@@UEAA@XZ
 * Callers:
 *     ??1CContextMenuOnContextMenuArray@@MEAA@XZ
 *     ??1CFrameTaskManager@@EEAA@XZ
 *     ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z
 *     _CAppSuggestedLocationsFolder::EnumObjects_::_1_::dtor$1
 *     _CBackPropSheetPage::CBackPropSheetPage_::_1_::dtor$0
 *     _CCopyMoveToItem_CreateInstance_::_1_::dtor$1
 *     _CDefView::CDefView_::_1_::dtor$0
 *     _CFolderItemVerbs::CFolderItemVerbs_::_1_::dtor$1
 *     _CFolderOptionsPsx::CFolderOptionsPsx_::_1_::dtor$0
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$0
 *     _CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IUnknown____::_1_::dtor$2
 *     _CTrackShellMenu::SetObscured_::_1_::dtor$1
 *     _CUICommand::CUICommand_::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CObjectWithSite::~CObjectWithSite(CObjectWithSite *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v1 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
