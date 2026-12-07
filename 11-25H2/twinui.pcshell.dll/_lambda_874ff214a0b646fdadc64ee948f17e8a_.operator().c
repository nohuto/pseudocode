/*
 * XREFs of _lambda_874ff214a0b646fdadc64ee948f17e8a_::operator()
 * Callers:
 *     Platform::Details::__abi_FunctorCapture__lambda_874ff214a0b646fdadc64ee948f17e8a__void_::Invoke
 * Callees:
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_874ff214a0b646fdadc64ee948f17e8a_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  CWin32ApplicationView *v5; // rbx
  CWin32ApplicationView *v6; // rdi
  __int64 v7; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v5 = (CWin32ApplicationView *)Platform::Details::ResolveWeakReference(
                                  (__int64)&_uuidof__AVGuidedSnapAssistViewController__,
                                  a1);
  v6 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v5);
  __abi_winrt_ptr_dtor(v5);
  if ( v6 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      0,
      v7);
    (*(void (__fastcall **)(_QWORD *))(**((_QWORD **)v6 + 7) + 40LL))(*((_QWORD **)v6 + 7));
  }
  __abi_winrt_ptr_dtor(v6);
}
