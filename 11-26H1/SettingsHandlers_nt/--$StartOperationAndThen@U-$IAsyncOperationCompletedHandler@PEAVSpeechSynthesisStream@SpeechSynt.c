/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@V_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@Z @ 0x1800D3EA0
 * Callers:
 *     ??$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@$$QEAV_lambda_27d7bdb5e4fc56fe623773eb078ca124_@@@Z @ 0x1800D3E94 (--$StartOperationAndThen@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@V_lambda_27d7b.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$DelegateInvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@V_lambda_bfa9059c00a86ca9b46bd6ad6c92f21f_@@$0?0PEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@PEAUISpeechSynthesisStream@234@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_bfa9059c00a86ca9b46bd6ad6c92f21f_@@@Z @ 0x1800D4148 (--0-$DelegateInvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVSpeechSynthesisStream@SpeechSyn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_27d7bdb5e4fc56fe623773eb078ca124_>(
        __int64 a1,
        __int64 *a2)
{
  void *v3; // rbx
  void *v4; // rax
  unsigned int v5; // edi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v3 = (void *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *,Windows::Media::SpeechSynthesis::ISpeechSynthesisStream *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_bfa9059c00a86ca9b46bd6ad6c92f21f_,-1,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus>::DelegateInvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *>,_lambda_bfa9059c00a86ca9b46bd6ad6c92f21f_,-1,Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *,enum ABI::Windows::Foundation::AsyncStatus>(
                   v4,
                   &v7);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  v8 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( v3 )
    v5 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a1 + 48LL))(a1, v3);
  else
    v5 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  return v5;
}
