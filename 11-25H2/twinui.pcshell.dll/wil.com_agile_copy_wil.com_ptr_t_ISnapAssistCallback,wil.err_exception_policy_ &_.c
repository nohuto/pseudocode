/*
 * XREFs of ??$com_agile_copy@AEAV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@0@W4AgileReferenceOptions@@@Z
 * Callers:
 *     ?Show@GuidedSnapAssistControl@@QEAAXV?$shared_ptr@VGuidedSnapAssistData@@@std@@V?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
IAgileReference **__fastcall wil::com_agile_copy<wil::com_ptr_t<ISnapAssistCallback,wil::err_exception_policy> &>(
        IAgileReference **ppAgileReference,
        IUnknown **a2)
{
  IUnknown *v3; // r8
  HRESULT AgileReference; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *ppAgileReference = 0LL;
  if ( v3 )
  {
    *ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d,
                       v3,
                       ppAgileReference);
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1858LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/com.h",
        (const char *)(unsigned int)AgileReference,
        1);
    }
  }
  return ppAgileReference;
}
