/*
 * XREFs of ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?IsItemPinned@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@0@Z
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FromExplicitContext@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXV?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 *     ?GetProcessHandleForClientOfObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEAUIUnknown@@K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::IsTrustedWindowsPinProcess
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
HANDLE *__fastcall winrt::Windows::Internal::Shell::implementation::PinManager::GetPinRequestContext(
        __int64 a1,
        HANDLE *a2,
        __int64 *a3,
        char a4,
        volatile signed __int32 **a5)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r14
  const WCHAR *v12; // rax
  HRESULT CallerTID; // eax
  const WCHAR *v14; // rax
  int v16; // [rsp+20h] [rbp-50h]
  WCHAR v17; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-28h] BYREF
  DWORD dwTID[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  hObject = 0LL;
  v8 = 0LL;
  *(_QWORD *)dwTID = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 56LL))(a1 + 48);
  v10 = v9;
  v11 = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v8 = v10;
    *(_QWORD *)dwTID = v10;
    v11 = v10;
  }
  wil::GetProcessHandleForClientOfObject(&hObject, v8);
  if ( v11 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)dwTID);
  }
  if ( a4 || !anonymous_namespace_::IsTrustedWindowsPinProcess((__int64)hObject, a5) )
  {
    dwTID[0] = 0;
    CallerTID = CoGetCallerTID(dwTID);
    if ( CallerTID < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1022LL,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        (const char *)(unsigned int)CallerTID,
        v16);
    }
    v14 = PinRequestContext::FromProcessThread(&v17, hObject, dwTID[0]);
    *a2 = hObject;
    hObject = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[1] = *(HANDLE *)v14;
    a2[2] = (HANDLE)*((_QWORD *)v14 + 1);
    *(_QWORD *)v14 = 0LL;
    *((_QWORD *)v14 + 1) = 0LL;
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    if ( hObject )
    {
      CloseHandle(hObject);
    }
  }
  else
  {
    *(_OWORD *)dwTID = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>(a3, &v19);
    v12 = PinRequestContext::FromExplicitContext(&v17, (__int64)hObject, (__int64)dwTID);
    *a2 = hObject;
    hObject = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[1] = *(HANDLE *)v12;
    a2[2] = (HANDLE)*((_QWORD *)v12 + 1);
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 1) = 0LL;
    if ( v18 )
    {
      std::_Ref_count_base::_Decref(v18);
    }
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
  }
  return a2;
}
