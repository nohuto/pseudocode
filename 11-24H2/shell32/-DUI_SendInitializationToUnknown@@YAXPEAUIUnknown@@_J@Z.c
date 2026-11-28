/*
 * XREFs of ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180147F00
 * Callers:
 *     <none>
 * Callees:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x180147FD0 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewMetadataInner@@UEAAJXZ @ 0x1801480C0 (-LayoutInitialized@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ @ 0x18021C5A0 (-LayoutInitialized@SyncProviderRecycleBinsContainer@@UEAAJXZ.c)
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180227208 (-ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_SendInitializationToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  const struct _GUID *v2; // rcx
  unsigned __int64 v3; // r8
  void (*v4)(void); // rax
  const struct _GUID *v5; // rcx
  unsigned __int64 v6; // r8
  CPreviewMetadataInner *v7; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, CPreviewMetadataInner **))lpVtbl->QueryInterface)(
         a1,
         &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
         &v7) >= 0 )
  {
    v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v3 )
      ShellPrivateTraceEvent(v2, 6u, v3, 1u);
    v4 = *(void (**)(void))(*(_QWORD *)v7 + 24LL);
    if ( (char *)v4 == (char *)CAppControlsModule::LayoutInitialized )
    {
      CAppControlsModule::LayoutInitialized(v7);
    }
    else if ( (char *)v4 == (char *)SyncProviderRecycleBinsContainer::LayoutInitialized )
    {
      SyncProviderRecycleBinsContainer::LayoutInitialized(v7);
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
    v6 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v6 )
      ShellPrivateTraceEvent(v5, 6u, v6, 2u);
  }
}
