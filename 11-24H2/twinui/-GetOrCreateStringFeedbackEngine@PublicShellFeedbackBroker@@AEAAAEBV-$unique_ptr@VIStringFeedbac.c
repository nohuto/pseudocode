/*
 * XREFs of ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021DF08
 * Callers:
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x18021E7B0 (-StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z.c)
 *     ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ @ 0x18021E950 (-StopCapture@PublicShellFeedbackBroker@@UEAAJXZ.c)
 *     ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z @ 0x18021EA50 (-UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z.c)
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x18021EAB0 (-add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@Z @ 0x18021EBA0 (-add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@.c)
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021EC30 (-remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 *     ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18021EC70 (-remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 * Callees:
 *     ??R?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@QEBAXPEAVIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@Z @ 0x18010F6EC (--R-$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@QEBAXPEAVISt.c)
 *     ??1?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18021DB70 (--1-$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U-$default_delete@VISt.c)
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021F93C (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 */

__int64 *__fastcall PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx
  __int64 (__fastcall ***v6)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 80);
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v2 = (__int64 *)Windows::Internal::Feedback::CreateStringFeedbackEngineExternal(&v6);
    v3 = *v2;
    *v2 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, __int64))*v1;
    *v1 = v3;
    if ( v4 )
      std::default_delete<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::operator()(v3, v4);
    std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::~unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>(&v6);
  }
  return v1;
}
