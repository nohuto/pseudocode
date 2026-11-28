/*
 * XREFs of ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022730C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??1?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ @ 0x180133030 (--1-$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@QEAA@XZ.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x1801411D4 (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D8898 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801D8B94 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??$make_wnf_subscription_state@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBE@Z@wistd@@KPEAPEAU?$wnf_subscription_state@E@01@@Z @ 0x180226748 (--$make_wnf_subscription_state@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1_::operator() @ 0x180226D30 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_2_--_lambda_1_--operator().c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802278B0 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227F04 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::Initialize(Microsoft::Diagnostics::EnterpriseData *this)
{
  Concurrency::details::_RefCounter *v2; // rbx
  __int64 v3; // rcx
  DWORD LastError; // r14d
  int v5; // r15d
  bool IsTestHookEnabled; // al
  bool v7; // di
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG v12; // r8d
  Concurrency::details::_RefCounter *v13; // [rsp+28h] [rbp-79h] BYREF
  int v14; // [rsp+30h] [rbp-71h] BYREF
  char v15; // [rsp+35h] [rbp-6Ch]
  __int64 (__fastcall *v16)(_QWORD); // [rsp+38h] [rbp-69h] BYREF
  __int128 v17; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v19[14]; // [rsp+60h] [rbp-41h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v2 = 0LL;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      byte_1803FBF1A);
  v15 = 1;
  v14 = 1;
  LastError = 0;
  v5 = OOBEComplete(&v14);
  if ( !v5 )
    LastError = GetLastError();
  v17 = *(_OWORD *)&off_18039A5B0;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v17);
  v7 = IsTestHookEnabled;
  if ( v5 )
  {
    if ( !v14 )
      goto LABEL_8;
  }
  else if ( LastError != 50 )
  {
    goto LABEL_8;
  }
  if ( IsTestHookEnabled )
  {
LABEL_8:
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v8,
        byte_1803FBEEB);
    if ( !v7 )
    {
      if ( *((_QWORD *)this + 105) )
      {
        v13 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 105);
        wil::last_error_context::last_error_context((wil::last_error_context *)&v17);
        v16 = (__int64 (__fastcall *)(_QWORD))UnregisterWaitUntilOOBECompleted;
        wistd::invoke<void * (*)(void *),void * &>(&v16, &v13);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v17);
      }
      *((_QWORD *)this + 105) = 0LL;
      if ( !(unsigned int)RegisterWaitUntilOOBECompleted(
                            Microsoft::Diagnostics::EnterpriseData::StaticOobeCompletedCallback,
                            this,
                            (char *)this + 840) )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0xA6,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
          v9);
    }
    goto LABEL_24;
  }
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x2000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v10,
      byte_1803FBEBF);
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
  Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(this);
  v19[0] = off_1803922C0;
  v19[1] = this;
  v19[13] = v19;
  v13 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<unsigned char>(v11, (__int64)v18, v12, &v13) >= 0 )
    v2 = v13;
  v13 = v2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 106,
    &v13);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v13);
  wistd::function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::~function<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>((__int64)v18);
LABEL_24:
  Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1_::operator()();
}
