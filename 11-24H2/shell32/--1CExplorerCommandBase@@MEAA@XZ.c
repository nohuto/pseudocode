/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x180132B4C
 * Callers:
 *     ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x180126F8C (--1CSelectIconSizeCommand@@UEAA@XZ.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x180132AD0 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z @ 0x180132B10 (--_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x18022DAD0 (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 *     ??1CRemoveMediaServerCommand@@UEAA@XZ @ 0x1802A0FBC (--1CRemoveMediaServerCommand@@UEAA@XZ.c)
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x1802A1230 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x180308760 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x1803E7D2C (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ @ 0x1803E7D64 (--1CExplorerSubCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x180454C30 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x180454C70 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180455F14 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$4 @ 0x1805E7AA0 (_CIconSizeCommand--EnumSubCommands_--_1_--dtor$4.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x1805F0B98 (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu_CreateInstance_::_1_::dtor$4 @ 0x1805F0BD3 (_CExplorerSubCommandOverIContextMenu_CreateInstance_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
