/*
 * XREFs of ?_CaptureProcessed@StringFeedbackEngineExternal@@CAXAEBV?$ComPtr@UICaptureProcessedEventHandler@@@WRL@Microsoft@@AEBV?$ComPtr@UIStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@@34@@Z @ 0x18021EAE0
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAVStringFeedbackItem@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_28acb87489551a820b16ad4caa530280_@@$0?0PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackEngine@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVStringFeedbackItem@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@2345@@234@@Foundation@Windows@@EAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@3@PEAUIStringFeedbackItem@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@PEAUIStringFeedbackItem@789Windows@@@Z @ 0x18021E560 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft_ea_18021E560.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StringFeedbackEngineExternal::_CaptureProcessed(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, GUID *, __int64 *))
{
  void (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  void (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v8 = 0LL;
  if ( v2 )
  {
    v4 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v4(v2, &GUID_6d530b35_8101_4971_af4c_8e0e51112510, &v8);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
      (const char *)(unsigned int)v5);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
