/*
 * XREFs of ?BuildAdditionalArgsString@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetActivateArgs@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callees:
 *     ??$?0$0ICE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0ICE@G@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAppsUseLightTheme@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetColorPrevalenceEnabled@CortanaDesktopExperienceView@@AEAA_NXZ
 *     ?GetStuckPlace@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?IsTraySearchBoxVisible@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CortanaDesktopExperienceView::BuildAdditionalArgsString(
        CortanaDesktopExperienceView *this,
        ExperienceManagerUtils *a2,
        HMONITOR a3,
        HSTRING *a4)
{
  unsigned int v7; // ebx
  HSTRING Reserved1; // rbx
  HRESULT v9; // eax
  __int64 v10; // rdx
  CortanaDesktopExperienceView *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r9d
  unsigned __int32 v14; // ebx
  bool ColorPrevalenceEnabled; // al
  const wchar_t *v16; // rcx
  HSTRING_HEADER *v17; // rax
  HRESULT v18; // eax
  bool v19; // si
  int StuckPlace; // ebx
  const wchar_t *v21; // rax
  HSTRING_HEADER *v22; // rax
  HRESULT v23; // eax
  HRESULT v24; // eax
  __int64 v25; // rdx
  HSTRING v26; // rbx
  HRESULT v27; // eax
  HRESULT IsTraySearchBoxVisible; // eax
  __int64 v29; // rdx
  const wchar_t *v30; // rax
  HSTRING_HEADER *v31; // rax
  HMONITOR v32; // rax
  HRESULT v33; // eax
  __int64 v34; // rdx
  const wchar_t *v35; // rax
  HSTRING_HEADER *v36; // rax
  __int64 v37; // rdx
  SearchAppDesktopExperienceView *v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // r9d
  bool AppsUseLightTheme; // al
  const wchar_t *v42; // rcx
  HSTRING_HEADER *v43; // rax
  HRESULT v44; // eax
  unsigned int v45; // r9d
  __int64 v46; // rdx
  int BOOLWithREGSAM; // eax
  int v48; // ecx
  const wchar_t *v49; // rax
  HSTRING_HEADER *v50; // rax
  bool v52; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v54; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string2; // [rsp+48h] [rbp-B8h] BYREF
  int v56[2]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v57; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v58; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v59; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v60; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v61; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v63; // [rsp+88h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING string1; // [rsp+C0h] [rbp-40h]
  WCHAR sourceString[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v67[76]; // [rsp+D4h] [rbp-2Ch] BYREF
  WCHAR v68[2]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v69[76]; // [rsp+124h] [rbp+24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *a4 = 0LL;
  v7 = ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)a3, a2, a3);
  *(_DWORD *)sourceString = 0;
  memset_0(v67, 0, 0x40uLL);
  _o__itow_s(v7, (__int64)sourceString, 34LL, 10LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, sourceString)[1].Reserved.Reserved1;
  string1 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&SpeechTextInputHeight=", 0x18u, 0x17u);
  v9 = WindowsConcatString(string1, Reserved1, &string);
  v14 = v9;
  if ( v9 >= 0 )
  {
    newString = 0LL;
    ColorPrevalenceEnabled = CortanaDesktopExperienceView::GetColorPrevalenceEnabled(v11, v10, v12, v13);
    v16 = L"&ColorPrevalenceEnabled=true";
    if ( !ColorPrevalenceEnabled )
    {
      v16 = L"&ColorPrevalenceEnabled=false";
    }
    *(_QWORD *)v56 = v16;
    WindowsDeleteString(newString);
    newString = 0LL;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)v56);
    v18 = WindowsConcatString(string, (HSTRING)v17[1].Reserved.Reserved1, &newString);
    v14 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1557LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v18);
LABEL_7:
      WindowsDeleteString(newString);
LABEL_55:
      newString = 0LL;
      goto LABEL_56;
    }
    v54 = 0LL;
    v19 = 0;
    v56[0] = 0;
    StuckPlace = CortanaDesktopExperienceView::GetStuckPlace(this, (HMONITOR)a2, (enum EDGEUI_TRAYSTUCKPLACE *)v56);
    if ( StuckPlace >= 0 )
    {
      v19 = v56[0] == 3;
      StuckPlace = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1808LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)StuckPlace);
    }
    if ( StuckPlace < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1821LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)StuckPlace);
    }
    v21 = L"&PersonaOnlySupported=true";
    if ( !v19 )
    {
      v21 = L"&PersonaOnlySupported=false";
    }
    *(_QWORD *)v56 = v21;
    WindowsDeleteString(v54);
    v54 = 0LL;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)v56);
    v23 = WindowsConcatString(newString, (HSTRING)v22[1].Reserved.Reserved1, &v54);
    v14 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1562LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v23);
LABEL_17:
      WindowsDeleteString(v54);
      v54 = 0LL;
      goto LABEL_7;
    }
    string2 = 0LL;
    v61 = 0;
    v24 = CortanaDesktopExperienceView::GetStuckPlace(this, (HMONITOR)a2, (enum EDGEUI_TRAYSTUCKPLACE *)&v61);
    v14 = v24;
    if ( v24 < 0 )
    {
      v25 = 1567LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v24);
LABEL_21:
      WindowsDeleteString(string2);
      string2 = 0LL;
      goto LABEL_17;
    }
    *(_DWORD *)v68 = 0;
    memset_0(v69, 0, 0x40uLL);
    _o__itow_s(v61, (__int64)v68, 34LL, 10LL);
    WindowsDeleteString(string2);
    string2 = 0LL;
    v26 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, v68)[1].Reserved.Reserved1;
    string1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"&TaskbarOrientation=", 0x15u, 0x14u);
    v24 = WindowsConcatString(string1, v26, &string2);
    v14 = v24;
    if ( v24 < 0 )
    {
      v25 = 1570LL;
      goto LABEL_20;
    }
    v57 = 0LL;
    WindowsDeleteString(0LL);
    v57 = 0LL;
    v27 = WindowsConcatString(v54, string2, &v57);
    v14 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1573LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v27);
LABEL_26:
      WindowsDeleteString(v57);
      v57 = 0LL;
      goto LABEL_21;
    }
    v58 = 0LL;
    v52 = 0;
    IsTraySearchBoxVisible = CortanaDesktopExperienceView::IsTraySearchBoxVisible(this, (HMONITOR)a2, &v52);
    v14 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v29 = 1578LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)IsTraySearchBoxVisible);
LABEL_30:
      WindowsDeleteString(v58);
      v58 = 0LL;
      goto LABEL_26;
    }
    v30 = L"&SearchBoxInTaskbar=true";
    if ( !v52 )
    {
      v30 = L"&SearchBoxInTaskbar=false";
    }
    *(_QWORD *)v56 = v30;
    WindowsDeleteString(v58);
    v58 = 0LL;
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)v56);
    IsTraySearchBoxVisible = WindowsConcatString(v57, (HSTRING)v31[1].Reserved.Reserved1, &v58);
    v14 = IsTraySearchBoxVisible;
    if ( IsTraySearchBoxVisible < 0 )
    {
      v29 = 1580LL;
      goto LABEL_29;
    }
    v59 = 0LL;
    *(_QWORD *)v56 = 0LL;
    v32 = MonitorFromPoint(0LL, 1u);
    v52 = 0;
    v33 = CortanaDesktopExperienceView::IsTraySearchBoxVisible(this, v32, &v52);
    v14 = v33;
    if ( v33 >= 0 )
    {
      v35 = L"&SearchBoxInTaskbarPrimaryMonitor=true";
      if ( !v52 )
      {
        v35 = L"&SearchBoxInTaskbarPrimaryMonitor=false";
      }
      *(_QWORD *)v56 = v35;
      WindowsDeleteString(v59);
      v59 = 0LL;
      v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)v56);
      v33 = WindowsConcatString(v58, (HSTRING)v36[1].Reserved.Reserved1, &v59);
      v14 = v33;
      if ( v33 >= 0 )
      {
        v60 = 0LL;
        AppsUseLightTheme = SearchAppDesktopExperienceView::GetAppsUseLightTheme(v38, v37, v39, v40);
        v42 = L"&AppsUseLightTheme=true";
        if ( !AppsUseLightTheme )
        {
          v42 = L"&AppsUseLightTheme=false";
        }
        *(_QWORD *)v56 = v42;
        WindowsDeleteString(v60);
        v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)v56);
        v44 = WindowsConcatString(v59, (HSTRING)v43[1].Reserved.Reserved1, &v60);
        v14 = v44;
        if ( v44 >= 0 )
        {
          v56[0] = 0;
          BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                             HKEY_CURRENT_USER,
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                             L"HideFileExt",
                             v45,
                             v56);
          v48 = v56[0];
          if ( BOOLWithREGSAM < 0 )
          {
            v48 = 0;
          }
          v49 = L"&HideFileExtensions=true";
          if ( !v48 )
          {
            v49 = L"&HideFileExtensions=false";
          }
          *(_QWORD *)v56 = v49;
          v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v63, (const WCHAR **)v56);
          v44 = WindowsConcatString(v60, (HSTRING)v50[1].Reserved.Reserved1, a4);
          v14 = v44;
          if ( v44 >= 0 )
          {
            WindowsDeleteString(v60);
            v60 = 0LL;
            WindowsDeleteString(v59);
            v59 = 0LL;
            WindowsDeleteString(v58);
            v58 = 0LL;
            WindowsDeleteString(v57);
            v57 = 0LL;
            WindowsDeleteString(string2);
            string2 = 0LL;
            WindowsDeleteString(v54);
            v54 = 0LL;
            WindowsDeleteString(newString);
            v14 = 0;
            goto LABEL_55;
          }
          v46 = 1598LL;
        }
        else
        {
          v46 = 1594LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v46,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
          (const char *)(unsigned int)v44);
        WindowsDeleteString(v60);
        v60 = 0LL;
        goto LABEL_38;
      }
      v34 = 1589LL;
    }
    else
    {
      v34 = 1587LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v33);
LABEL_38:
    WindowsDeleteString(v59);
    v59 = 0LL;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1552LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)(unsigned int)v9);
LABEL_56:
  WindowsDeleteString(string);
  return v14;
}
