/*
 * XREFs of ?IsGuidedSnapAssistActive@CSnapAssistControllerBase@@IEAA_NXZ
 * Callers:
 *     ?get_IsGuidedSnapAssistActive@CSnapAssistControllerBase@@UEAAJPEAE@Z
 *     ?OnWindowArrangementEvent@CSnapAssistControllerBase@@IEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUWindowArrangementEventArgs@3456@@Z
 * Callees:
 *     ?IsVisible@GuidedSnapAssistControl@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CSnapAssistControllerBase::IsGuidedSnapAssistActive(CSnapAssistControllerBase *this)
{
  RTL_SRWLOCK *v2; // rbx
  bool v3; // di
  __int64 v4; // r9

  v2 = (RTL_SRWLOCK *)((char *)this + 168);
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  v3 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    v4);
  if ( !GuidedSnapAssistControl::IsVisible(*((RTL_SRWLOCK **)this + 36)) )
  {
    v3 = *((_QWORD *)this + 26) != 0LL;
  }
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  return v3;
}
