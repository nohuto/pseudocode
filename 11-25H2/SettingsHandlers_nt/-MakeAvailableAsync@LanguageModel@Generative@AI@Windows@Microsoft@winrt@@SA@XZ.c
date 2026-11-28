/*
 * XREFs of ?MakeAvailableAsync@LanguageModel@Generative@AI@Windows@Microsoft@winrt@@SA@XZ @ 0x18012B4F0
 * Callers:
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 * Callees:
 *     ??$call@P6A?AU?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@winrt@@AEBUILanguageModelStatics@Generative@AI@3Microsoft@4@@Z@?$factory_cache_entry@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@UILanguageModelStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@2@AEBUILanguageModelStatics@Generative@AI@5Microsoft@2@@Z@Z @ 0x180126D38 (--$call@P6A-AU-$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundatio.c)
 *     ??R_lambda_301fe9d163e2968fdb6572d98e70c887_@@QEBA@AEBUILanguageStatics@Globalization@Windows@winrt@@@Z @ 0x180128994 (--R_lambda_301fe9d163e2968fdb6572d98e70c887_@@QEBA@AEBUILanguageStatics@Globalization@Windows@wi.c)
 */

_QWORD *__fastcall winrt::Microsoft::Windows::AI::Generative::LanguageModel::MakeAvailableAsync(_QWORD *a1)
{
  const struct winrt::Windows::Globalization::ILanguageStatics *(__fastcall *v3)(const struct winrt::Windows::Globalization::ILanguageStatics *, __int64); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_18042D308);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics> )
  {
    _lambda_301fe9d163e2968fdb6572d98e70c887_::operator()(
      (__int64)a1,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>);
    _InterlockedDecrement64(&qword_18042D308);
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D308);
    v3 = _lambda_301fe9d163e2968fdb6572d98e70c887_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Microsoft::Windows::AI::Generative::LanguageModel> (*)(winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
