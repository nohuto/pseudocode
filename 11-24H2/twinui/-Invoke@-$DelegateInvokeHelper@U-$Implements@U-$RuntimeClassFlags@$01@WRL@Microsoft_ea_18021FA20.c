/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_28acb87489551a820b16ad4caa530280_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PEAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@789Windows@@@Z @ 0x18021FA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CaptureProcessed@StringFeedbackEngineExternal@@CAXAEBV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@AEBV?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@34@@Z @ 0x18021FFA0 (-_CaptureProcessed@StringFeedbackEngineExternal@@CAXAEBV-$ComPtr@UICaptureProcessedEventHandler@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::StringFeedbackItem *>,Microsoft::WRL::FtmBase>,_lambda_28acb87489551a820b16ad4caa530280_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackItem *>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1 + 64;
  v6 = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  StringFeedbackEngineExternal::_CaptureProcessed(v4, &v6);
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  return 0LL;
}
