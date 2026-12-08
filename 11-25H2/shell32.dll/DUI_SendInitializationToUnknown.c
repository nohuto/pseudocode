/*
 * XREFs of ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ
 *     ?LayoutInitialized@CPreviewMetadataInner@@UEAAJXZ
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_SendInitializationToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  const struct _GUID *v2; // rcx
  TRACEHANDLE Logger; // r8
  void (*v4)(void); // rax
  const struct _GUID *v5; // rcx
  TRACEHANDLE v6; // r8
  CPreviewMetadataInner *v7; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, CPreviewMetadataInner **))lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v7) >= 0 )
  {
    Logger = WPP_GLOBAL_Control[1].Logger;
    if ( Logger )
    {
      ShellPrivateTraceEvent(v2, 6, Logger, 1);
    }
    v4 = *(void (**)(void))(*(_QWORD *)v7 + 24LL);
    if ( (char *)v4 == (char *)CAppControlsModule::LayoutInitialized )
    {
      CAppControlsModule::LayoutInitialized((struct IUnknown **)v7);
    }
    else if ( (char *)v4 == (char *)SyncProviderRecycleBinsContainer::LayoutInitialized )
    {
      SyncProviderRecycleBinsContainer::LayoutInitialized((IUnknown **)v7);
    }
    else if ( (char *)v4 == (char *)CPreviewMetadataInner::LayoutInitialized )
    {
      CPreviewMetadataInner::LayoutInitialized(v7);
    }
    else
    {
      v4();
    }
    (*(void (__fastcall **)(CPreviewMetadataInner *))(*(_QWORD *)v7 + 16LL))(v7);
    v6 = WPP_GLOBAL_Control[1].Logger;
    if ( v6 )
    {
      ShellPrivateTraceEvent(v5, 6, v6, 2);
    }
  }
}
