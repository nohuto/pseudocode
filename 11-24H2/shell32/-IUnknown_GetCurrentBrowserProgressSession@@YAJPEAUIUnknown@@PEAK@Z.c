/*
 * XREFs of ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18018A0AC
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180033BF0 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18009632C (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022EDBC (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x1803504E4 (-SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCac.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x180353D54 (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18035B1F8 (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 * Callees:
 *     ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180039C20 (-GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_GetCurrentBrowserProgressSession(struct IUnknown *a1, unsigned int *a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(CBrowserProgressAggregator *, unsigned int *); // rax
  HRESULT CurrentSession; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(a1, &IID_IBrowserProgressAggregator, &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505, &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *, unsigned int *))(*(_QWORD *)ppvOut + 40LL);
    if ( v4 == CBrowserProgressAggregator::GetCurrentSession )
      CurrentSession = CBrowserProgressAggregator::GetCurrentSession((CBrowserProgressAggregator *)ppvOut, a2);
    else
      CurrentSession = v4((CBrowserProgressAggregator *)ppvOut, a2);
    v3 = CurrentSession;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
