/*
 * XREFs of ?RequestPinItemAsync@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@Uhstring@6@0USecondaryTile@StartScreen@UI@56@@Z
 * Callers:
 *     ?RequestPinItemAsync@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAX00PEAPEAX@Z
 * Callees:
 *     ??$HandleRequestPinItemAsync@VPinManagerRequestPinItem@PinManagerTelemetry@@@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@45@Uhstring@5@0USecondaryTile@StartScreen@UI@45@PEFBU_ITEMIDLIST@@_N3W4PINNEDLISTMODIFYCALLER@@VPinManagerRequestPinItem@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@$$QEAV01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1PinManagerRequestPinItem@PinManagerTelemetry@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     ?StartActivity@PinManagerRequestPinItem@PinManagerTelemetry@@QEAAXPEBG00@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::implementation::PinManager::RequestPinItemAsync(
        __int64 a1,
        __int64 a2,
        winrt::hstring *a3,
        winrt::hstring *a4,
        __int64 *a5)
{
  char v7; // r13
  const unsigned __int16 *v8; // rax
  unsigned __int16 **v9; // rdx
  int v10; // eax
  const WCHAR *v11; // rbx
  __int64 *v12; // rax
  winrt::hstring *v13; // rax
  const unsigned __int16 *v14; // r14
  const unsigned __int16 *v15; // rdi
  const unsigned __int16 *v16; // rbx
  struct wil::details::IFailureCallback *v17; // rdi
  volatile signed __int32 *v18; // rcx
  winrt::hstring *v19; // rbx
  __int64 *v20; // rax
  __int64 *v21; // r9
  winrt::impl::implements_delegate_base **v22; // rbx
  int v24; // [rsp+30h] [rbp-D0h]
  int v25; // [rsp+38h] [rbp-C8h]
  winrt::impl::implements_delegate_base *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  winrt::impl::implements_delegate_base **v28; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 **v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+88h] [rbp-78h]
  volatile signed __int32 *v32; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v33[8]; // [rsp+98h] [rbp-68h] BYREF
  int v34[2]; // [rsp+A0h] [rbp-60h]
  int v35[2]; // [rsp+A8h] [rbp-58h]
  winrt::hstring *v36; // [rsp+B0h] [rbp-50h]
  winrt::hstring *v37; // [rsp+B8h] [rbp-48h]
  __int64 *v38; // [rsp+C0h] [rbp-40h]
  _BYTE *v39; // [rsp+C8h] [rbp-38h]
  __int64 *v40; // [rsp+D0h] [rbp-30h]
  _BYTE *v41; // [rsp+D8h] [rbp-28h]
  _BYTE v42[64]; // [rsp+E8h] [rbp-18h] BYREF
  volatile signed __int32 *v43[42]; // [rsp+128h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+278h] [rbp+178h] BYREF
  PCWSTR pszSrc[2]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v46[64]; // [rsp+290h] [rbp+190h] BYREF
  volatile signed __int32 *v47[42]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  *(_QWORD *)v34 = a2;
  *(_QWORD *)v35 = a1;
  v30 = a2;
  v36 = a3;
  v37 = a4;
  v38 = a5;
  v7 = 0;
  v31 = 0;
  pv = 0LL;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
                 (volatile signed __int32 **)&pv,
                 (__int64 *)&v28)
            + 272) = 1;
  tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)&v28);
  memset_0(v46, 0, sizeof(v46));
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
    (volatile signed __int32 **)&pv,
    (struct wil::details::IFailureCallback *)v46);
  pszSrc[0] = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)pszSrc);
  v8 = winrt::hstring::c_str(a3);
  v10 = LoggingUtil::AppIdCensorUtility::CensorAppIdBuffer(v8, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      798LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = pszSrc[0];
  if ( pszSrc[0] )
  {
    v12 = tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::operator->(
            (volatile signed __int32 **)&pv,
            (__int64 *)&v29);
    StrCpyNW((PWSTR)(*v12 + 276), v11, 260);
    tip2::test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_data_control<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((volatile signed __int32 **)&v29);
  }
  memset_0(v47, 0, sizeof(v47));
  if ( *a5 )
  {
    v13 = (winrt::hstring *)winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::AppUserModelId(
                              a5,
                              &v32);
    v7 = 1;
    v14 = winrt::hstring::c_str(v13);
  }
  else
  {
    v14 = &pvData;
  }
  v15 = winrt::hstring::c_str(a4);
  v16 = winrt::hstring::c_str(a3);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v47,
    (__int64)"PinManagerRequestPinItem");
  v47[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerRequestPinItem::`vftable';
  PinManagerTelemetry::PinManagerRequestPinItem::StartActivity(
    (PinManagerTelemetry::PinManagerRequestPinItem *)v47,
    v16,
    v15,
    v14);
  if ( (v7 & 1) != 0 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
  }
  v39 = v42;
  v17 = tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((struct wil::details::IFailureCallback *)v42);
  v40 = &v27;
  v18 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&pv);
  v27 = (__int64)v18;
  if ( v18 )
  {
    _InterlockedIncrement(v18 + 334);
  }
  v29 = v43;
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v43,
    (__int64)v47);
  v43[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerRequestPinItem::`vftable';
  v28 = &v26;
  v26 = (winrt::impl::implements_delegate_base *)*a5;
  winrt::Windows::Foundation::IUnknown::add_ref(&v26);
  v41 = v33;
  v19 = winrt::hstring::hstring((winrt::hstring *)v33, a4);
  v20 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v30, a3);
  LOBYTE(v25) = 0;
  LOBYTE(v24) = 1;
  v21 = (__int64 *)v19;
  v22 = *(winrt::impl::implements_delegate_base ***)v34;
  winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync<PinManagerTelemetry::PinManagerRequestPinItem>(
    *(__int64 *)v35,
    *(winrt::impl::implements_delegate_base ***)v34,
    v20,
    v21,
    (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26,
    0,
    v24,
    v25,
    28,
    v43,
    &v27,
    (__int64)v17);
  PinManagerTelemetry::PinManagerRequestPinItem::~PinManagerRequestPinItem(v47);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)pszSrc);
  tip2::test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::~test_watcher<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>((__int64)v46);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a3);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a5);
  return v22;
}
