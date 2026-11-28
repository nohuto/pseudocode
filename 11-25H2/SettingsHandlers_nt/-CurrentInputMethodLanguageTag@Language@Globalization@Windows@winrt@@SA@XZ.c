/*
 * XREFs of ?CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ @ 0x180129DB0
 * Callers:
 *     ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ @ 0x18012B3E0 (-IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     ??$call@P6A?AUhstring@winrt@@AEBUILanguageStatics@Globalization@Windows@2@@Z@?$factory_cache_entry@ULanguage@Globalization@Windows@winrt@@UILanguageStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUhstring@2@AEBUILanguageStatics@Globalization@Windows@2@@Z@Z @ 0x180126E70 (--$call@P6A-AUhstring@winrt@@AEBUILanguageStatics@Globalization@Windows@2@@Z@-$factory_cache_ent.c)
 *     ??R_lambda_301fe9d163e2968fdb6572d98e70c887_@@QEBA@AEBUILanguageStatics@Globalization@Windows@winrt@@@Z @ 0x180128994 (--R_lambda_301fe9d163e2968fdb6572d98e70c887_@@QEBA@AEBUILanguageStatics@Globalization@Windows@wi.c)
 */

_QWORD *__fastcall winrt::Windows::Globalization::Language::CurrentInputMethodLanguageTag(_QWORD *a1)
{
  const struct winrt::Windows::Globalization::ILanguageStatics *(__fastcall *v3)(const struct winrt::Windows::Globalization::ILanguageStatics *, __int64); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_18042D2C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Globalization::Language,winrt::Windows::Globalization::ILanguageStatics> )
  {
    _lambda_301fe9d163e2968fdb6572d98e70c887_::operator()(
      (__int64)a1,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Globalization::Language,winrt::Windows::Globalization::ILanguageStatics>);
    _InterlockedDecrement64(&qword_18042D2C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D2C8);
    v3 = _lambda_301fe9d163e2968fdb6572d98e70c887_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Globalization::Language,winrt::Windows::Globalization::ILanguageStatics>::call<winrt::hstring (*)(winrt::Windows::Globalization::ILanguageStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
