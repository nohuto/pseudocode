/*
 * XREFs of ?Start@CAudioSrvMonitor@@QEAAJXZ
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_SC_NOTIFICATION_REGISTRATION@@P6AXPEAU1@@Z$1?UnsubscribeServiceChangeNotifications@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_SC_NOTIFICATION_REGISTRATION@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSrvMonitor::Start(PVOID pCallbackContext)
{
  SC_HANDLE v2; // rax
  const char *v3; // r9
  SC_HANDLE v4; // rsi
  SC_HANDLE v6; // rdi
  const char *v7; // r9
  const char *v8; // r9
  DWORD v9; // eax
  unsigned int LastError; // ebx
  SC_HANDLE v11; // [rsp+30h] [rbp-48h] BYREF
  SC_HANDLE v12; // [rsp+38h] [rbp-40h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  v4 = v2;
  v12 = v2;
  if ( !v2 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x14,
             (__int64)"shell\\twinui\\playbackmanager\\audiosrvmonitor.cpp",
             v3);
  }
  v6 = OpenServiceW(v2, L"AudioSrv", 4u);
  v11 = v6;
  if ( v6 )
  {
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( QueryServiceStatus(v6, &ServiceStatus) )
    {
      *((_DWORD *)pCallbackContext + 5) = ServiceStatus.dwCurrentState;
      wil::details::unique_storage<wil::details::resource_policy<_SC_NOTIFICATION_REGISTRATION *,void (*)(_SC_NOTIFICATION_REGISTRATION *),&void UnsubscribeServiceChangeNotifications(_SC_NOTIFICATION_REGISTRATION *),wistd::integral_constant<unsigned __int64,0>,_SC_NOTIFICATION_REGISTRATION *,_SC_NOTIFICATION_REGISTRATION *,0,std::nullptr_t>>::reset(
        (_SC_NOTIFICATION_REGISTRATION **)pCallbackContext + 3,
        0LL);
      v9 = SubscribeServiceChangeNotifications(
             v6,
             SC_EVENT_STATUS_CHANGE,
             CAudioSrvMonitor::AudioSrvStatusChangedCallback,
             pCallbackContext,
             (PSC_NOTIFICATION_REGISTRATION *)pCallbackContext + 3);
      if ( !v9 )
      {
        CloseServiceHandle(v6);
        CloseServiceHandle(v4);
        return 0LL;
      }
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    37LL,
                    (__int64)"shell\\twinui\\playbackmanager\\audiosrvmonitor.cpp",
                    (const char *)v9);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v11);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v12);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1C,
                    (__int64)"shell\\twinui\\playbackmanager\\audiosrvmonitor.cpp",
                    v8);
      CloseServiceHandle(v6);
      CloseServiceHandle(v4);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x18,
                  (__int64)"shell\\twinui\\playbackmanager\\audiosrvmonitor.cpp",
                  v7);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v11);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v12);
  }
  return LastError;
}
