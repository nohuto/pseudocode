/*
 * XREFs of ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18001E8F8
 * Callers:
 *     ?_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z @ 0x18001E7EC (-_GetDropTargetFromUnknown@@YAJPEAUIUnknown@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x180196B7C (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?Execute@LaunchSettingsPageHandler@@UEAAJXZ @ 0x1801B1AC0 (-Execute@LaunchSettingsPageHandler@@UEAAJXZ.c)
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18024D070 (-Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802A3B18 (-Create_MultiItemsDefaultCommand@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PE.c)
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z @ 0x1802A9150 (-OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802AA728 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AE700 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AEAE0 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802AEC28 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AF020 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B11C0 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802F69EC (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180311450 (-Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1 @ 0x180311570 (CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x18032CA80 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180353790 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180364324 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180365740 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     RedoFromSite @ 0x1803A4998 (RedoFromSite.c)
 *     UndoFromSite @ 0x1803A4A1C (UndoFromSite.c)
 *     ?Execute@CEmptyRecycleBinExecute@@UEAAJXZ @ 0x1803E9650 (-Execute@CEmptyRecycleBinExecute@@UEAAJXZ.c)
 *     ?SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z @ 0x1803EAC70 (-SHInvokeCommandOnDataObject@@YAJPEAUIUnknown@@PEAUIDataObject@@W4SHICOIA_FLAGS@@PEBDI@Z.c)
 *     ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180461280 (-Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804612E0 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18046A218 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     ExecuteItemCommandAsync @ 0x1804904C4 (ExecuteItemCommandAsync.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804C06C0 (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804D57F0 (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 *     ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E9060 (-Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180528070 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052EF80 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetWindowFromSite(IUnknown *punk, HWND *phwnd)
{
  HRESULT Service; // ebx
  IUnknown *v5; // rcx
  void *v6; // rcx
  IUnknown *punka; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  *phwnd = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &GUID_c3852ed5_c926_4cac_98c4_b7afc5d289d6,
         &GUID_00000114_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    Service = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, phwnd);
  }
  else
  {
    punka = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punka);
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_STopLevelBrowser,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punka);
    if ( Service >= 0 )
      Service = IUnknown_GetWindow(punka, phwnd);
    v5 = punka;
    if ( punka )
    {
      punka = 0LL;
      ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
    }
  }
  v6 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Service;
}
