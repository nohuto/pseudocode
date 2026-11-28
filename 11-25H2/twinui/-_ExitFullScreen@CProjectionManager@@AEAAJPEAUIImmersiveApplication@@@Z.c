/*
 * XREFs of ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1802C951C
 * Callers:
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1802C9BF8 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003A754 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003A794 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18003B37C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenManager@@@Z @ 0x1802C96BC (-_GetFullScreenManager@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAPEAUIFullScreenMan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectionManager::_ExitFullScreen(CProjectionManager *this, struct IImmersiveApplication *a2)
{
  CProjectionManager *v3; // rcx
  int FullScreenManager; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CProjectionManager *v12; // [rsp+30h] [rbp+8h] BYREF
  struct IFullScreenManager *v13; // [rsp+40h] [rbp+18h] BYREF

  v12 = this;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  FullScreenManager = CProjectionManager::_GetFullScreenManager(v3, a2, &v13);
  v5 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v6 = 1643LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)FullScreenManager);
    goto LABEL_12;
  }
  LODWORD(v12) = 0;
  FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, CProjectionManager **))(*(_QWORD *)v13 + 64LL))(
                        v13,
                        a2,
                        &v12);
  v5 = FullScreenManager;
  if ( FullScreenManager < 0 )
  {
    v6 = 1646LL;
    goto LABEL_5;
  }
  if ( (_DWORD)v12 )
  {
    FullScreenManager = (*(__int64 (__fastcall **)(struct IFullScreenManager *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v13 + 56LL))(
                          v13,
                          a2,
                          6LL);
    v5 = FullScreenManager;
    if ( FullScreenManager < 0 )
    {
      v6 = 1649LL;
      goto LABEL_5;
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled(v7) )
  {
    v9 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v8,
           (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v9,
      L"CProjectionManager::_ExitFullScreen returned S_OK");
  }
  v5 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return v5;
}
