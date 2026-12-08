/*
 * XREFs of ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z
 *     ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_SendNotificationToUnknown(struct IUnknown *a1, const unsigned __int16 *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v5; // eax
  const struct _GUID *v6; // rcx
  TRACEHANDLE Logger; // r8
  void (__fastcall *v8)(void *, const unsigned __int16 *); // rax
  const struct _GUID *v9; // rcx
  TRACEHANDLE v10; // r8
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
    v5 = SyncProviderRecycleBinsContainer::QueryInterface((__int64)a1, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &ppv);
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
    Logger = WPP_GLOBAL_Control[1].Logger;
    if ( Logger )
    {
      ShellPrivateTraceEvent(v6, 5, Logger, 1);
    }
    v8 = *(void (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL);
    if ( (char *)v8 == (char *)CPreviewTitleAreaInner::Notify )
    {
      CPreviewTitleAreaInner::Notify((IUnknown **)ppv, a2);
    }
    else if ( (char *)v8 == (char *)CCommandModuleInner::Notify )
    {
      CCommandModuleInner::Notify((IUnknown **)ppv, a2);
    }
    else if ( (char *)v8 == (char *)CDUISizerElement::Notify )
    {
      CDUISizerElement::Notify((CDUISizerElement *)ppv, a2);
    }
    else
    {
      v8(ppv, a2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v10 = WPP_GLOBAL_Control[1].Logger;
    if ( v10 )
    {
      ShellPrivateTraceEvent(v9, 5, v10, 2);
    }
  }
}
