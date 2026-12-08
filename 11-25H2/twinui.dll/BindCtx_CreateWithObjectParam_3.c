/*
 * XREFs of BindCtx_CreateWithObjectParam_3
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_0
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_3(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // ebx
  CDummyUnknown *v6; // r8
  LPBC v7; // rcx
  LPBC v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v5 = CreateBindCtx(0, &v9);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_0(v9, a1, v6);
    if ( v5 >= 0 )
    {
      v7 = v9;
      *a3 = (__int64)v9;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v5;
}
