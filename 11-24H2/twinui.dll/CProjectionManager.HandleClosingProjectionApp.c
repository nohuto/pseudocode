/*
 * XREFs of ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?ShouldRevertScreenMode@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?StartActivity@HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectionManager::HandleClosingProjectionApp(
        CProjectionManager *this,
        struct IUnknown *a2,
        enum CLOSE_PROJECTION_RESULT *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  struct IImmersiveApplication *v11; // rbx
  __int64 v12; // rcx
  __int64 *v13; // rax
  struct IImmersiveApplication *v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  RTL_SRWLOCK v16; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v18; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v19[48]; // [rsp+150h] [rbp+50h] BYREF

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v16,
    (__int64)"HandleClosingProjectionAppActivity");
  v16.Ptr = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::StartActivity((ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)&v16);
  *(_DWORD *)a3 = 0;
  if ( ProjectionManagerTelemetry::IsEnabled(v6) )
  {
    v8 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
           v7,
           (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      (ProjectionManagerTelemetry *)v8,
      L"CProjectionManager::HandleClosingProjectionApp - called");
  }
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v15);
  v9 = CProjectingAppList::HandleClosingPresenterView(
         (RTL_SRWLOCK *)this + 8,
         a2,
         *((struct IImmersiveApplicationArrayService **)this + 19),
         v15);
  v11 = v15[0];
  if ( v9 < 0 )
  {
    if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)this + 8, a2)
      && CProjectingAppList::ShouldRevertScreenMode((RTL_SRWLOCK *)this + 8, a2) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::HandleClosingProjectionA"
                                                                             "pp - May disconnect monitor after closing this app");
      *(_DWORD *)a3 = 1;
    }
  }
  else
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v10) )
    {
      v13 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v12,
              (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        (ProjectionManagerTelemetry *)v13,
        L"CProjectionManager::HandleClosingProjectionApp - called on last presenter view");
    }
    CProjectionManager::_DoStopProjecting((__int64)this - 136, v11, (struct IImmersiveApplication *)a2, 2);
    *(_DWORD *)a3 = 2;
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v16, 0);
  if ( v11 )
  {
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v16.Ptr = &ProjectionManagerTelemetry::HandleClosingProjectionAppActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v16);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v19);
  wil::details::shared_object<wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v18);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v17);
  return 0LL;
}
