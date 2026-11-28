/*
 * XREFs of ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800A05EC
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18002F848 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x1801A6E20 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1801C4A08 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D8D94 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180231B78 (-_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18034EE94 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180352B44 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180355068 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x18035B330 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18035C0EC (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z @ 0x180375860 (-StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z.c)
 * Callees:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800A06A0 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_QueryServiceObject(
        struct IUnknown *a1,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT Object; // ebx
  void (*v8)(void); // rax
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  ppvOut = 0LL;
  *a5 = 0LL;
  Object = IUnknown_QueryService(a1, a2, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( Object >= 0 )
  {
    Object = IUnknown_QueryObject((struct IUnknown *)ppvOut, a3, a4, a5);
    v8 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v8 == (char *)CDUIViewFrame::Release )
      CDUIViewFrame::Release((CDUIViewFrame *)ppvOut);
    else
      v8();
  }
  return (unsigned int)Object;
}
