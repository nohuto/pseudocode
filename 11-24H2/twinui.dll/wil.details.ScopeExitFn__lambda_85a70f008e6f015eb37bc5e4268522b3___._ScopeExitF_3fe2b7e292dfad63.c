/*
 * XREFs of wil::details::ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___::_ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___
 * Callers:
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$9
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___::_ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    *((_BYTE *)a1 + 2) = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsAutopilotDiagnostics>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    if ( OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku() && !UnregisterHotKey(0LL, *a1) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x121,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v5);
    }
  }
}
