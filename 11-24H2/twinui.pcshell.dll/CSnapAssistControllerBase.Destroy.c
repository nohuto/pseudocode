/*
 * XREFs of ?Destroy@CSnapAssistControllerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSnapAssistControllerBase::Destroy(
        CSnapAssistControllerBase *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rcx

  if ( *((_DWORD *)this + 74) )
  {
    v5 = *((_QWORD *)this + 14);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      *((_DWORD *)this + 74) = 0;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  *((_QWORD *)this + 35) = 0LL;
  v6 = (std::_Ref_count_base *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0LL;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  return 0LL;
}
