/*
 * XREFs of ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnNavigateAway@CCommandModuleInner@@UEAAJXZ
 *     ?OnNavigateAway@CDUISizerElement@@UEAAJXZ
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_SendNavigateAwayToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int Interface; // eax
  const struct _GUID *v4; // rcx
  TRACEHANDLE Logger; // r8
  void (*v6)(void); // rax
  const struct _GUID *v7; // rcx
  TRACEHANDLE v8; // r8
  CCommandModuleInner *v9; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CProperTreeModuleInner::QueryInterface )
  {
    Interface = CProperTreeModuleInner::QueryInterface(
                  (__int64)a1,
                  &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                  (void **)&v9);
  }
  else
  {
    Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CCommandModuleInner **))QueryInterface)(
                  a1,
                  &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                  &v9);
  }
  if ( Interface >= 0 )
  {
    Logger = WPP_GLOBAL_Control[1].Logger;
    if ( Logger )
    {
      ShellPrivateTraceEvent(v4, 7, Logger, 1);
    }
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
    v8 = WPP_GLOBAL_Control[1].Logger;
    if ( v8 )
    {
      ShellPrivateTraceEvent(v7, 7, v8, 2);
    }
  }
}
