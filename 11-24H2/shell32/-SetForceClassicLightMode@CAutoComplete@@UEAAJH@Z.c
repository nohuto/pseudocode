/*
 * XREFs of ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z @ 0x180441D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x18014BFB0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020FA6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BAA74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CAutoComplete::SetForceClassicLightMode(CAutoComplete *this, int a2)
{
  _WORD *v4; // rax
  int v5; // edi
  __int64 v6; // rdx
  DWORD SysColor; // eax
  HWND v9; // rcx
  LRESULT v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  HWND v13; // rcx
  LRESULT v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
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
               *((HWND *)this + 160),
               0,
               0);
        if ( v5 < 0 )
        {
          v6 = 773LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v6,
            (int)"shell\\shell32\\autocomp.cpp",
            (const char *)(unsigned int)v5);
          return (unsigned int)v5;
        }
        v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((HWND *)this + 161),
               0,
               0);
        if ( v5 < 0 )
        {
          v6 = 774LL;
          goto LABEL_7;
        }
        v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
               (CAutoComplete *)((char *)this + 1472),
               *((HWND *)this + 162),
               0,
               0);
        if ( v5 < 0 )
        {
          v6 = 775LL;
          goto LABEL_7;
        }
        SetWindowTheme(*((HWND *)this + 161), 0LL, 0LL);
        SetWindowTheme(*((HWND *)this + 162), 0LL, 0LL);
        if ( *((_QWORD *)this + 160) )
        {
          SysColor = GetSysColor(5);
          SendMessageW(*((HWND *)this + 160), 0x1001u, 0LL, SysColor);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
        {
          if ( *((_DWORD *)this + 354) )
          {
            v9 = (HWND)*((_QWORD *)this + 160);
            if ( v9 )
            {
              v10 = SendMessageW(v9, 0x104Eu, 0LL, 0LL);
              if ( v10 )
                AllowDarkModeForWindowWithParentFallback(v10, 0LL, v11, v12);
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
             *((HWND *)this + 160),
             1,
             0);
      if ( v5 < 0 )
      {
        v6 = 798LL;
        goto LABEL_7;
      }
      v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((HWND *)this + 161),
             1,
             0);
      if ( v5 < 0 )
      {
        v6 = 799LL;
        goto LABEL_7;
      }
      v5 = SetDarkModeForWindows::AllowDarkModeForWindow(
             (CAutoComplete *)((char *)this + 1472),
             *((HWND *)this + 162),
             1,
             0);
      if ( v5 < 0 )
      {
        v6 = 800LL;
        goto LABEL_7;
      }
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      SetWindowTheme(*((HWND *)this + 162), L"Explorer", 0LL);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        if ( *((_DWORD *)this + 354) )
        {
          v13 = (HWND)*((_QWORD *)this + 160);
          if ( v13 )
          {
            v14 = SendMessageW(v13, 0x104Eu, 0LL, 0LL);
            if ( v14 )
            {
              LOBYTE(v15) = 1;
              AllowDarkModeForWindowWithParentFallback(v14, v15, v16, v17);
            }
          }
        }
      }
      *((_BYTE *)this + 1441) = 1;
    }
  }
  return 0LL;
}
