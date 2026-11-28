/*
 * XREFs of ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x1802D6BF4
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void_::_Do_call @ 0x1802D8E30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--FilterFunction--CallServiceFuncti_ea_1802D8E30.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1802D36D0 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1-CloseServiceHandle@@YAH.c)
 *     ??$?0AEB_K$0A@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@AEB_K@Z @ 0x1802D5470 (--$-0AEB_K$0A@$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
SC_HANDLE __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(
        SC_HANDLE a1,
        _QWORD *a2,
        char a3,
        char a4)
{
  SC_HANDLE v9; // rbx
  signed int LastError; // eax
  __int64 v11; // rax
  SC_HANDLE v12; // rbx
  DWORD v13; // eax
  __int64 v14; // rcx
  const char *v15; // r9
  char v16; // al
  __int64 v17; // rcx
  unsigned int v18[2]; // [rsp+20h] [rbp-88h] BYREF
  SC_HANDLE v19[3]; // [rsp+28h] [rbp-80h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v19[1] = a1;
  if ( !a3 && a4 )
  {
    *(_DWORD *)a1 = 0;
    std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
      (__int64)(a1 + 2),
      &qword_1803C7930);
    return a1;
  }
  v9 = OpenSCManagerW(0LL, 0LL, 4u);
  v19[0] = v9;
  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( !v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5DF,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)LastError,
      v18[0]);
  v11 = std::wstring::wstring((__int64)v21, a2);
  if ( *(_QWORD *)(v11 + 24) > 7uLL )
    v11 = *(_QWORD *)v11;
  v12 = OpenServiceW(v9, (LPCWSTR)v11, 4u);
  *(_QWORD *)v18 = v12;
  std::wstring::_Tidy_deallocate((__int64)v21);
  if ( !v12 )
  {
    v13 = GetLastError();
    if ( v13 != 1060 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x5F5,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)v13,
        v18[0]);
    *(_DWORD *)a1 = 0;
    v14 = (__int64)(a1 + 2);
    if ( a3 )
      std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
        v14,
        &qword_1803C7930);
    else
      std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
        v14,
        &qword_1803C7928);
LABEL_14:
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((SC_HANDLE *)v18);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(v19);
    return a1;
  }
  if ( a3 )
  {
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( !QueryServiceStatus(v12, &ServiceStatus) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x602,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        v15);
    v16 = ServiceStatus.dwCurrentState == 4;
    *(_DWORD *)a1 = 0;
    v17 = (__int64)(a1 + 2);
    if ( a4 == v16 )
      std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
        v17,
        &qword_1803C7928);
    else
      std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
        v17,
        &qword_1803C7930);
    goto LABEL_14;
  }
  *(_DWORD *)a1 = 0;
  std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
    (__int64)(a1 + 2),
    &qword_1803C7930);
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((SC_HANDLE *)v18);
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(v19);
  return a1;
}
