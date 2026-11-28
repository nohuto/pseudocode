/*
 * XREFs of _lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator() @ 0x1804FC048
 * Callers:
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x1804FDE70 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180155820 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@?$factory_cache_entry@UNamedPolicy@Policies@Management@Windows@winrt@@UINamedPolicyStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@Z @ 0x1804FB128 (--$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@-$factory_cache_entry@UNamedPolicy@Polic.c)
 *     ??R_lambda_7153a6af23e55c6dd3df525319faf7bd_@@QEBA@AEBUINamedPolicyStatics@Policies@Management@Windows@winrt@@@Z @ 0x1804FBFBC (--R_lambda_7153a6af23e55c6dd3df525319faf7bd_@@QEBA@AEBUINamedPolicyStatics@Policies@Management@W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
bool lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator()()
{
  __int64 v0; // rcx
  int v1; // eax
  bool v2; // bl
  __int64 v4; // [rsp+20h] [rbp-98h] BYREF
  int v5; // [rsp+28h] [rbp-90h] BYREF
  _QWORD *v6[3]; // [rsp+30h] [rbp-88h] BYREF
  int v7; // [rsp+48h] [rbp-70h] BYREF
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
      (__int64)&v4,
      (__int64)v6);
  }
  v11 = 0;
  v7 = 0;
  v8 = 0LL;
  v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 112LL))(v4, &v11);
  winrt::check_hresult(&v5, v1, (__int64)&v7);
  v2 = v11 != 0;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v4);
  return v2;
}
