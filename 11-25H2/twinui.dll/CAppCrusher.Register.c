/*
 * XREFs of ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAppCrusher::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3, __int64 a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AppCrusherNullCrash>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  if ( a2 )
  {
    return CGITRegistrationList::Register(this + 21, a2, a3);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    245LL,
    (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    (const char *)0x80004003LL);
  return 2147500035LL;
}
