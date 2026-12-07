/*
 * XREFs of ?GetWindowBand@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAIUread_lock_required@wil@@@Z
 * Callers:
 *     ?get_WindowBand@?$produce@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@UIGameBarWindowControl@3456@@impl@winrt@@UEAAHPEAI@Z
 * Callees:
 *     ??$check_win32@K@winrt@@YAXKAEBUslim_source_location@impl@0@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::GetWindowBand(
        __int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // ebx
  int v3; // eax
  int v4; // eax
  DWORD LastError; // eax
  __int64 v6; // r8
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-40h] BYREF
  __int128 v10; // [rsp+28h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  if ( v1 )
  {
    v11 = 0LL;
    v13 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 32LL))(v1, &v13);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        775LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v3,
        v9);
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v11);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        776LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)(unsigned int)v4,
        v9);
    }
    v12 = 0;
    SetLastError(0);
    if ( !(unsigned int)GetWindowBand(v11, (__int64)&v12) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        779LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
        (const char *)0x8000FFFFLL,
        v9);
    }
    v9 = 0;
    v10 = 0LL;
    LastError = GetLastError();
    winrt::check_win32<unsigned long>(LastError, (unsigned int *)&v9, v6);
    v7 = v12;
    if ( v13 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
    }
    return v7;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 164) )
    {
      return *(unsigned int *)(a1 + 160);
    }
    return v2;
  }
}
