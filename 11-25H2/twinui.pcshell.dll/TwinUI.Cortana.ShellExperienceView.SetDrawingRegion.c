/*
 * XREFs of ?SetDrawingRegion@ShellExperienceView@Cortana@TwinUI@@UEAAJ_KE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowRegionAsync@ShellExperienceView@Cortana@TwinUI@@AEAAJPEAUHWND__@@PEAUHRGN__@@H@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::SetDrawingRegion(
        TwinUI::Cortana::ShellExperienceView *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        unsigned __int8 a3)
{
  int v3; // r14d
  __int64 (__fastcall ***v6)(__int64, int *, __int64); // rcx
  HWND v7; // rax
  HWND v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  const char *v12; // r9
  __int64 v13; // rdx
  int RgnBox; // eax
  __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // esi
  tagRECT rc; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a3;
  v6 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 9);
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v6, a2);
  v8 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v9 = TwinUI::Cortana::ShellExperienceView::SetWindowRegionAsync(this, v7, 0LL, v3);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        139LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanashellexperienceview.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    if ( SetPropW(v8, L"UIA_WindowVisibilityOverridden", 0LL) )
    {
      return 0LL;
    }
    v13 = 142LL;
    goto LABEL_16;
  }
  rc = 0LL;
  RgnBox = GetRgnBox((HRGN)a2, &rc);
  v15 = 2LL;
  if ( RgnBox != 1 && (RgnBox != 2 || !IsRectEmpty(&rc)) )
  {
    v15 = 0LL;
  }
  v16 = TwinUI::Cortana::ShellExperienceView::SetWindowRegionAsync(this, v8, (HRGN)a2, v3);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      150LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanashellexperienceview.cpp",
      (const char *)(unsigned int)v16);
    return v17;
  }
  if ( !SetPropW(v8, L"UIA_WindowVisibilityOverridden", (HANDLE)v15) )
  {
    v13 = 153LL;
LABEL_16:
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v13,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanashellexperienceview.cpp",
      v12);
  }
  return 0LL;
}
