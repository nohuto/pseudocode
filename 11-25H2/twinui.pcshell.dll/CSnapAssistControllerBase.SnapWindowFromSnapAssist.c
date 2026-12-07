/*
 * XREFs of ?SnapWindowFromSnapAssist@CSnapAssistControllerBase@@UEAAJ_K0URect@Foundation@Windows@@W4SnapArrangementOptions@WindowSnapping@Shell@Internal@4@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QEAAPEAVCSnapComponentTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@CSnapComponentTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SnapWindowFromSnapAssist_@CSnapComponentTelemetry@@QEAAXPEAUHWND__@@AEBURect@Foundation@Windows@@I@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetTabOwnerAndNotifyOfSwitch@CSnapAssistControllerBase@@IEAA?AU?$pair@PEAUHWND__@@_N@std@@PEAUHWND__@@AEBUCRect@Geometry@@W4SnapArrangementOptions@WindowSnapping@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall CSnapAssistControllerBase::SnapWindowFromSnapAssist(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edi
  CSnapComponentTelemetry *v12; // rcx
  float v13; // xmm0_4
  float v14; // xmm1_4
  LONG v15; // ecx
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int128 v20; // [rsp+40h] [rbp-58h] BYREF
  RECT v21; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( CSnapComponentTelemetry::IsEnabled(v9) )
  {
    wil::details::static_lazy<CSnapComponentTelemetry>::get(
      v10,
      (void (__cdecl *)())_lambda_3442a9d6c0a6f0a8d43c13feb2a6d4f2_::_lambda_invoker_cdecl_);
    v11 = a5;
    CSnapComponentTelemetry::SnapWindowFromSnapAssist_(v12, a2, (const struct Windows::Foundation::Rect *)a4, a5);
  }
  else
  {
    v11 = a5;
  }
  v13 = *(float *)(a4 + 4) + *(float *)(a4 + 12);
  v14 = *(float *)a4 + *(float *)(a4 + 8);
  v15 = (int)*(float *)(a4 + 4);
  v21.left = (int)*(float *)a4;
  v21.top = v15;
  v21.right = (int)v14;
  v21.bottom = (int)v13;
  CSnapAssistControllerBase::TryGetTabOwnerAndNotifyOfSwitch(a1 - 32, (__int64)&v20, a2, &v21, v11);
  if ( (_QWORD)v20 )
  {
    if ( !BYTE8(v20) )
    {
      return 0LL;
    }
    a2 = (HWND)v20;
  }
  if ( a2 )
  {
    v16 = *(__int64 **)(a1 + 104);
    v17 = *v16;
    v20 = *(_OWORD *)a4;
    v18 = (*(__int64 (__fastcall **)(__int64 *, HWND, __int64, __int128 *))(v17 + 56))(v16, a2, a3, &v20);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        519LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v18,
        v11);
    }
  }
  return 0LL;
}
