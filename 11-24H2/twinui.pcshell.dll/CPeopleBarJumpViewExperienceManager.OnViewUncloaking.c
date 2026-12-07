/*
 * XREFs of ?OnViewUncloaking@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetMonitorWorkArea@CPeopleBarJumpViewExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPeopleBarJumpViewExperienceManager::OnViewUncloaking(
        CPeopleBarJumpViewExperienceManager *this,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 a3))
{
  HWND v3; // rbx
  HSTRING v4; // r8
  const WCHAR *StringRawBuffer; // rax
  const char *v6; // r9
  int v7; // ecx
  unsigned int v8; // edx
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // ebx
  int v14; // ecx
  int v15; // ecx
  int MonitorWorkArea; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+30h] [rbp-38h]
  struct tagRECT v23; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               a2[3],
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       *((Microsoft::WRL::Wrappers::Details **)this + 40),
                       0LL,
                       v4) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 40), 0LL);
    if ( !SetWindowTextW(v3, StringRawBuffer) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB9,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
        v6);
    }
  }
  v7 = *((_DWORD *)this + 67);
  v8 = 15;
  if ( v7 )
  {
    v9 = v7 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v8 = 7;
        }
      }
      else
      {
        v8 = 11;
      }
    }
    else
    {
      v8 = 13;
    }
  }
  else
  {
    v8 = 14;
  }
  v11 = CSingleViewShellExperience::ShowBorder((__int64)this + 8, v8, 1LL, 0LL, 0LL);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      188LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
  }
  v12 = *((_DWORD *)this + 67);
  v13 = 92;
  if ( v12 )
  {
    v14 = v12 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          v13 = 90;
        }
      }
      else
      {
        v13 = 88;
      }
    }
    else
    {
      v13 = 91;
    }
  }
  else
  {
    v13 = 89;
  }
  v23 = 0LL;
  MonitorWorkArea = CPeopleBarJumpViewExperienceManager::GetMonitorWorkArea(
                      (CPeopleBarJumpViewExperienceManager *)((char *)this - 48),
                      &v23);
  if ( MonitorWorkArea < 0 )
  {
    v18 = 209LL;
LABEL_26:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorWorkArea);
    return 0LL;
  }
  MonitorWorkArea = CExperienceManagerAnimationHelper::Begin(
                      (__int64)this + 328,
                      *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 4),
                      v13 | 0x200000u,
                      v17,
                      v20,
                      v21,
                      v22,
                      (__int64)&v23);
  if ( MonitorWorkArea < 0 )
  {
    v18 = 212LL;
    goto LABEL_26;
  }
  return 0LL;
}
