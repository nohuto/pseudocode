/*
 * XREFs of ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x1801429B8
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180142B00 (--$make_shared@VComposition@@Umake_private@1@V-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 *     ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z @ 0x180216C64 (--$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foun.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x18022D42C (--1hresult_error@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18022DDD0 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Composition::TryMakeSharedComposition(_QWORD *a1)
{
  __int64 v2; // rdi
  HRESULT v3; // eax
  __int64 v4; // rdx
  int v6; // [rsp+20h] [rbp-40h]
  void *ppIFactory; // [rsp+28h] [rbp-38h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-20h]
  _DWORD v11[3]; // [rsp+44h] [rbp-1Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppIFactory = a1;
  v9 = 0LL;
  v10 = -1430532899;
  v11[0] = -2147467259;
  *(_QWORD *)&v11[1] = 0LL;
  v2 = *(_QWORD *)winrt::try_get_activation_factory<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>(
                    &ppIFactory,
                    &v9);
  if ( ppIFactory )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&ppIFactory);
  if ( !v2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xAE,
      (unsigned int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)v11[0],
      v6);
    goto LABEL_12;
  }
  pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
  ppIFactory = 0LL;
  v3 = D2D1CreateFactory(
         D2D1_FACTORY_TYPE_SINGLE_THREADED,
         &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
         &pFactoryOptions,
         &ppIFactory);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xA9,
      (unsigned int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v3,
      v6);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIFactory);
LABEL_12:
    *a1 = 0LL;
    a1[1] = 0LL;
    winrt::hresult_error::~hresult_error((winrt::hresult_error *)&v9);
    return a1;
  }
  std::make_shared<Composition,Composition::make_private,wil::com_ptr_t<ID2D1Factory1,wil::err_returncode_policy>>(
    a1,
    v4,
    &ppIFactory);
  if ( ppIFactory )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppIFactory + 16LL))(ppIFactory);
  if ( *(_QWORD *)&v11[1] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11[1]);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v9);
  return a1;
}
