/*
 * XREFs of ??$call_factory_cast@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@ZULanguageModel@23456@U123456@V_lambda_4d3a7504db702d3919aece6d07cfe451_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4d3a7504db702d3919aece6d07cfe451_@@@Z @ 0x180127380
 * Callers:
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$call@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@Z@?$factory_cache_entry@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@UILanguageModelStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@2@@Z@Z @ 0x180127128 (--$call@P6A_NAEBUILanguageModelStatics@Generative@AI@Windows@Microsoft@winrt@@@Z@-$factory_cache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char winrt::impl::call_factory_cast<bool (*)(winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics const &),winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics,_lambda_4d3a7504db702d3919aece6d07cfe451_>()
{
  int v0; // eax
  __int64 (__fastcall *v2[3])(__int64 *); // [rsp+20h] [rbp-48h] BYREF
  int v3; // [rsp+38h] [rbp-30h] BYREF
  __int128 v4; // [rsp+40h] [rbp-28h]
  _BYTE v5[8]; // [rsp+50h] [rbp-18h] BYREF

  v2[2] = (__int64 (__fastcall *)(__int64 *))&qword_18042D308;
  _InterlockedIncrement64(&qword_18042D308);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics> )
  {
    v5[0] = 0;
    v3 = 0;
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>
                                                     + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>,
           v5);
    winrt::check_hresult((int *)v2, v0, (__int64)&v3);
    _InterlockedDecrement64(&qword_18042D308);
    return v5[0];
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D308);
    v2[0] = (__int64 (__fastcall *)(__int64 *))_lambda_4d3a7504db702d3919aece6d07cfe451_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::Microsoft::Windows::AI::Generative::LanguageModel,winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics>::call<bool (*)(winrt::Microsoft::Windows::AI::Generative::ILanguageModelStatics const &)>(
             0LL,
             v2);
  }
}
