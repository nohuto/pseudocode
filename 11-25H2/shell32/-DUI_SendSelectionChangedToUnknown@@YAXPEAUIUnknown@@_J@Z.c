/*
 * XREFs of ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180061220
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800624F0 (-QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x180062720 (-OnSelectionChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180062750 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180223E88 (-ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037C5F0 (-QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AF840 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_SendSelectionChangedToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v3; // eax
  const struct _GUID *v4; // rcx
  unsigned __int64 v5; // r8
  void (*v6)(void); // rax
  const struct _GUID *v7; // rcx
  unsigned __int64 v8; // r8
  void *ppv; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CStatusBarModuleInner::QueryInterface )
  {
    v3 = CStatusBarModuleInner::QueryInterface(a1, &GUID_6b353825_c58b_4f03_aec4_8de179122661, &ppv);
  }
  else if ( (char *)QueryInterface == (char *)Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface )
  {
    v3 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
           a1,
           &GUID_6b353825_c58b_4f03_aec4_8de179122661,
           &ppv);
  }
  else if ( (char *)QueryInterface == (char *)CTemplateBackground::QueryInterface )
  {
    v3 = CTemplateBackground::QueryInterface(
           (CTemplateBackground *)a1,
           &GUID_6b353825_c58b_4f03_aec4_8de179122661,
           &ppv);
  }
  else
  {
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
           a1,
           &GUID_6b353825_c58b_4f03_aec4_8de179122661,
           &ppv);
  }
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v5 )
      ShellPrivateTraceEvent(v4, 2u, v5, 1u);
    v6 = *(void (**)(void))(*(_QWORD *)ppv + 32LL);
    if ( (char *)v6 == (char *)CCommandModuleInner::OnSelectionChanged )
    {
      CCommandModuleInner::OnSelectionChanged((CCommandModuleInner *)ppv);
    }
    else if ( (char *)v6 == (char *)CPreviewThumbnailInner::_UpdateItems )
    {
      CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)ppv, (int)CPreviewThumbnailInner::_UpdateItems, v5);
    }
    else
    {
      v6();
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v8 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v8 )
      ShellPrivateTraceEvent(v7, 2u, v8, 2u);
  }
}
