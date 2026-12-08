/*
 * XREFs of ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_SendSelectionChangedToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v3; // eax
  const struct _GUID *v4; // rcx
  TRACEHANDLE Logger; // r8
  void (*v6)(void); // rax
  const struct _GUID *v7; // rcx
  TRACEHANDLE v8; // r8
  void *ppv; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CStatusBarModuleInner::QueryInterface )
  {
    v3 = CStatusBarModuleInner::QueryInterface((__int64)a1, &GUID_6b353825_c58b_4f03_aec4_8de179122661, &ppv);
  }
  else if ( (char *)QueryInterface == (char *)Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface )
  {
    v3 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
           (__int64)a1,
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
    Logger = WPP_GLOBAL_Control[1].Logger;
    if ( Logger )
    {
      ShellPrivateTraceEvent(v4, 2, Logger, 1);
    }
    v6 = *(void (**)(void))(*(_QWORD *)ppv + 32LL);
    if ( (char *)v6 == (char *)CCommandModuleInner::OnSelectionChanged )
    {
      CCommandModuleInner::OnSelectionChanged((CCommandModuleInner *)ppv);
    }
    else if ( (char *)v6 == (char *)CPreviewThumbnailInner::_UpdateItems )
    {
      CPreviewThumbnailInner::_UpdateItems(
        (CPreviewThumbnailInner *)ppv,
        (int)CPreviewThumbnailInner::_UpdateItems,
        Logger);
    }
    else
    {
      v6();
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v8 = WPP_GLOBAL_Control[1].Logger;
    if ( v8 )
    {
      ShellPrivateTraceEvent(v7, 2, v8, 2);
    }
  }
}
