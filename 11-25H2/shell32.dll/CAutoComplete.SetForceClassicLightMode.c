/*
 * XREFs of ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAutoComplete::SetForceClassicLightMode(CAutoComplete *this, int a2)
{
  _WORD *v4; // rax
  int v5; // edi
  __int64 v6; // rdx
  DWORD SysColor; // eax
  HWND v9; // rcx
  LRESULT v10; // rax
  HWND v11; // rcx
  LRESULT v12; // rax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  v4 = (_WORD *)*((_QWORD *)this + 188);
  if ( v4 && *v4 )
  {
    if ( a2 )
    {
      if ( *((_BYTE *)this + 1441) )
      {
        v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((_QWORD *)this + 160),
               0,
               0);
        if ( v5 < 0 )
        {
          v6 = 772LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v6,
            (__int64)"shell\\shell32\\autocomp.cpp",
            (const char *)(unsigned int)v5);
          return (unsigned int)v5;
        }
        v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((_QWORD *)this + 161),
               0,
               0);
        if ( v5 < 0 )
        {
          v6 = 773LL;
          goto LABEL_7;
        }
        v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((_QWORD *)this + 162),
               0,
               0);
        if ( v5 < 0 )
        {
          v6 = 774LL;
          goto LABEL_7;
        }
        SetWindowTheme(*((HWND *)this + 161), 0LL, 0LL);
        SetWindowTheme(*((HWND *)this + 162), 0LL, 0LL);
        if ( *((_QWORD *)this + 160) )
        {
          SysColor = GetSysColor(5);
          SendMessageW(*((HWND *)this + 160), 0x1001u, 0LL, SysColor);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
        {
          if ( *((_DWORD *)this + 354) )
          {
            v9 = (HWND)*((_QWORD *)this + 160);
            if ( v9 )
            {
              v10 = SendMessageW(v9, 0x104Eu, 0LL, 0LL);
              if ( v10 )
              {
                AllowDarkModeForWindowWithParentFallback(v10, 0LL);
              }
            }
          }
        }
        *((_BYTE *)this + 1441) = 0;
      }
    }
    else if ( !*((_BYTE *)this + 1441) )
    {
      v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((_QWORD *)this + 160),
             1,
             0);
      if ( v5 < 0 )
      {
        v6 = 797LL;
        goto LABEL_7;
      }
      v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((_QWORD *)this + 161),
             1,
             0);
      if ( v5 < 0 )
      {
        v6 = 798LL;
        goto LABEL_7;
      }
      v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((_QWORD *)this + 162),
             1,
             0);
      if ( v5 < 0 )
      {
        v6 = 799LL;
        goto LABEL_7;
      }
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      SetWindowTheme(*((HWND *)this + 162), L"Explorer", 0LL);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        if ( *((_DWORD *)this + 354) )
        {
          v11 = (HWND)*((_QWORD *)this + 160);
          if ( v11 )
          {
            v12 = SendMessageW(v11, 0x104Eu, 0LL, 0LL);
            if ( v12 )
            {
              LOBYTE(v13) = 1;
              AllowDarkModeForWindowWithParentFallback(v12, v13);
            }
          }
        }
      }
      *((_BYTE *)this + 1441) = 1;
    }
  }
  return 0LL;
}
