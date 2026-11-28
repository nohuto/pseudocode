/*
 * XREFs of ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1802C9770
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x180059844 (-_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_GetPresentedWindowInGlom(struct IImmersiveApplication *a1)
{
  __int64 v1; // rax
  int (__fastcall *v3)(struct IImmersiveApplication *, __int64, GUID *, __int64 *); // rbx
  __int64 *v4; // rax
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  __int64 v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF

  v1 = *(_QWORD *)a1;
  v11 = 0LL;
  v10 = 0LL;
  v3 = *(int (__fastcall **)(struct IImmersiveApplication *, __int64, GUID *, __int64 *))(v1 + 24);
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v10);
  if ( v3(a1, 1LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v4) >= 0 )
  {
    v5 = v10;
    v9 = 0LL;
    v6 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    if ( v6(v5, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v9) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  }
  v7 = v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v7;
}
