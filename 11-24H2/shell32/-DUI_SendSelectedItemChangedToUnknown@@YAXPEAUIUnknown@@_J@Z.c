/*
 * XREFs of ?DUI_SendSelectedItemChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180031F50
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180033990 (-QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x180227208 (-ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DUI_SendSelectedItemChangedToUnknown(struct IUnknown *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v3; // eax
  const struct _GUID *v4; // rcx
  unsigned __int64 v5; // r8
  const struct _GUID *v6; // rcx
  unsigned __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  ppv = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CTemplateBackground::QueryInterface )
    v3 = CTemplateBackground::QueryInterface(
           (CTemplateBackground *)a1,
           &GUID_6b353825_c58b_4f03_aec4_8de179122661,
           &ppv);
  else
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
           a1,
           &GUID_6b353825_c58b_4f03_aec4_8de179122661,
           &ppv);
  if ( v3 >= 0 )
  {
    v5 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v5 )
      ShellPrivateTraceEvent(v4, 1u, v5, 1u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 24LL))(ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    v7 = *((_QWORD *)WPP_GLOBAL_Control + 7);
    if ( v7 )
      ShellPrivateTraceEvent(v6, 1u, v7, 2u);
  }
}
