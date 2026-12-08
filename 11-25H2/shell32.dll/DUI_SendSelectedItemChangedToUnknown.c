/*
 * XREFs of ?DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_SendSelectedItemChangedToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v3; // eax
  const struct _GUID *v4; // rcx
  TRACEHANDLE Logger; // r8
  const struct _GUID *v6; // rcx
  TRACEHANDLE v7; // r8
  void *ppv; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CTemplateBackground::QueryInterface )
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
      ShellPrivateTraceEvent(v4, 1, Logger, 1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 24LL))(ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v7 = WPP_GLOBAL_Control[1].Logger;
    if ( v7 )
    {
      ShellPrivateTraceEvent(v6, 1, v7, 2);
    }
  }
}
