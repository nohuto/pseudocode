/*
 * XREFs of BindCtx_CreateWithObjectParam_3 @ 0x1802B9244
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1800A5220 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800FA850 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     BindCtx_AddObjectParam_0 @ 0x1802B91C4 (BindCtx_AddObjectParam_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_3(__int64 a1, __int64 a2, __int64 *a3)
{
  int BindCtx; // ebx
  CDummyUnknown *v6; // r8
  LPBC v7; // rcx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  BindCtx = CreateBindCtx(0, (LPBC *)&v9);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_0(v9, a1, v6);
    if ( BindCtx >= 0 )
    {
      v7 = (LPBC)v9;
      *a3 = v9;
      ((void (__fastcall *)(LPBC))v7->AddRef)(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)BindCtx;
}
