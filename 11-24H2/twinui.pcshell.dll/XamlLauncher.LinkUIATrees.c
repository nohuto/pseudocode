/*
 * XREFs of ?LinkUIATrees@XamlLauncher@@AEAAX_N@Z
 * Callers:
 *     ?OnCortanaWithoutStartShowing@XamlLauncher@@UEAAXXZ
 *     ?OnDeviceUnlockedWithLauncherAndCortanaShowing@XamlLauncher@@UEAAXXZ
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ
 * Callees:
 *     ??$LinkingUIATrees@II@StartWindowTelemetry@@SAX$$QEAI0@Z
 *     ??$UnlinkingUIATrees@II@StartWindowTelemetry@@SAX$$QEAI0@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z
 *     ?GetWindowHandle@UndockedSearchAppExperienceManager@@UEAAJPEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlLauncher::LinkUIATrees(XamlLauncher *this, char a2)
{
  UndockedSearchAppExperienceManager *v3; // rcx
  __int64 (__fastcall *v4)(UndockedSearchAppExperienceManager *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *); // rax
  CStartExperienceManager *v5; // rcx
  __int64 (__fastcall *v6)(CStartExperienceManager *, unsigned __int64 *); // rax
  int v7; // eax
  const char *v8; // r9
  const char *v9; // r9
  const char *v10; // r9
  int WindowHandle; // eax
  int v12; // eax
  const char *v13; // r9
  HWND v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v16; // [rsp+40h] [rbp+10h] BYREF
  int v17; // [rsp+50h] [rbp+20h] BYREF
  HWND hWnd; // [rsp+58h] [rbp+28h] BYREF

  v14[0] = 0LL;
  v3 = (UndockedSearchAppExperienceManager *)*((_QWORD *)this + 22);
  hWnd = 0LL;
  if ( v3 && *((_QWORD *)this + 21) )
  {
    v4 = *(__int64 (__fastcall **)(UndockedSearchAppExperienceManager *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v3 + 456LL);
    if ( a2 )
    {
      if ( (int)v4(v3, (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&hWnd) >= 0
        && IsWindow(hWnd) )
      {
        v5 = (CStartExperienceManager *)*((_QWORD *)this + 21);
        v6 = *(__int64 (__fastcall **)(CStartExperienceManager *, unsigned __int64 *))(*(_QWORD *)v5 + 320LL);
        v7 = v6 == CStartExperienceManager::GetWindowHandle
           ? CStartExperienceManager::GetWindowHandle(v5, (unsigned __int64 *)v14)
           : v6(v5, (unsigned __int64 *)v14);
        if ( v7 >= 0 && IsWindow(v14[0]) )
        {
          v16 = (int)hWnd;
          v17 = (int)v14[0];
          StartWindowTelemetry::LinkingUIATrees<unsigned int,unsigned int>(&v17, &v16);
          if ( !SetPropW(hWnd, L"CrossProcessParentHWND", v14[0]) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x79C,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              v8);
          }
          if ( !SetPropW(v14[0], L"CrossProcessChildHWND", hWnd) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x79D,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              v9);
          }
          if ( !SetPropW(hWnd, L"NonComponentUIWindow", HANDLE_FLAG_INHERIT) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x7A0,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              v10);
          }
          RemovePropW(hWnd, L"UIA_WindowPatternEnabled");
        }
      }
    }
    else
    {
      if ( v4 == UndockedSearchAppExperienceManager::GetWindowHandle )
      {
        WindowHandle = UndockedSearchAppExperienceManager::GetWindowHandle(
                         v3,
                         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&hWnd);
      }
      else
      {
        WindowHandle = v4(v3, (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&hWnd);
      }
      if ( WindowHandle >= 0 )
      {
        if ( IsWindow(hWnd) )
        {
          RemovePropW(hWnd, L"CrossProcessParentHWND");
          RemovePropW(hWnd, L"NonComponentUIWindow");
          if ( !SetPropW(hWnd, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x7B4,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              v13);
          }
        }
      }
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 21) + 320LL))(*((_QWORD *)this + 21), v14) >= 0
        && IsWindow(v14[0]) )
      {
        RemovePropW(v14[0], L"CrossProcessChildHWND");
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 472LL))(*((_QWORD *)this + 22));
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1980LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v12);
      }
      v16 = (int)hWnd;
      v17 = (int)v14[0];
      StartWindowTelemetry::UnlinkingUIATrees<unsigned int,unsigned int>(&v17, &v16);
    }
  }
}
