/*
 * XREFs of ?RuntimeClassInitialize@CApplicationViewManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationViewManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 *     ??$MakeAndInitialize@VNotificationDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@@012@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?ApplicationViewManagerVisibilityDebouncer_CreateInstance@@YAJPEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationViewManager::RuntimeClassInitialize(CApplicationViewManager *this)
{
  void **v1; // rsi
  int Instance; // edi
  __int64 v4; // rdx
  int v6; // eax
  Concurrency::details::_RefCounter *v7; // rcx
  Concurrency::details::_RefCounter *v8[2]; // [rsp+28h] [rbp-49h] BYREF
  GUID v9; // [rsp+38h] [rbp-39h] BYREF
  __int128 v10; // [rsp+48h] [rbp-29h]
  GUID v11; // [rsp+58h] [rbp-19h]
  __int128 v12; // [rsp+68h] [rbp-9h]
  GUID v13; // [rsp+78h] [rbp+7h]
  void *v14; // [rsp+88h] [rbp+17h]
  __int64 v15; // [rsp+90h] [rbp+1Fh]
  GUID v16; // [rsp+98h] [rbp+27h]
  __int128 v17; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = (void **)((char *)this + 592);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  Instance = ApplicationViewManagerVisibilityDebouncer_CreateInstance(
               (struct IApplicationViewCollection *)(((unsigned __int64)this + 136) & -(__int64)(this != 0LL)),
               (const struct _GUID *)((char *)this + 136),
               v1);
  if ( Instance < 0 )
  {
    v4 = 21LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  v14 = *v1;
  v9 = GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5;
  v15 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v11 = GUID_e0fe7384_5482_4659_ab2c_4ff038948779;
  v16 = GUID_de6e8a03_3811_4239_9de9_96d0dfc301e6;
  v17 = 0LL;
  v13 = GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (CApplicationViewManager *)((char *)this + 72),
               (__int64)&v9,
               4uLL);
  if ( Instance < 0 )
  {
    v4 = 30LL;
    goto LABEL_3;
  }
  Instance = Microsoft::WRL::Details::MakeAndInitialize<NotificationDispatcher,NotificationDispatcher,>((volatile signed __int32 **)this + 84);
  if ( Instance < 0 )
  {
    v4 = 31LL;
    goto LABEL_3;
  }
  v8[0] = 0LL;
  *(_QWORD *)v9.Data4 = off_180790D80;
  *(_QWORD *)&v10 = this;
  *(_QWORD *)&v17 = v9.Data4;
  v6 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         &WNF_EDP_ENTERPRISE_CONTEXTS_UPDATED,
         (__int64)&v9,
         0,
         (WNF_USER_SUBSCRIPTION ***)v8);
  v7 = 0LL;
  if ( v6 >= 0 )
  {
    v7 = v8[0];
  }
  v8[0] = v7;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (Concurrency::details::_RefCounter **)this + 73,
    v8);
  if ( v8[0] )
  {
    Concurrency::details::_RefCounter::_Destroy(v8[0]);
  }
  if ( (_QWORD)v17 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 24LL))(v17);
  }
  if ( *((_QWORD *)this + 73) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    49LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
