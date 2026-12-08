/*
 * XREFs of ?OnRemoteSessionConnected@SwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUhstring@6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Add@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@AEBU?$com_ptr@UIVirtualDesktop@@@6@@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::OnRemoteSessionConnected(
        winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator *this,
        const struct winrt::hstring *a2)
{
  int v4; // eax
  HRESULT v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-19h] BYREF
  __int64 v9; // [rsp+28h] [rbp-11h] BYREF
  PCWSTR sourceString; // [rsp+30h] [rbp-9h] BYREF
  UINT32 length[4]; // [rsp+38h] [rbp-1h] BYREF
  HSTRING string; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE pExceptionObject[24]; // [rsp+50h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( !*((_QWORD *)this + 6) )
  {
    LODWORD(sourceString) = 0;
    *(_OWORD *)length = 0LL;
    winrt::hresult_error::hresult_error(
      (__int64)pExceptionObject,
      winrt::impl::error_illegal_method_call,
      (unsigned int *)&sourceString);
    throw (winrt::hresult_illegal_method_call *)pExceptionObject;
  }
  sourceString = 0LL;
  memset(length, 0, sizeof(length));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         &sourceString,
         (HMODULE)&_ImageBase,
         0x36B2u);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      115LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v4,
      v8);
  }
  string = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
  v5 = WindowsCreateStringReference(sourceString, length[0], &hstringHeader, &string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      119LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v5,
      v8);
  }
  v9 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
         *((_QWORD *)this + 6),
         &GUID_53f5ca0b_158f_4124_900c_057158060b27,
         &v9);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      122LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v6,
      v8);
  }
  v8 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v9 + 160LL))(v9, string, &v8);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      125LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v7,
      v8);
  }
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Add(
    *((RTL_SRWLOCK **)this + 7),
    (__int64 *)a2,
    &v8);
  if ( v8 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
  }
  if ( v9 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
}
