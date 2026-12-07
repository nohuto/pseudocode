/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ
 * Callers:
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ
 *     ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ
 *     ??1CRemoveMediaServerCommand@@UEAA@XZ
 *     ??1CSelectIconSizeCommand@@UEAA@XZ
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z
 *     ??_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4
 *     _CExplorerSubCommandOverIContextMenu_CreateInstance_::_1_::dtor$4
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$4
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerCommandBase::~CExplorerCommandBase(CExplorerCommandBase *this)
{
  __int64 v1; // rdx

  *((_QWORD *)this + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  v1 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
