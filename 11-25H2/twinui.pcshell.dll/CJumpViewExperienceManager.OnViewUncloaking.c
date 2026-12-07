/*
 * XREFs of ?OnViewUncloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall CJumpViewExperienceManager::OnViewUncloaking(
        CJumpViewExperienceManager *this,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 a3))
{
  HWND v3; // rdi
  __int64 v4; // rdx
  HSTRING v6; // r8
  const WCHAR *StringRawBuffer; // rax
  const char *v8; // r9
  int v9; // ecx
  int v10; // edi
  int v11; // ecx
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+28h] [rbp-20h]
  __int64 v19; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               a2[3],
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  if ( !SetPropA(v3, "AttachToDesktop", HANDLE_FLAG_INHERIT) )
  {
    v4 = 631LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  if ( !SetPropA(v3, "NoWindowCallbacks", HANDLE_FLAG_INHERIT) )
  {
    v4 = 632LL;
    goto LABEL_3;
  }
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       *((Microsoft::WRL::Wrappers::Details **)this + 46),
                       0LL,
                       v6) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 46), 0LL);
    if ( !SetWindowTextW(v3, StringRawBuffer) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x27B,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v8);
    }
  }
  if ( *((_QWORD *)this + 14) )
  {
    CSingleViewShellExperience::SetWindowBand((__int64)this + 88);
  }
  v9 = *((_DWORD *)this + 110);
  v10 = 92;
  if ( v9 )
  {
    v11 = v9 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v10 = 90;
        }
      }
      else
      {
        v10 = 88;
      }
    }
    else
    {
      v10 = 91;
    }
  }
  else
  {
    v10 = 89;
  }
  CSingleViewShellExperience::ShowBorder((__int64)this + 88, 0, 0LL, 0LL, 0LL);
  if ( *((_DWORD *)this + 111) == 3 )
  {
    v13 = DwmpBeginTransitionRequest(64LL);
    if ( v13 >= 0 )
    {
      v13 = DwmpEndTransitionRequest(64LL);
      if ( v13 >= 0 )
      {
        goto LABEL_25;
      }
      v14 = 669LL;
    }
    else
    {
      v14 = 667LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_25:
    v16 = CExperienceManagerAnimationHelper::Begin(
            (__int64)this + 376,
            *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 14),
            v10 | 0x200000u,
            v15,
            v17,
            v18,
            v19,
            (__int64)this + 468);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        672LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  return 0LL;
}
