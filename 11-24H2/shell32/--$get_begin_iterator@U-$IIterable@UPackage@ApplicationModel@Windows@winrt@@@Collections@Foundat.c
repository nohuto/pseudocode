/*
 * XREFs of ??$get_begin_iterator@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@3451@@Z @ 0x1802A040C
 * Callers:
 *     ?IsStoreAvailable2@@YA_NXZ @ 0x1802A72BC (-IsStoreAvailable2@@YA_NXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::get_begin_iterator<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,0>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  v3 = *a2;
  v10 = 0;
  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v12);
  winrt::check_hresult(&v8, v4, (__int64)&v10);
  v5 = v12;
  v9 = v12;
  v13[0] = 0;
  v10 = 0;
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 56LL))(v12, v13);
  winrt::check_hresult(&v8, v6, (__int64)&v10);
  if ( v13[0] )
  {
    v9 = 0LL;
    *a1 = v5;
  }
  else
  {
    *a1 = 0LL;
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v9);
  return a1;
}
