/*
 * XREFs of ?Show@GuidedSnapAssistControl@@QEAAXV?$shared_ptr@VGuidedSnapAssistData@@@std@@V?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 * Callees:
 *     ??$com_agile_copy@AEAV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@0@W4AgileReferenceOptions@@@Z
 *     ??$query@UISnapAssistCallback@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetIsControlDismissing@GuidedSnapAssistControl@@AEAAX_N@Z
 *     ?ShowGuidedSnapAssist_@CSnapComponentTelemetry@@QEAAXAEBURect@Foundation@Windows@winrt@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_017e4516d3db66192a06ba57bc482270___
 */

// Hidden C++ exception states: #wind=12
void __fastcall GuidedSnapAssistControl::Show(GuidedSnapAssistControl *this, _QWORD *a2, __int64 *a3, __int64 a4)
{
  int v4; // r14d
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  const char *v11; // r9
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  std::_Ref_count_base *v16; // rcx
  volatile signed __int32 *v17; // [rsp+28h] [rbp-69h] BYREF
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp-61h] BYREF
  int v19; // [rsp+38h] [rbp-59h] BYREF
  __int64 v20; // [rsp+40h] [rbp-51h] BYREF
  IAgileReference *v21; // [rsp+48h] [rbp-49h] BYREF
  __int64 v22; // [rsp+50h] [rbp-41h] BYREF
  std::_Ref_count_base *v23; // [rsp+58h] [rbp-39h]
  volatile signed __int32 *v24[2]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v25; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v26[8]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v27[48]; // [rsp+90h] [rbp-1h] BYREF
  volatile signed __int32 *v28; // [rsp+C0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  void *v30; // [rsp+F8h] [rbp+67h] BYREF
  _QWORD *v31; // [rsp+100h] [rbp+6Fh]
  __int64 *v32; // [rsp+108h] [rbp+77h]

  v32 = a3;
  v31 = a2;
  v4 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v25 = *(_OWORD *)(*a2 + 24LL);
  if ( CSnapComponentTelemetry::IsEnabled(v8) )
  {
    wil::details::static_lazy<CSnapComponentTelemetry>::get(
      v9,
      (void (__cdecl *)())_lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
    CSnapComponentTelemetry::ShowGuidedSnapAssist_(v10, &v25, v4);
  }
  v17 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::open_and_watch_errors(
    &v17,
    (__int64)v26);
  GuidedSnapAssistControl::SetIsControlDismissing((RTL_SRWLOCK *)this);
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::query<ISnapAssistCallback>(
    (struct IWeakReference **)this + 4,
    &v30);
  if ( !v30 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      v11);
  }
  wil::com_agile_copy<wil::com_ptr_t<ISnapAssistCallback,wil::err_exception_policy> &>(
    &ppAgileReference,
    (IUnknown **)&v30);
  v12 = (volatile signed __int32 *)*a3;
  v24[1] = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  v19 = v4;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    &v20,
    (struct IInspectable *)*a3);
  v21 = ppAgileReference;
  if ( ppAgileReference )
  {
    ((void (__fastcall *)(IAgileReference *))ppAgileReference->lpVtbl->AddRef)(ppAgileReference);
  }
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v22, a2);
  v13 = *tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::ensure_data(&v17);
  v24[0] = v13;
  if ( v13 )
  {
    _InterlockedIncrement(v13 + 74);
  }
  GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_017e4516d3db66192a06ba57bc482270___(
    (__int64)this,
    (__int64)&v19,
    v14,
    v15);
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(v24);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  if ( v12 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( ppAgileReference )
  {
    ((void (__fastcall *)(IAgileReference *))ppAgileReference->lpVtbl->Release)(ppAgileReference);
  }
  if ( v30 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v28);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v17);
  v16 = (std::_Ref_count_base *)a2[1];
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a3);
}
