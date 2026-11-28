/*
 * XREFs of ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ @ 0x1801DF530
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x18006BA48 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ??$call_factory_cast@P6A?AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@ZU12345@U6745@V_lambda_93de59c7ba7574afa65973f54421ad03_@@@impl@winrt@@YA?A_P$$QEAV_lambda_93de59c7ba7574afa65973f54421ad03_@@@Z @ 0x1802129A4 (--$call_factory_cast@P6A-AUCompositor@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Found.c)
 *     ?_lambda_invoker_cdecl_@_lambda_93de59c7ba7574afa65973f54421ad03_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1804F7CC0 (-_lambda_invoker_cdecl_@_lambda_93de59c7ba7574afa65973f54421ad03_@@CA@AEBUIActivationFactory@Fou.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // eax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rax
  int v6; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  _QWORD *v8; // [rsp+40h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, _QWORD **); // [rsp+48h] [rbp-20h] BYREF

  v8 = a2;
  v9 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v9);
  if ( v3 < 0 )
    winrt::throw_hresult((unsigned int)v3, &v6);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v8 = 0LL;
    (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositor>, &v8);
    *a2 = v8;
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}
