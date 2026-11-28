/*
 * XREFs of ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x180068518
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18006935C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x180069BF0 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007F2D8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800C9FD8 (SetWindowSubclass.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x18019E110 (-_UpdateGrip@CAutoComplete@@IEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020FA6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_88721af450b62835997854b93c8b5b59_::operator() @ 0x180441140 (_lambda_88721af450b62835997854b93c8b5b59_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAutoComplete::_OnListViewCreate(CAutoComplete *this)
{
  HWND Window; // rax
  LPARAM v3; // r9
  HWND v4; // rax
  HWND v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  struct DiagnosticsInfo *v11; // [rsp+20h] [rbp-79h]
  CAutoComplete *v12; // [rsp+60h] [rbp-39h] BYREF
  int v13[2]; // [rsp+68h] [rbp-31h] BYREF
  int v14; // [rsp+74h] [rbp-25h]
  unsigned int v15[2]; // [rsp+78h] [rbp-21h] BYREF
  const char *v16; // [rsp+80h] [rbp-19h]
  const char *v17; // [rsp+88h] [rbp-11h]
  __int16 v18; // [rsp+90h] [rbp-9h]
  LPARAM lParam[2]; // [rsp+98h] [rbp-1h] BYREF
  __int128 v20; // [rsp+A8h] [rbp+Fh]
  __int128 v21; // [rsp+B8h] [rbp+1Fh]
  __int64 v22; // [rsp+C8h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  Window = (HWND)SHFusionCreateWindowEx(
                   0,
                   L"SysListView32",
                   L"Internet Explorer",
                   0x54005405u,
                   0,
                   0,
                   30000,
                   30000,
                   *((HWND *)this + 160),
                   0LL,
                   g_hinst,
                   0LL);
  *((_QWORD *)this + 161) = Window;
  if ( Window )
  {
    if ( *((_BYTE *)this + 1449) )
      SendMessageW(Window, 0x1001u, 0LL, *((unsigned int *)this + 363));
    if ( SetPropW(*((HWND *)this + 161), L"CAutoComplete_This", this) )
      *((_QWORD *)this + 146) = SetWindowLongPtrW(*((HWND *)this + 161), -4, (LONG_PTR)CAutoComplete::s_ListViewWndProc);
    v3 = 65640LL;
    if ( *((_QWORD *)this + 192) )
    {
      v4 = (HWND)SendMessageW(*((HWND *)this + 161), 0x104Eu, 0LL, 0LL);
      v5 = v4;
      if ( v4 )
        SetWindowPos(v4, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl) )
      {
        v3 = 82024LL;
        if ( *((_DWORD *)this + 356) && v5 && *((_BYTE *)this + 1449) )
        {
          LOBYTE(v6) = 1;
          AllowDarkModeForWindowWithParentFallback(v5, v6, v7, 82024LL);
          v3 = 82024LL;
        }
      }
      else
      {
        v3 = 82024LL;
      }
    }
    SendMessageW(*((HWND *)this + 161), 0x1036u, 0LL, v3);
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    lParam[0] = 3LL;
    lParam[1] = 30000LL;
    SendMessageW(*((HWND *)this + 161), 0x1061u, 0LL, (LPARAM)lParam);
    *((_QWORD *)this + 164) = 0LL;
    *((_QWORD *)this + 162) = SHFusionCreateWindowEx(
                                0,
                                L"ScrollBar",
                                0LL,
                                0x40000005u,
                                0,
                                0,
                                20,
                                *((_DWORD *)this + 353),
                                *((HWND *)this + 160),
                                0LL,
                                g_hinst,
                                0LL);
    v8 = SHFusionCreateWindowEx(
           0,
           L"ScrollBar",
           0LL,
           0x5000000Cu,
           0,
           0,
           20,
           *((_DWORD *)this + 353),
           *((HWND *)this + 160),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)this + 163) = v8;
    if ( v8 )
    {
      SetWindowTheme(*((HWND *)this + 161), L"Explorer", 0LL);
      v12 = this;
      *(_QWORD *)v15 = retaddr;
      v16 = "shell\\shell32\\autocomp.cpp";
      v17 = "AutoComp_ScrollInit";
      v18 = 4301;
      LOBYTE(v9) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
        &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        v9);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
      v10 = lambda_88721af450b62835997854b93c8b5b59_::operator()(&v12);
      if ( v10 < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)v10,
          (int)v13,
          (struct wil::ThreadErrorContext *)0x9EA665,
          (unsigned int)v15,
          v11);
      if ( *(_QWORD *)v13 )
        *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
      SetWindowSubclass(*((HWND *)this + 163), CAutoComplete::s_GripperWndProc, 0LL, (DWORD_PTR)this);
      CAutoComplete::_UpdateGrip(this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
}
