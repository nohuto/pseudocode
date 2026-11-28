/*
 * XREFs of ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484
 * Callers:
 *     IconCacheSave @ 0x180074A48 (IconCacheSave.c)
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180098CFC (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099978 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x18009A268 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     SHCreateDesktop @ 0x18009ADA0 (SHCreateDesktop.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x18025FB80 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     DllInstall @ 0x18029CF20 (DllInstall.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802FD434 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x18035DD68 (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803619A0 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18036481C (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x18042E7CC (-_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180448140 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x1804483C0 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x180448D9C (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     _lambda_5ad991a1a9ed51fdc43983d748e813fc_::operator() @ 0x1804BCCD8 (_lambda_5ad991a1a9ed51fdc43983d748e813fc_--operator().c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804C58B8 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x1805769FC (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 *     ?CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1805C558C (-CreateSparseImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18019D688 (-IsBiDiLocale@@YAHK@Z.c)
 */

__int64 __fastcall IsBiDiLocalizedSystemEx(unsigned __int16 *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // edi
  LANGID UserDefaultUILanguage; // ax

  v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  v2 = 0;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v4 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v4 = IsBiDiLocale(UserDefaultUILanguage);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v4 != 0);
    v1 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
