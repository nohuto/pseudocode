/*
 * XREFs of ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x1802C88F0
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1802CB0E4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1802CA554 (-_IsWindowPresentedInGlom@CProjectionManager@@CA_NPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_CalculateGlomFlags(
        CProjectionManager *this,
        HWND a2,
        struct IImmersiveApplication **a3,
        enum CProjectionManager::GlomFlags *a4)
{
  __int64 v5; // rdi
  int v8; // esi
  __int64 (__fastcall *v9)(__int64, HWND, struct IImmersiveApplication **); // rbx
  int v10; // ebx
  struct IImmersiveApplication *v11; // rax
  int v13; // [rsp+60h] [rbp+40h] BYREF
  int v14; // [rsp+70h] [rbp+50h] BYREF
  struct IImmersiveApplication *v15; // [rsp+78h] [rbp+58h] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 36);
  v15 = 0LL;
  *(_DWORD *)a4 = 0;
  v8 = 0;
  v9 = *(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplication **))(*(_QWORD *)v5 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  v10 = v9(v5, a2, &v15);
  if ( v10 >= 0 )
  {
    if ( CProjectionManager::_IsWindowPresentedInGlom(a2, v15) )
    {
      v8 = 1;
      v13 = 0;
      if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v15 + 64LL))(v15, &v13) >= 0 )
      {
        if ( v13 )
        {
          v14 = 0;
          v8 = 3;
          if ( (*(int (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)v15 + 72LL))(v15, &v14) >= 0 )
          {
            if ( v14 )
              v8 = 7;
          }
        }
      }
    }
    v11 = v15;
    v15 = 0LL;
    *a3 = v11;
    *(_DWORD *)a4 = v8;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v10;
}
