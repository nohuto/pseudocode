/*
 * XREFs of ?SubscribeTouchKeyboardWnfNotifications@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription@$$BY0CA@E@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEAY0CA@$$CBE@Z@wistd@@K@Z
 *     ??$make_wnf_subscription@E@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBE@Z@wistd@@K@Z
 *     ??$make_wnf_subscription@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsAnyOOBE@@YA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::SubscribeTouchKeyboardWnfNotifications(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter **v2; // rax
  Concurrency::details::_RefCounter **v3; // rax
  Concurrency::details::_RefCounter **v4; // rax
  Concurrency::details::_RefCounter **v5; // rax
  Concurrency::details::_RefCounter **v6; // rax
  Concurrency::details::_RefCounter **v7; // rax
  Concurrency::details::_RefCounter **v8; // rax
  Concurrency::details::_RefCounter **v9; // rax
  Concurrency::details::_RefCounter **wnf; // rax
  Concurrency::details::_RefCounter **v11; // rax
  Concurrency::details::_RefCounter **v12; // rax
  Concurrency::details::_RefCounter **v13; // rax
  const char *v14; // r9
  Concurrency::details::_RefCounter **v15; // rax
  Concurrency::details::_RefCounter **v16; // rax
  Concurrency::details::_RefCounter **v17; // rax
  Concurrency::details::_RefCounter **v18; // rax
  __int64 v19; // rdx
  Concurrency::details::_RefCounter **v20; // rax
  Concurrency::details::_RefCounter *v21; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v22[8]; // [rsp+28h] [rbp-31h] BYREF
  __int64 (__fastcall **v23)(); // [rsp+30h] [rbp-29h] BYREF
  Concurrency::details::_RefCounter **v24; // [rsp+38h] [rbp-21h]
  __int64 (__fastcall ***v25)(); // [rsp+98h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v23 = off_18079A2D0;
  v24 = this;
  v25 = &v23;
  v2 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_FULLLAYOUT_AVAILABILITY_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 277,
    v2);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_18079BF00;
  v24 = this;
  v25 = &v23;
  v3 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_WIDELAYOUT_AVAILABILITY_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 279,
    v3);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_18079B500;
  v24 = this;
  v25 = &v23;
  v4 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_NARROWLAYOUT_AVAILABILITY_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 278,
    v4);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807A4978;
  v24 = this;
  v25 = &v23;
  v5 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_HANDWRITING_AVAILABILITY_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 280,
    v5);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_18079B528;
  v24 = this;
  v25 = &v23;
  v6 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_SPLITLAYOUT_AVAILABILITY_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 281,
    v6);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807A49F0;
  v24 = this;
  v25 = &v23;
  v7 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_EMOJI_AVAILABILITY_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 282,
    v7);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807A4A40;
  v24 = this;
  v25 = &v23;
  v8 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_FORCEDOCKED_TOUCHKEYBOARD_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 283,
    v8);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807A4A90;
  v24 = this;
  v25 = &v23;
  v9 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                               &v21,
                                               &WNF_ENTR_TOUCHKEYBOARDDICTATION_POLICY_VALUE_CHANGED,
                                               (__int64)v22,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 284,
    v9);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807A4A18;
  v24 = this;
  v25 = &v23;
  wnf = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned long>(
                                                &v21,
                                                &WNF_ACC_EC_ENABLED,
                                                (__int64)v22,
                                                0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 285,
    wnf);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_18079B550;
  v24 = this;
  v25 = &v23;
  v11 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                                &v21,
                                                (const WNF_STATE_NAME *)&WNF_ENTR_ALLOWLINGUISTICDATACOLLECTION_POLICY_VALUE_CHANGED,
                                                (__int64)v22,
                                                0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 288,
    v11);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807BCCC8;
  v24 = this;
  v25 = &v23;
  v12 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                                &v21,
                                                &WNF_ENTR_TEXTINPUTSUGGESTIONUPDATE_POLICY_VALUE_CHANGED,
                                                (__int64)v22,
                                                0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 287,
    v12);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807A4A68;
  v24 = this;
  v25 = &v23;
  v13 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                                &v21,
                                                &WNF_SPCH_ALLOW_REMOTE_SPEECH_SERVICES,
                                                (__int64)v22,
                                                0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 292,
    v13);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  if ( IsAnyOOBE()
    && !(unsigned int)RegisterWaitUntilOOBECompleted(
                        (__int64)TouchKeyboardExperienceManager::OobeCompletedCallback,
                        (__int64)this,
                        (__int64)(this + 119)) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x9ED,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      v14);
  }
  v23 = off_18079B578;
  v24 = this;
  v25 = &v23;
  v15 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned char [32]>(
                                                &v21,
                                                &WNF_TKBN_TOUCH_EVENT,
                                                (__int64)v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 289,
    v15);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_18079B578;
  v24 = this;
  v25 = &v23;
  v16 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned char [32]>(
                                                &v21,
                                                &WNF_TKBN_RESTRICTED_TOUCH_EVENT,
                                                (__int64)v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 290,
    v16);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_18079B578;
  v24 = this;
  v25 = &v23;
  v17 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned char [32]>(
                                                &v21,
                                                &WNF_TKBN_SYSTEM_TOUCH_EVENT,
                                                (__int64)v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 291,
    v17);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807A4AB8;
  v24 = this;
  v25 = &v23;
  v18 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(
                                                &v21,
                                                &WNF_CDP_ALLOW_CLIPBOARDHISTORY_POLICY_CHANGE,
                                                (__int64)v22,
                                                0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 294,
    v18);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
  v23 = off_1807BCCF0;
  v24 = this;
  v25 = &v23;
  v20 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription<unsigned char>(&v21, v19, (__int64)v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 295,
    v20);
  if ( v21 )
  {
    Concurrency::details::_RefCounter::_Destroy(v21);
  }
  wistd::function<bool (long)>::~function<bool (long)>((__int64)v22);
}
