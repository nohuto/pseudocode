/*
 * XREFs of ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180061A30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180061B70 (-QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x1800621D0 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x180062230 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x1800623D0 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800624F0 (-QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180223E88 (-ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038DC50 (-QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_SendNotificationToUnknown(struct IUnknown *a1, const unsigned __int16 *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v5; // eax
  const struct _GUID *v6; // rcx
  unsigned __int64 v7; // r8
  int (*v8)(CDUISizerElement *__hidden, const unsigned __int16 *); // rax
  const struct _GUID *v9; // rcx
  unsigned __int64 v10; // r8
  void *ppv; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CTemplateBackground::QueryInterface )
  {
    v5 = CTemplateBackground::QueryInterface(
           (CTemplateBackground *)a1,
           &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
           &ppv);
  }
  else if ( (char *)QueryInterface == (char *)SyncProviderRecycleBinsContainer::QueryInterface )
  {
    v5 = SyncProviderRecycleBinsContainer::QueryInterface(a1, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &ppv);
  }
  else if ( (char *)QueryInterface == (char *)CInfoBarHostModuleInner::QueryInterface )
  {
    v5 = CInfoBarHostModuleInner::QueryInterface(
           (CInfoBarHostModuleInner *)a1,
           &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
           &ppv);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
           a1,
           &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
           &ppv);
  }
  if ( v5 >= 0 )
  {
    v7 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v7 )
      ShellPrivateTraceEvent(v6, 5u, v7, 1u);
    v8 = *(int (**)(CDUISizerElement *__hidden, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL);
    if ( v8 == CPreviewTitleAreaInner::Notify )
    {
      CPreviewTitleAreaInner::Notify((CPreviewTitleAreaInner *)ppv, a2);
    }
    else if ( v8 == CCommandModuleInner::Notify )
    {
      CCommandModuleInner::Notify((CCommandModuleInner *)ppv, a2);
    }
    else if ( v8 == CDUISizerElement::Notify )
    {
      CDUISizerElement::Notify((CDUISizerElement *)ppv, a2);
    }
    else
    {
      ((void (__fastcall *)(void *, const unsigned __int16 *))v8)(ppv, a2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v10 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v10 )
      ShellPrivateTraceEvent(v9, 5u, v10, 2u);
  }
}
