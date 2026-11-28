/*
 * XREFs of ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ @ 0x1805CDE74
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x1805D608C (_anonymous_namespace_--GetIsAadAccountAttached.c)
 * Callees:
 *     ??$?RAEBUICoreApplicationPrivate@Core@ApplicationModel@Windows@winrt@@@_lambda_bd4c9e68528376f1507e0bbe85836699_@@QEBA?A_PAEBUICoreApplicationPrivate@Core@ApplicationModel@Windows@winrt@@@Z @ 0x1805CD468 (--$-RAEBUICoreApplicationPrivate@Core@ApplicationModel@Windows@winrt@@@_lambda_bd4c9e68528376f15.c)
 *     ??$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@?$factory_cache_entry@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@Z @ 0x1805CDA8C (--$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@-$factory_cache_entry@UCoreApplication@C.c)
 */

__int64 *__fastcall winrt::get_activation_factory<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>(
        __int64 *a1)
{
  _InterlockedIncrement64(&qword_180765388);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate> )
  {
    _lambda_bd4c9e68528376f1507e0bbe85836699_::operator()<winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate const &>(
      (__int64)a1,
      a1);
    _InterlockedDecrement64(&qword_180765388);
  }
  else
  {
    _InterlockedDecrement64(&qword_180765388);
    winrt::impl::factory_cache_entry<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>::call<_lambda_bd4c9e68528376f1507e0bbe85836699_ &>(
      (__int64)a1,
      a1);
  }
  return a1;
}
