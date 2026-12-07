/*
 * XREFs of ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 * Callers:
 *     ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 * Callees:
 *     ??$ActivateInstance@UIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@1@@Z
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
StringFeedbackEngineExternal **__fastcall Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(
        StringFeedbackEngineExternal **a1)
{
  __int64 v2; // rbx
  int v3; // eax
  StringFeedbackEngineExternal *v4; // rax
  struct Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *v6; // [rsp+20h] [rbp-48h] BYREF
  StringFeedbackEngineExternal *v7; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v8; // [rsp+38h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = (StringFeedbackEngineExternal *)a1;
  v6 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v8,
    L"Windows.Internal.Feedback.StringFeedback.StringFeedbackEngine",
    0x3Eu,
    0x3Du);
  v2 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine>(
         v2,
         &v6);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      212LL,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v3,
      (int)v6);
  }
  v7 = (StringFeedbackEngineExternal *)operator new(120LL);
  v4 = StringFeedbackEngineExternal::StringFeedbackEngineExternal(v7, v6);
  v7 = 0LL;
  *a1 = v4;
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((__int64 (__fastcall ****)(_QWORD, __int64))&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return a1;
}
