/*
 * XREFs of ?LaunchNotification@NotificationManagerService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Invoke@NotificationManagerService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?ActionCenterV1Unexpected@ContentDeliveryManagerTelemetry@Background@ContentDeliveryManager@@SAXXZ
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHPEB_W@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z
 *     ?GetToastContentXML@ToastHelpers@NotificationManager@CreativeFramework@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall CreativeFramework::Actions::NotificationManagerService::LaunchNotification(
        CreativeFramework::Actions::NotificationManagerService *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  bool v5; // si
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, PVOID, __int64); // r14
  const WCHAR *v8; // rax
  __int64 v9; // r13
  const WCHAR *v10; // rax
  PVOID Reserved1; // r15
  const WCHAR *ToastContentXML; // rax
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r9
  int v15; // eax
  int v16; // [rsp+28h] [rbp-89h]
  const WCHAR *v17; // [rsp+48h] [rbp-69h] BYREF
  __int64 v18; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v19; // [rsp+58h] [rbp-59h] BYREF
  HSTRING_HEADER v20; // [rsp+60h] [rbp-51h] BYREF
  __int64 v21; // [rsp+78h] [rbp-39h]
  const void *v22[4]; // [rsp+80h] [rbp-31h] BYREF
  HSTRING_HEADER v23; // [rsp+A0h] [rbp-11h] BYREF
  HSTRING_HEADER v24; // [rsp+C0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::GetImpl'::`2'::impl) )
  {
    ContentDeliveryManager::Background::ContentDeliveryManagerTelemetry::ActionCenterV1Unexpected(v2);
  }
  else
  {
    wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v19);
    v18 = 0LL;
    v3 = *v19;
    v18 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 72))(v19, &v18);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        123LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
        (const char *)(unsigned int)v4,
        v16);
    }
    std::wstring::wstring((__int64)&v20, L"isGhost");
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
      (__int64 *)this + 15,
      (__int64 *)&v17,
      (__int64)&v20);
    std::wstring::_Tidy((const void **)&v20.Reserved.Reserved1, 1, 0LL);
    v5 = v17 != *((const WCHAR **)this + 15) && std::wstring::compare((__int64)(v17 + 32), (wchar_t *)L"true") == 0;
    v6 = v18;
    v7 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64))(*(_QWORD *)v18 + 56LL);
    v8 = (const WCHAR *)((char *)this + 80);
    if ( *((_QWORD *)this + 13) >= 8uLL )
    {
      v8 = *(const WCHAR **)v8;
    }
    v17 = v8;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v17);
    v9 = *((_QWORD *)this + 14);
    v10 = (const WCHAR *)((char *)this + 48);
    if ( *((_QWORD *)this + 9) >= 8uLL )
    {
      v10 = *(const WCHAR **)v10;
    }
    v17 = v10;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v17)[1].Reserved.Reserved1;
    ToastContentXML = (const WCHAR *)CreativeFramework::NotificationManager::ToastHelpers::GetToastContentXML(
                                       *((_QWORD *)this + 17),
                                       v22);
    if ( *((_QWORD *)ToastContentXML + 3) >= 8uLL )
    {
      ToastContentXML = *(const WCHAR **)ToastContentXML;
    }
    v17 = ToastContentXML;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v17);
    LOBYTE(v14) = v5;
    v15 = v7(v6, v13[1].Reserved.Reserved1, Reserved1, v14);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        127LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\notificationmanager.cpp",
        (const char *)(unsigned int)v15,
        v9);
    }
    v21 = 0LL;
    std::wstring::_Tidy(v22, 1, 0LL);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v18);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v19);
  }
}
