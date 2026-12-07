/*
 * XREFs of ?UpdateDockedModeAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     wistd::__function::__func__lambda_5e7eca425d355dd4f47aee6d08ea065a__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall TouchKeyboardExperienceManager::UpdateDockedModeAvailability(TouchKeyboardExperienceManager *this)
{
  int MdmPolicyValue; // eax
  KeyboardHosting::TabTipAdapter *v3; // rdi
  HRESULT v4; // eax
  HSTRING v5; // r14
  HRESULT v6; // eax
  int v7; // eax
  KeyboardHosting::TabTipAdapter *v8; // r14
  HRESULT v9; // eax
  HSTRING v10; // r15
  HRESULT v11; // eax
  int v12; // eax
  KeyboardHosting::TabTipAdapter *v13; // r14
  HRESULT v14; // eax
  HSTRING v15; // r15
  HRESULT v16; // eax
  int v17; // eax
  KeyboardHosting::TabTipAdapter *v18; // r15
  HRESULT v19; // eax
  HSTRING v20; // r12
  HRESULT v21; // eax
  int v22; // eax
  KeyboardHosting::TabTipAdapter *v23; // r15
  HRESULT v24; // eax
  HSTRING v25; // rsi
  HRESULT v26; // eax
  int v27; // eax
  HRESULT v28; // eax
  HSTRING v29; // r14
  HRESULT v30; // eax
  int v31; // eax
  KeyboardHosting::TabTipAdapter *v32; // r14
  HRESULT v33; // eax
  HSTRING v34; // r15
  HRESULT v35; // eax
  int v36; // eax
  KeyboardHosting::TabTipAdapter *v37; // r14
  HRESULT v38; // eax
  HSTRING v39; // r15
  HRESULT v40; // eax
  int v41; // eax
  KeyboardHosting::TabTipAdapter *v42; // r15
  HRESULT v43; // eax
  HSTRING v44; // r12
  HRESULT v45; // eax
  int v46; // eax
  KeyboardHosting::TabTipAdapter *v47; // r15
  HRESULT v48; // eax
  HSTRING v49; // rsi
  HRESULT v50; // eax
  int v51; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v54; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v55; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"ForceTouchKeyboardDockedState");
  v3 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  if ( MdmPolicyValue == 1 )
  {
    string = 0LL;
    v4 = WindowsCreateStringReference(L"0", 1u, &hstringHeader, &string);
    if ( v4 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    }
    v5 = string;
    v55 = 0LL;
    v6 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_split_floating", 0x2Cu, &v54, &v55);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    }
    v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, v55, v5);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2307LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v9 = WindowsCreateStringReference(L"0", 1u, &v54, &v55);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    }
    v10 = v55;
    string = 0LL;
    v11 = WindowsCreateStringReference(
            L"KeyboardLayoutPositionEnabled_handwriting_floating",
            0x32u,
            &hstringHeader,
            &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    }
    v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, string, v10);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2308LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
    }
    v13 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v14 = WindowsCreateStringReference(L"0", 1u, &v54, &v55);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
    }
    v15 = v55;
    string = 0LL;
    v16 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_narrow_floating", 0x2Du, &hstringHeader, &string);
    if ( v16 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
    }
    v17 = KeyboardHosting::TabTipAdapter::SetShellPreference(v13, string, v15);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2309LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
    v18 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v19 = WindowsCreateStringReference(L"0", 1u, &v54, &v55);
    if ( v19 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19);
    }
    v20 = v55;
    string = 0LL;
    v21 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_wide_floating", 0x2Bu, &hstringHeader, &string);
    if ( v21 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
    }
    v22 = KeyboardHosting::TabTipAdapter::SetShellPreference(v18, string, v20);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2310LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
    }
    v23 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v24 = WindowsCreateStringReference(L"0", 1u, &v54, &v55);
    if ( v24 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24);
    }
    v25 = v55;
    string = 0LL;
    v26 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_full_floating", 0x2Bu, &hstringHeader, &string);
    if ( v26 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
    }
    v27 = KeyboardHosting::TabTipAdapter::SetShellPreference(v23, string, v25);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2311LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
    }
  }
  else
  {
    v55 = 0LL;
    v28 = WindowsCreateStringReference(L"1", 1u, &v54, &v55);
    if ( v28 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28);
    }
    v29 = v55;
    string = 0LL;
    v30 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_split_floating", 0x2Cu, &hstringHeader, &string);
    if ( v30 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30);
    }
    v31 = KeyboardHosting::TabTipAdapter::SetShellPreference(v3, string, v29);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2315LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v31);
    }
    v32 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v33 = WindowsCreateStringReference(L"1", 1u, &v54, &v55);
    if ( v33 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v33);
    }
    v34 = v55;
    string = 0LL;
    v35 = WindowsCreateStringReference(
            L"KeyboardLayoutPositionEnabled_handwriting_floating",
            0x32u,
            &hstringHeader,
            &string);
    if ( v35 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v35);
    }
    v36 = KeyboardHosting::TabTipAdapter::SetShellPreference(v32, string, v34);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2316LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v36);
    }
    v37 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v38 = WindowsCreateStringReference(L"1", 1u, &v54, &v55);
    if ( v38 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v38);
    }
    v39 = v55;
    string = 0LL;
    v40 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_narrow_floating", 0x2Du, &hstringHeader, &string);
    if ( v40 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v40);
    }
    v41 = KeyboardHosting::TabTipAdapter::SetShellPreference(v37, string, v39);
    if ( v41 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2317LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v41);
    }
    v42 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v43 = WindowsCreateStringReference(L"1", 1u, &v54, &v55);
    if ( v43 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v43);
    }
    v44 = v55;
    string = 0LL;
    v45 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_wide_floating", 0x2Bu, &hstringHeader, &string);
    if ( v45 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v45);
    }
    v46 = KeyboardHosting::TabTipAdapter::SetShellPreference(v42, string, v44);
    if ( v46 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2318LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v46);
    }
    v47 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v55 = 0LL;
    v48 = WindowsCreateStringReference(L"1", 1u, &v54, &v55);
    if ( v48 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v48);
    }
    v49 = v55;
    string = 0LL;
    v50 = WindowsCreateStringReference(L"KeyboardLayoutPositionEnabled_full_floating", 0x2Bu, &hstringHeader, &string);
    if ( v50 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v50);
    }
    v51 = KeyboardHosting::TabTipAdapter::SetShellPreference(v47, string, v49);
    if ( v51 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2319LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v51);
    }
  }
}
