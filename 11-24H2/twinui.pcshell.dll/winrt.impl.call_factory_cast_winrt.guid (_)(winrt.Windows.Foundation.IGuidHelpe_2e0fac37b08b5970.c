/*
 * XREFs of ??$call_factory_cast@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@ZUGuidHelper@452@U3452@V_lambda_c3d528fab69363bea486f57b2866680a_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c3d528fab69363bea486f57b2866680a_@@@Z
 * Callers:
 *     ?OnActiveTabChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelActiveTabChangedEventArgs@38456@@Z
 * Callees:
 *     ??$call@P6A?AUguid@winrt@@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@?$factory_cache_entry@UGuidHelper@Foundation@Windows@winrt@@UIGuidHelperStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUguid@2@AEBUIGuidHelperStatics@Foundation@Windows@2@@Z@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_OWORD *__fastcall winrt::impl::call_factory_cast<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &),winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics,_lambda_c3d528fab69363bea486f57b2866680a_>(
        _OWORD *a1)
{
  signed int v2; // eax
  __int64 v3; // r8
  void (__fastcall *v5[2])(__int64, __int64 *); // [rsp+20h] [rbp-38h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h]

  v5[1] = (void (__fastcall *)(__int64, __int64 *))&qword_1809458B8;
  _InterlockedIncrement64(&qword_1809458B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics> )
  {
    *a1 = 0LL;
    v6 = 0;
    v7 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>
                                                      + 56LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>,
           a1);
    if ( v2 < 0 )
    {
      winrt::throw_hresult(v2, &v6, v3);
    }
    _InterlockedDecrement64(&qword_1809458B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809458B8);
    v5[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_c3d528fab69363bea486f57b2866680a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::GuidHelper,winrt::Windows::Foundation::IGuidHelperStatics>::call<winrt::guid (*)(winrt::Windows::Foundation::IGuidHelperStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      v5);
  }
  return a1;
}
