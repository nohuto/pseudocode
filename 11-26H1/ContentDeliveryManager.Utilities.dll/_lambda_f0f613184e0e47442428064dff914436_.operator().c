/*
 * XREFs of ??R_lambda_f0f613184e0e47442428064dff914436_@@QEBA@XZ
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_f0f613184e0e47442428064dff914436_@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@U?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAU?$IMapView@W4WindowPosition@ContentManagement@@I@Collections@Foundation@Windows@@@Z
 *     ??0ActivityWrapper@MobilityExperience@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?FindActivityAndStore@ActivityToastNotificationCallback@ToastNotification@@AEAA_NAEBU_GUID@@PEAPEAVICDPActivity@@PEAPEAVICDPActivityStore@@@Z
 *     ?GetNotificationParameters@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEBGPEAPEAUHSTRING__@@PEAU_GUID@@PEAW4CDPActivityType@@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ?GetUrisFromActivity@ActivityToastNotificationCallback@ToastNotification@@AEAAXVActivityWrapper@MobilityExperience@@PEAPEAUHSTRING__@@1@Z
 *     ?LaunchUriWithFallback@ActivityToastNotificationCallback@ToastNotification@@AEAAXPEAUHSTRING__@@0@Z
 *     ?PublishCompletedActivity@ActivityToastNotificationCallback@ToastNotification@@AEAAXVActivityWrapper@MobilityExperience@@PEAVICDPActivityStore@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
HRESULT __fastcall _lambda_f0f613184e0e47442428064dff914436_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  ToastNotification::ActivityToastNotificationCallback *v4; // rcx
  char ActivityAndStore; // al
  MobilityExperience::ActivityWrapper *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rcx
  ToastNotification::ActivityToastNotificationCallback *v8; // rcx
  __int64 v9; // rbx
  __int64 *v10; // rax
  int v11; // eax
  bool v12; // sf
  HRESULT result; // eax
  const char *lpData; // [rsp+20h] [rbp-108h]
  int lpDataa; // [rsp+20h] [rbp-108h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-E8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-E0h] BYREF
  HSTRING v18; // [rsp+50h] [rbp-D8h] BYREF
  struct ICDPActivityStore *v19; // [rsp+58h] [rbp-D0h] BYREF
  struct ICDPActivity *v20; // [rsp+60h] [rbp-C8h] BYREF
  HSTRING v21; // [rsp+68h] [rbp-C0h] BYREF
  DWORD dwLowDateTime; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE v24[16]; // [rsp+80h] [rbp-A8h] BYREF
  GUID rguid; // [rsp+90h] [rbp-98h] BYREF
  const void *v26[4]; // [rsp+A0h] [rbp-88h] BYREF
  OLECHAR sz[40]; // [rsp+C0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v21 = 0LL;
  rguid = 0LL;
  SystemTimeAsFileTime.dwLowDateTime = 0;
  v26[3] = (const void *)15;
  v26[2] = 0LL;
  LOBYTE(v26[0]) = 0;
  WindowsDeleteString(0LL);
  try
  {
    v21 = 0LL;
    ToastNotification::ActivityToastNotificationCallback::GetNotificationParameters(
      v2,
      **(_WORD ***)(a1 + 8),
      &v21,
      &rguid,
      &SystemTimeAsFileTime,
      (__int64)v26);
    v3 = CDPInitialize();
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        122LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v3,
        lpDataa);
    }
    StringFromGUID2(&rguid, sz, 39);
    v19 = 0LL;
    v20 = 0LL;
    ActivityAndStore = ToastNotification::ActivityToastNotificationCallback::FindActivityAndStore(
                         v4,
                         &rguid,
                         &v20,
                         &v19);
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x81,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
      (const char *)0x80070490LL,
      ActivityAndStore ^ 1,
      (__int64)"Unable to find activity [GUID = %ls]",
      (const char *)sz);
    dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    wil::com_ptr_t<Windows::Foundation::Collections::IMapView<enum ContentManagement::WindowPosition,unsigned int>,wil::err_exception_policy>::com_ptr_t<Windows::Foundation::Collections::IMapView<enum ContentManagement::WindowPosition,unsigned int>,wil::err_exception_policy>(
      &v23,
      (__int64)v20);
    string = 0LL;
    v18 = 0LL;
    WindowsDeleteString(0LL);
    v18 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    v6 = MobilityExperience::ActivityWrapper::ActivityWrapper(
           (MobilityExperience::ActivityWrapper *)v24,
           (const struct MobilityExperience::ActivityWrapper *)&dwLowDateTime);
    ToastNotification::ActivityToastNotificationCallback::GetUrisFromActivity(v7, (__int64)v6, &string, &v18);
    ToastNotification::ActivityToastNotificationCallback::LaunchUriWithFallback(v8, string, v18);
    v9 = *(_QWORD *)a1;
    v10 = (__int64 *)MobilityExperience::ActivityWrapper::ActivityWrapper(
                       (MobilityExperience::ActivityWrapper *)v24,
                       (const struct MobilityExperience::ActivityWrapper *)&dwLowDateTime);
    ToastNotification::ActivityToastNotificationCallback::PublishCompletedActivity(v9, v10, (__int64)v19);
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    SystemTimeAsFileTime = (_FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                                     + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32));
    v11 = RegSetKeyValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Mobility",
            L"LastResumeOnPCInteractionTime",
            0xBu,
            &SystemTimeAsFileTime,
            8u);
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v11 = (unsigned __int16)v11 | 0x80070000;
      v12 = v11 < 0;
    }
    if ( v12 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        249LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\MobilityExperienceSettings.h",
        (const char *)(unsigned int)v11);
    }
    WindowsDeleteString(v18);
    v18 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v23);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v19);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v20);
    std::string::_Tidy(v26, 1, 0LL);
    result = WindowsDeleteString(v21);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtExceptionMsg(
             retaddr,
             (void *)0x8F,
             (unsigned int)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\toastnotificationactivationcallback.cpp",
             "Failed to handle an Activity Toast Notification",
             lpData);
  }
  return result;
}
