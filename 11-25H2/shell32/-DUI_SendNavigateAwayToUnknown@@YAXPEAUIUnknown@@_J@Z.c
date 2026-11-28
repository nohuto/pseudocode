/*
 * XREFs of ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180131AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180131BA0 (-OnNavigateAway@CDUISizerElement@@UEAAJXZ.c)
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180223E88 (-ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035ED00 (-QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnNavigateAway@CCommandModuleInner@@UEAAJXZ @ 0x1803601C0 (-OnNavigateAway@CCommandModuleInner@@UEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_SendNavigateAwayToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v3; // eax
  const struct _GUID *v4; // rcx
  unsigned __int64 v5; // r8
  void (*v6)(void); // rax
  const struct _GUID *v7; // rcx
  unsigned __int64 v8; // r8
  CCommandModuleInner *v9; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CProperTreeModuleInner::QueryInterface )
    v3 = CProperTreeModuleInner::QueryInterface(a1, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &v9);
  else
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CCommandModuleInner **))QueryInterface)(
           a1,
           &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
           &v9);
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v5 )
      ShellPrivateTraceEvent(v4, 7u, v5, 1u);
    v6 = *(void (**)(void))(*(_QWORD *)v9 + 40LL);
    if ( (char *)v6 == (char *)CCommandModuleInner::OnNavigateAway )
    {
      CCommandModuleInner::OnNavigateAway(v9);
    }
    else if ( (char *)v6 == (char *)CDUISizerElement::OnNavigateAway )
    {
      CDUISizerElement::OnNavigateAway(v9);
    }
    else
    {
      v6();
    }
    (*(void (__fastcall **)(CCommandModuleInner *))(*(_QWORD *)v9 + 16LL))(v9);
    v8 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v8 )
      ShellPrivateTraceEvent(v7, 7u, v8, 2u);
  }
}
