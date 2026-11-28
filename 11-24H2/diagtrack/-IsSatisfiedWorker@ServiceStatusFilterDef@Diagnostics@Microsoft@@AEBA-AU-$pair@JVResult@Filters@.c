/*
 * XREFs of ?IsSatisfiedWorker@ServiceStatusFilterDef@Diagnostics@Microsoft@@AEBA?AU?$pair@JVResult@Filters@Diagnostics@Microsoft@@@std@@XZ @ 0x18029E4F0
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_2_::_lambda_2__void_::_Do_call @ 0x18029F000 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfi_ea_18029F000.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18029E270 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1-CloseServiceHandle@@YAH.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
SC_HANDLE __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker(__int64 a1, SC_HANDLE a2)
{
  SC_HANDLE v5; // rbx
  signed int LastError; // eax
  const WCHAR *v7; // rax
  SC_HANDLE v8; // rax
  DWORD v9; // eax
  char v10; // al
  const char *v11; // r9
  char v12; // cl
  char v13; // al
  unsigned int v14[2]; // [rsp+20h] [rbp-48h] BYREF
  SC_HANDLE v15[2]; // [rsp+28h] [rbp-40h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15[1] = a2;
  if ( !*(_BYTE *)(a1 + 88) && *(_BYTE *)(a1 + 89) )
  {
    *(_DWORD *)a2 = 0;
    *((_DWORD *)a2 + 1) = 0;
    return a2;
  }
  v5 = OpenSCManagerW(0LL, 0LL, 4u);
  v15[0] = v5;
  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( !v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      110LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
      (const char *)(unsigned int)LastError,
      v14[0]);
  v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 56);
  v8 = OpenServiceW(v5, v7, 4u);
  *(_QWORD *)v14 = v8;
  if ( !v8 )
  {
    v9 = GetLastError();
    if ( v9 != 1060 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        132LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        (const char *)v9,
        v14[0]);
    v10 = *(_BYTE *)(a1 + 88);
    *(_DWORD *)a2 = 0;
    if ( v10 )
      *((_DWORD *)a2 + 1) = 0;
    else
      *((_DWORD *)a2 + 1) = 1;
LABEL_12:
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((SC_HANDLE *)v14);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(v15);
    return a2;
  }
  if ( *(_BYTE *)(a1 + 88) )
  {
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( !QueryServiceStatus(v8, &ServiceStatus) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x91,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
        v11);
    v12 = ServiceStatus.dwCurrentState == 4;
    v13 = *(_BYTE *)(a1 + 89);
    *(_DWORD *)a2 = 0;
    *((_DWORD *)a2 + 1) = v13 == v12;
    goto LABEL_12;
  }
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((SC_HANDLE *)v14);
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(v15);
  return a2;
}
