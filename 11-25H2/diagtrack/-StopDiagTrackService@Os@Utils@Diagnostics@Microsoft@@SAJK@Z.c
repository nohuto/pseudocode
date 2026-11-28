/*
 * XREFs of ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x1801CDF94
 * Callers:
 *     UtcSysprepGeneralize @ 0x1801CEC10 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801CC5B4 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@P6AHPEAU1@@Z$1-CloseServiceHandle@@YAH0@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StopDiagTrackService()
{
  SC_HANDLE v0; // rax
  const char *v1; // r9
  unsigned int v2; // edi
  const char *v3; // r9
  __int64 v4; // rdx
  signed int LastError; // eax
  bool v6; // zf
  unsigned int i; // esi
  unsigned int v8; // ebx
  SC_HANDLE v10; // [rsp+20h] [rbp-40h] BYREF
  SC_HANDLE v11; // [rsp+28h] [rbp-38h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  v2 = 0;
  v10 = v0;
  if ( v0 )
  {
    v11 = OpenServiceW(v0, L"diagtrack", 0x24u);
    if ( !v11 )
    {
      LastError = GetLastError();
      v6 = LastError == 1060;
LABEL_17:
      if ( !v6 )
      {
        if ( LastError > 0 )
        {
          v2 = (unsigned __int16)LastError | 0x80070000;
          goto LABEL_21;
        }
        goto LABEL_19;
      }
      goto LABEL_21;
    }
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( !QueryServiceStatus(v11, &ServiceStatus) )
    {
      v4 = 1713LL;
LABEL_5:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v4,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    v3);
LABEL_19:
      v2 = LastError;
      goto LABEL_21;
    }
    if ( ServiceStatus.dwCurrentState == 1 )
    {
LABEL_21:
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v11);
      wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v10);
      return v2;
    }
    if ( !ControlService(v11, 1u, &ServiceStatus) )
    {
      LastError = GetLastError();
      v6 = LastError == 1062;
      goto LABEL_17;
    }
    for ( i = 0; i < 5; ++i )
    {
      Sleep(0x3E8u);
      if ( !QueryServiceStatus(v11, &ServiceStatus) )
      {
        v4 = 1732LL;
        goto LABEL_5;
      }
      if ( ServiceStatus.dwCurrentState == 1 )
        goto LABEL_21;
    }
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x6CD,
           (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
           (const char *)0x5B4);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v11);
  }
  else
  {
    v8 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x6A4,
           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
           v1);
  }
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (*)(SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(&v10);
  return v8;
}
