/*
 * XREFs of ??1CExplorerCommandBase@@MEAA@XZ @ 0x18012BE7C
 * Callers:
 *     ??1CSelectIconSizeCommand@@UEAA@XZ @ 0x180120D5C (--1CSelectIconSizeCommand@@UEAA@XZ.c)
 *     ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z @ 0x18012BE00 (--_GCNavPaneOptionCommand@@UEAAPEAXI@Z.c)
 *     ??_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z @ 0x18012BE40 (--_ECSelectGroupByColumnCommand@@UEAAPEAXI@Z.c)
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x18022A510 (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 *     ??1CRemoveMediaServerCommand@@UEAA@XZ @ 0x1802A2ACC (--1CRemoveMediaServerCommand@@UEAA@XZ.c)
 *     ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x1802A2D40 (--_GCExplorerCommandBase@@MEAAPEAXI@Z.c)
 *     ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x18030F780 (--_GCDrivesDefragmentCommand@@UEAAPEAXI@Z.c)
 *     ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x1803F014C (--1CExplorerCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ @ 0x1803F0184 (--1CExplorerSubCommandOverIContextMenu@@UEAA@XZ.c)
 *     ??_ECSelectColumnCommandBase@@UEAAPEAXI@Z @ 0x180460C70 (--_ECSelectColumnCommandBase@@UEAAPEAXI@Z.c)
 *     ??_ECSortOrderCommand@@UEAAPEAXI@Z @ 0x180460CB0 (--_ECSortOrderCommand@@UEAAPEAXI@Z.c)
 *     ??1COpenCmdPromptAsAdmin@@UEAA@XZ @ 0x180461F54 (--1COpenCmdPromptAsAdmin@@UEAA@XZ.c)
 *     _CIconSizeCommand::EnumSubCommands_::_1_::dtor$4 @ 0x1805FEED8 (_CIconSizeCommand--EnumSubCommands_--_1_--dtor$4.c)
 *     _CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu_::_1_::dtor$4 @ 0x180607A2E (_CExplorerCommandOverIContextMenu--CExplorerCommandOverIContextMenu_--_1_--dtor$4.c)
 *     _CExplorerSubCommandOverIContextMenu_CreateInstance_::_1_::dtor$4 @ 0x180607A69 (_CExplorerSubCommandOverIContextMenu_CreateInstance_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
