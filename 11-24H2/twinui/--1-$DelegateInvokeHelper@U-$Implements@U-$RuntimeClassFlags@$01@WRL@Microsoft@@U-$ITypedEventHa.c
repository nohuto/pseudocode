/*
 * XREFs of ??1?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_0729d2b71d9e8b03406be0143ca113e6_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@E@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@_NE@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@E@Z@Details@WRL@Microsoft@@UEAA@XZ @ 0x18021F3FC
 * Callers:
 *     ??_G?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_0729d2b71d9e8b03406be0143ca113e6_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@E@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@_NE@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@E@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18021F5B0 (--_G-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventH.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>::~DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>(
        __int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 60) = -1073741823;
  return Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)(a1 + 32));
}
