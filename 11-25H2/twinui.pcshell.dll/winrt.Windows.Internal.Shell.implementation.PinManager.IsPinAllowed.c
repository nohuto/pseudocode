/*
 * XREFs of ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 * Callers:
 *     ?IsPinAllowed@?$produce@UPinManager@implementation@Shell@Internal@Windows@winrt@@UIPinManager@3456@@impl@winrt@@UEAAHPEAXPEA_N@Z
 * Callees:
 *     ??$QueueTask@V_lambda_64425efc2fc901d86650e039d6976cc0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_64425efc2fc901d86650e039d6976cc0_@@@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0_lambda_19e03c8e42132b9889cd2e32b251bfc4_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@@ZAEAW42@AEAJ@Z
 *     ??1?$ActivityData@VPinManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1PinManagerIsPinAllowed@PinManagerTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?__autoclassinit2@_lambda_64425efc2fc901d86650e039d6976cc0_@@QEAAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Create@PinOperationContext@@SA?AV?$shared_ptr@VPinOperationContext@@@std@@V?$shared_ptr@VPinRequestContext@@@3@AEBUhstring@winrt@@1@Z
 *     ?Destroy@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?IsNotificationConsentAvailable@@YA_NXZ
 *     ?IsPinOperationAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NV?$shared_ptr@VPinOperationContext@@@std@@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?IsPinRequestorAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NPEAXV?$shared_ptr@VPinRequestContext@@@std@@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?RequestorBestAvailableAppId@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VPinManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@PinManagerIsPinAllowed@PinManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@PinManagerIsPinAllowed@PinManagerTelemetry@@QEAAXPEBGW4PinManagerIsPinAllowedResult@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
char __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::IsPinAllowed(
        winrt::Windows::Internal::Shell::implementation::PinManager *this,
        const struct winrt::hstring *a2)
{
  const unsigned __int16 *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  WCHAR *v9; // rax
  __int64 *v10; // rcx
  const WCHAR **v11; // rax
  int v12; // r8d
  DWORD CurrentThreadId; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  const WCHAR **v19; // rax
  char v20; // bl
  int v21; // [rsp+20h] [rbp-E0h]
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  void *v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v30; // [rsp+90h] [rbp-70h]
  std::_Ref_count_base *v31[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v32[4]; // [rsp+B0h] [rbp-50h] BYREF
  void **v33; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v34[272]; // [rsp+D8h] [rbp-28h] BYREF
  volatile signed __int32 *v35; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v36[48]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  memset_0(&v33, 0, 0x150uLL);
  v4 = winrt::hstring::c_str(a2);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v33,
    (__int64)"PinManagerIsPinAllowed");
  v33 = &PinManagerTelemetry::PinManagerIsPinAllowed::`vftable';
  PinManagerTelemetry::PinManagerIsPinAllowed::StartActivity((PinManagerTelemetry::PinManagerIsPinAllowed *)&v33, v4);
  pv = 0LL;
  winrt::Windows::Internal::Shell::implementation::PinManager::GetPinRequestContext(
    (__int64)this,
    &v28,
    (__int64 *)a2,
    0,
    (volatile signed __int32 **)&pv);
  v5 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v24, &v29);
  if ( !winrt::Windows::Internal::Shell::implementation::PinManager::IsPinRequestorAllowed(
          (__int64)&pv,
          v28,
          (__int64)v5,
          1,
          (volatile signed __int32 **)&pv) )
  {
    v6 = *(_QWORD *)(v29 + 24);
    if ( v6 )
    {
      *(_QWORD *)&v22 = *(_QWORD *)(v29 + 24);
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( *(_WORD *)(v6 + 2 * v7) );
      *((_QWORD *)&v22 + 1) = v7;
    }
    else
    {
      v22 = 0uLL;
    }
    PinManagerTelemetry::PinManagerIsPinAllowed::Stop((__int64)&v33, (const WCHAR *)v22, 1);
    if ( v30 )
    {
      std::_Ref_count_base::_Decref(v30);
    }
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v28);
    if ( pv )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
    }
    v33 = &PinManagerTelemetry::PinManagerIsPinAllowed::`vftable';
    wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v33);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v36);
    wil::details::shared_object<wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v35);
    wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
    return 0;
  }
  *(_OWORD *)v31 = 0LL;
  v23[0] = 0LL;
  v9 = (WCHAR *)std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v25, &v29);
  PinOperationContext::Create((const WCHAR *)v31, v9, a2, (winrt::hstring *)v23);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v23);
  if ( v31[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)v31[1] + 2);
  }
  v22 = *(_OWORD *)v31;
  if ( !winrt::Windows::Internal::Shell::implementation::PinManager::IsPinOperationAllowed(
          (__int64)this,
          &v22,
          1,
          (volatile signed __int32 **)&pv) )
  {
    v11 = (const WCHAR **)PinRequestContext::RequestorBestAvailableAppId(v29, &v25);
    v12 = 2;
LABEL_19:
    PinManagerTelemetry::PinManagerIsPinAllowed::Stop((__int64)&v33, *v11, v12);
    if ( v31[1] )
    {
      std::_Ref_count_base::_Decref(v31[1]);
    }
    std::tuple<std::shared_ptr<PinRequestContext>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~tuple<std::shared_ptr<PinRequestContext>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v28);
    if ( pv )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
    }
    PinManagerTelemetry::PinManagerIsPinAllowed::~PinManagerIsPinAllowed((volatile signed __int32 **)&v33);
    return 0;
  }
  if ( !IsNotificationConsentAvailable(v10) )
  {
    v11 = (const WCHAR **)PinRequestContext::RequestorBestAvailableAppId(v29, &v25);
    v12 = 4;
    goto LABEL_19;
  }
  v26[0] = 0;
  _lambda_64425efc2fc901d86650e039d6976cc0_::__autoclassinit2((_lambda_64425efc2fc901d86650e039d6976cc0_ *)v32);
  _lambda_19e03c8e42132b9889cd2e32b251bfc4_::_lambda_19e03c8e42132b9889cd2e32b251bfc4_(
    v32,
    (__int64)&v29,
    (__int64)v31,
    (__int64)v26);
  CurrentThreadId = GetCurrentThreadId();
  v16 = Windows::Internal::ComTaskPool::QueueTask<_lambda_64425efc2fc901d86650e039d6976cc0_>(
          v15,
          v14,
          CurrentThreadId,
          (__int64)v32);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      762LL,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      (const char *)(unsigned int)v16,
      v21);
  }
  v17 = *(_QWORD *)(v29 + 24);
  if ( v17 )
  {
    v23[0] = *(volatile signed __int32 **)(v29 + 24);
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( *(_WORD *)(v17 + 2 * v18) );
    v23[1] = (volatile signed __int32 *)v18;
    v19 = (const WCHAR **)v23;
  }
  else
  {
    v24[0] = 0LL;
    v24[1] = 0LL;
    v19 = (const WCHAR **)v24;
  }
  PinManagerTelemetry::PinManagerIsPinAllowed::Stop((__int64)&v33, *v19, v26[0] == 0 ? 3 : 0);
  v20 = v26[0];
  if ( v31[1] )
  {
    std::_Ref_count_base::_Decref(v31[1]);
  }
  if ( v30 )
  {
    std::_Ref_count_base::_Decref(v30);
  }
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v28);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  v33 = &PinManagerTelemetry::PinManagerIsPinAllowed::`vftable';
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v33);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v36);
  wil::details::shared_object<wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v35);
  wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PinManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
  return v20;
}
