/*
 * XREFs of ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_0729d2b71d9e8b03406be0143ca113e6_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@E@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@_NE@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_0729d2b71d9e8b03406be0143ca113e6_@@@Z @ 0x18021F154
 * Callers:
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@V_lambda_0729d2b71d9e8b03406be0143ca113e6_@@@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@_N@Foundation@Windows@@@WRL@Microsoft@@$$QEAV_lambda_0729d2b71d9e8b03406be0143ca113e6_@@@Z @ 0x18021EDDC (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@_ea_18021EDDC.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rsi

  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  v4 = (_QWORD *)(a1 + 8);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  *(_DWORD *)(a1 + 60) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>>::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>'};
  *v4 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( (_QWORD *)(a1 + 64) != a2 )
  {
    *(_QWORD *)(a1 + 64) = *a2;
    *a2 = 0LL;
  }
  *(_QWORD *)a1 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>::`vftable'{for `Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>'};
  *v4 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *>,Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedback::StringFeedbackEngine *,bool>,Microsoft::WRL::FtmBase>,_lambda_0729d2b71d9e8b03406be0143ca113e6_,-1,Windows::Internal::Feedback::StringFeedback::IStringFeedbackEngine *,unsigned char>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return a1;
}
