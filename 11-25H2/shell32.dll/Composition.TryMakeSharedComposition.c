/*
 * XREFs of ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 * Callees:
 *     ??$make_shared@VComposition@@Umake_private@1@V?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@std@@YA?AV?$shared_ptr@VComposition@@@0@$$QEAUmake_private@Composition@@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1hresult_error@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Composition::TryMakeSharedComposition(_QWORD *a1)
{
  __int64 v2; // rdi
  HRESULT v3; // eax
  __int64 v4; // rdx
  void *ppIFactory; // [rsp+28h] [rbp-38h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+30h] [rbp-30h] BYREF
  OLECHAR *v8; // [rsp+38h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-20h]
  _DWORD v10[3]; // [rsp+44h] [rbp-1Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppIFactory = a1;
  v8 = 0LL;
  v9 = -1430532899;
  v10[0] = -2147467259;
  *(_QWORD *)&v10[1] = 0LL;
  v2 = *winrt::try_get_activation_factory<winrt::Windows::UI::Composition::Compositor,winrt::Windows::Foundation::IActivationFactory>(
          &ppIFactory,
          (__int64)&v8);
  if ( ppIFactory )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&ppIFactory);
  }
  if ( !v2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      174LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)v10[0]);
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
      169LL,
      (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppIFactory);
LABEL_12:
    *a1 = 0LL;
    a1[1] = 0LL;
    winrt::hresult_error::~hresult_error(&v8);
    return a1;
  }
  std::make_shared<Composition,Composition::make_private,wil::com_ptr_t<ID2D1Factory1,wil::err_returncode_policy>>(
    a1,
    v4,
    (__int64 *)&ppIFactory);
  if ( ppIFactory )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppIFactory + 16LL))(ppIFactory);
  }
  if ( *(_QWORD *)&v10[1] )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v10[1]);
  }
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v8);
  return a1;
}
