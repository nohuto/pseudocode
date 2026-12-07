/*
 * XREFs of _lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator()
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 * Callees:
 *     ??$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@?$factory_cache_entry@UNamedPolicy@Policies@Management@Windows@winrt@@UINamedPolicyStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_7153a6af23e55c6dd3df525319faf7bd_@@QEBA@AEBUINamedPolicyStatics@Policies@Management@Windows@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
bool lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator()()
{
  __int64 v0; // rcx
  signed int v1; // eax
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-98h] BYREF
  signed int v5; // [rsp+28h] [rbp-90h] BYREF
  _QWORD *v6[3]; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-70h] BYREF
  __int128 v8; // [rsp+50h] [rbp-68h]
  _BYTE v9[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+80h] [rbp-38h] BYREF
  int v11; // [rsp+A0h] [rbp-18h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"EnableStickers");
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"Stickers");
  v6[0] = v9;
  v6[1] = v10;
  v6[2] = &qword_1807493B8;
  _InterlockedIncrement64(&qword_1807493B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics> )
  {
    _lambda_7153a6af23e55c6dd3df525319faf7bd_::operator()(
      v6,
      &v4,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>);
    _InterlockedDecrement64(&qword_1807493B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807493B8);
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>::call<_lambda_7153a6af23e55c6dd3df525319faf7bd_ &>(
      v0,
      &v4,
      v6);
  }
  v11 = 0;
  v7 = 0;
  v8 = 0LL;
  v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 112LL))(v4, &v11);
  winrt::check_hresult(&v5, v1, &v7);
  v2 = v11 != 0;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v4);
  return v2;
}
