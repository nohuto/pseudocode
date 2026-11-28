/*
 * XREFs of ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x1802C96BC
 * Callers:
 *     ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C942C (-_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C951C (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1802C9828 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_GetFullScreenManager(
        IUnknown *this,
        struct IImmersiveApplication *a2,
        struct IFullScreenManager **a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v6)(struct IImmersiveApplication *, IUnknown **); // rbx
  HRESULT Service; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  punk = this;
  v3 = *(_QWORD *)a2;
  punk = 0LL;
  v6 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, IUnknown **))(v3 + 232);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  Service = v6(a2, &punk);
  v8 = Service;
  if ( Service < 0 )
  {
    v9 = 1621LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)Service);
    goto LABEL_6;
  }
  Service = IUnknown_QueryService(
              punk,
              (const GUID *const)&SID_FullScreenManager,
              &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
              (void **)a3);
  v8 = Service;
  if ( Service < 0 )
  {
    v9 = 1622LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  return v8;
}
