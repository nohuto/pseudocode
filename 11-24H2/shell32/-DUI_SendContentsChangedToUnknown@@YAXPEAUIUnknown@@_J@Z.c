/*
 * XREFs of ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800327E0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033920 (-QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180033A00 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x180033A50 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180033A80 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180227208 (-ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180357770 (-QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180386220 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_SendContentsChangedToUnknown(struct IUnknown *a1)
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
  if ( (char *)QueryInterface == (char *)CProperTreeModuleInner::QueryInterface )
  {
    v3 = CProperTreeModuleInner::QueryInterface(a1, &GUID_6b353825_c58b_4f03_aec4_8de179122661, &ppv);
  }
  else if ( (char *)QueryInterface == (char *)CStatusBarModuleInner::QueryInterface )
  {
    v3 = CStatusBarModuleInner::QueryInterface(
           (CStatusBarModuleInner *)a1,
           &GUID_6b353825_c58b_4f03_aec4_8de179122661,
           &ppv);
  }
  else if ( (char *)QueryInterface == (char *)SyncProviderRecycleBinsContainer::QueryInterface )
  {
    v3 = SyncProviderRecycleBinsContainer::QueryInterface(a1, &GUID_6b353825_c58b_4f03_aec4_8de179122661, &ppv);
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
      ShellPrivateTraceEvent(v4, 3u, v5, 1u);
    v6 = *(void (**)(void))(*(_QWORD *)ppv + 40LL);
    if ( (char *)v6 == (char *)CStatusBarModuleInner::OnContentsChanged )
    {
      CStatusBarModuleInner::OnContentsChanged((CStatusBarModuleInner *)ppv);
    }
    else if ( (char *)v6 == (char *)CPreviewMetadataInner::OnContentsChanged )
    {
      CPreviewMetadataInner::OnContentsChanged((CPreviewMetadataInner *)ppv);
    }
    else if ( (char *)v6 == (char *)CCommandModuleInner::OnContentsChanged )
    {
      CCommandModuleInner::OnContentsChanged((CCommandModuleInner *)ppv);
    }
    else
    {
      v6();
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v8 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v8 )
      ShellPrivateTraceEvent(v7, 3u, v8, 2u);
  }
}
