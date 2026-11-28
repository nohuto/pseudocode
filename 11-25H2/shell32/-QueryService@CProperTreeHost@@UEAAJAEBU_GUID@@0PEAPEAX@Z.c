/*
 * XREFs of ?QueryService@CProperTreeHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18014F660
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v8; // rax
  IUnknown *v9; // rcx

  *a4 = 0LL;
  v5 = -2147467263;
  v6 = *(_QWORD *)&IID_INameSpaceTreeControl.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_INameSpaceTreeControl.Data1 == *(_QWORD *)&a2->Data1 )
    v6 = *(_QWORD *)IID_INameSpaceTreeControl.Data4 - *(_QWORD *)a2->Data4;
  if ( v6 )
    return (unsigned int)IUnknown_QueryService(this[9], a2, a3, a4);
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUpdateNavPaneSettings.Data4;
  if ( !v8 )
    return (unsigned int)QISearch(this - 47, &stru_1806211D0, a3, a4);
  v9 = this[5];
  if ( v9 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
             v9,
             a3,
             a4);
  return v5;
}
