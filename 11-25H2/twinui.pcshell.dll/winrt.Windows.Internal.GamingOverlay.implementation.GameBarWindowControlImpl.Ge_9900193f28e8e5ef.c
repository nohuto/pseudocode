/*
 * XREFs of ?GetAllowPointerActivation@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAA_NUread_lock_required@wil@@@Z
 * Callers:
 *     ?get_AllowPointerActivation@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::GetAllowPointerActivation(
        __int64 a1)
{
  __int64 v1; // r8
  int v2; // eax
  int v3; // eax
  LONG WindowLongW; // ebx
  DWORD LastError; // eax
  __int64 v6; // r8
  bool v7; // bl
  int v9; // [rsp+20h] [rbp-48h]
  unsigned int v10; // [rsp+28h] [rbp-40h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]
  HWND hWnd; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    hWnd = 0LL;
    v13 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 32LL))(v1, &v13);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        629LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v2,
        v9);
    }
    v3 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v13 + 24LL))(v13, &hWnd);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        630LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v3,
        v9);
    }
    SetLastError(0);
    WindowLongW = GetWindowLongW(hWnd, -20);
    v10 = 0;
    v11 = 0LL;
    LastError = GetLastError();
    winrt::check_win32<unsigned long>(LastError, &v10, v6);
    v7 = (WindowLongW & 0x8000000) == 0;
    if ( v13 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
    }
    return v7;
  }
  else if ( *(_BYTE *)(a1 + 153) )
  {
    return *(_BYTE *)(a1 + 152);
  }
  else
  {
    return 1;
  }
}
