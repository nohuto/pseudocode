/*
 * XREFs of GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_83256061826219130c74760726d0f103___
 * Callers:
 *     ?CancelIfActive@GuidedSnapAssistControl@@QEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MakeMultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103___
 */

void __fastcall GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_83256061826219130c74760726d0f103___(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  int MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103; // eax
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v10 = 0LL;
  MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103 = MakeMultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103_(
                                                                            &v10,
                                                                            a2);
  if ( MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      226LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_83256061826219130c74760726d0f103,
      v8);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
         *(_QWORD *)(a1 + 16),
         v10,
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      227LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      (const char *)(unsigned int)v7,
      v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
}
