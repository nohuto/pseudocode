/*
 * XREFs of ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 * Callers:
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z
 *     ?add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@Z
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z
 *     ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z
 *     ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ
 *     ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z
 * Callees:
 *     ??1?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@QEBAXPEAVIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@Z
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 */

__int64 *__fastcall PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine(__int64 a1)
{
  __int64 *v1; // rbx
  StringFeedbackEngineExternal **StringFeedbackEngineExternal; // rax
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 80);
  if ( !*(_QWORD *)(a1 + 80) )
  {
    StringFeedbackEngineExternal = Windows::Internal::Feedback::CreateStringFeedbackEngineExternal((StringFeedbackEngineExternal **)&v6);
    v3 = (__int64)*StringFeedbackEngineExternal;
    *StringFeedbackEngineExternal = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, __int64))*v1;
    *v1 = v3;
    if ( v4 )
    {
      std::default_delete<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::operator()(v3, v4);
    }
    std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::~unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>(&v6);
  }
  return v1;
}
