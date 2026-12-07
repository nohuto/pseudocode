/*
 * XREFs of ?InitializeShellPreferencesDesktop@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$OverriddenMonitorSizeFound@PEBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDefaultKeyboardMode@KeyboardHosting@@YAPEBGXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
void __fastcall TouchKeyboardExperienceManager::InitializeShellPreferencesDesktop(TouchKeyboardExperienceManager *this)
{
  int PolicyInt; // eax
  KeyboardHosting *v3; // rcx
  const WCHAR *v4; // rdi
  const WCHAR *DefaultKeyboardMode; // r12
  KeyboardHosting::TabTipAdapter *v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned int v9; // eax
  UINT32 v10; // edx
  HRESULT v11; // eax
  HSTRING v12; // rbx
  HRESULT v13; // eax
  int v14; // eax
  KeyboardHosting::TabTipAdapter *v15; // rdi
  HRESULT v16; // eax
  HSTRING v17; // rbx
  HRESULT v18; // eax
  int v19; // eax
  KeyboardHosting::TabTipAdapter *v20; // rdi
  HRESULT v21; // eax
  HSTRING v22; // rbx
  HRESULT v23; // eax
  int v24; // eax
  KeyboardHosting::TabTipAdapter *v25; // rdi
  HRESULT v26; // eax
  HSTRING v27; // rbx
  HRESULT v28; // eax
  int v29; // eax
  KeyboardHosting::TabTipAdapter *v30; // rdi
  HRESULT v31; // eax
  HSTRING v32; // rbx
  HRESULT v33; // eax
  int v34; // eax
  KeyboardHosting::TabTipAdapter *v35; // rdi
  HRESULT v36; // eax
  HSTRING v37; // rbx
  HRESULT v38; // eax
  int v39; // eax
  KeyboardHosting::TabTipAdapter *v40; // rdi
  HRESULT v41; // eax
  HSTRING v42; // rbx
  HRESULT v43; // eax
  int v44; // eax
  KeyboardHosting::TabTipAdapter *v45; // rdi
  HRESULT v46; // eax
  HSTRING v47; // rbx
  HRESULT v48; // eax
  int v49; // eax
  KeyboardHosting::TabTipAdapter *v50; // rdi
  HRESULT v51; // eax
  HSTRING v52; // rbx
  HRESULT v53; // eax
  int v54; // eax
  KeyboardHosting::TabTipAdapter *v55; // rdi
  HRESULT v56; // eax
  HSTRING v57; // rbx
  HRESULT v58; // eax
  int v59; // eax
  KeyboardHosting::TabTipAdapter *v60; // rdi
  HRESULT v61; // eax
  HSTRING v62; // rbx
  HRESULT v63; // eax
  int v64; // eax
  KeyboardHosting::TabTipAdapter *v65; // rdi
  HRESULT v66; // eax
  HSTRING v67; // rbx
  HRESULT v68; // eax
  int v69; // eax
  KeyboardHosting::TabTipAdapter *v70; // rdi
  HRESULT v71; // eax
  HSTRING v72; // rbx
  HRESULT v73; // eax
  int v74; // eax
  KeyboardHosting::TabTipAdapter *v75; // rdi
  HRESULT v76; // eax
  HSTRING v77; // rbx
  HRESULT v78; // eax
  int v79; // eax
  KeyboardHosting::TabTipAdapter *v80; // rdi
  unsigned int v81; // eax
  UINT32 v82; // edx
  HRESULT v83; // eax
  HSTRING v84; // rbx
  HRESULT v85; // eax
  int v86; // eax
  KeyboardHosting::TabTipAdapter *v87; // rdi
  HRESULT v88; // eax
  HSTRING v89; // rbx
  HRESULT v90; // eax
  int v91; // eax
  KeyboardHosting::TabTipAdapter *v92; // rdi
  HRESULT v93; // eax
  HSTRING v94; // rbx
  HRESULT v95; // eax
  int v96; // eax
  KeyboardHosting::TabTipAdapter *v97; // rdi
  HRESULT v98; // eax
  HSTRING v99; // rbx
  HRESULT v100; // eax
  int v101; // eax
  KeyboardHosting::TabTipAdapter *v102; // rdi
  HRESULT v103; // eax
  HSTRING v104; // rbx
  HRESULT v105; // eax
  int v106; // eax
  KeyboardHosting::TabTipAdapter *v107; // rdi
  HRESULT v108; // eax
  HSTRING v109; // rbx
  HRESULT v110; // eax
  int v111; // eax
  KeyboardHosting::TabTipAdapter *v112; // rdi
  HRESULT v113; // eax
  HSTRING v114; // rbx
  HRESULT v115; // eax
  int v116; // eax
  KeyboardHosting::TabTipAdapter *v117; // rdi
  HRESULT v118; // eax
  HSTRING v119; // rbx
  HRESULT v120; // eax
  int v121; // eax
  KeyboardHosting::TabTipAdapter *v122; // rdi
  HRESULT v123; // eax
  HSTRING v124; // rbx
  HRESULT v125; // eax
  int v126; // eax
  KeyboardHosting::TabTipAdapter *v127; // rdi
  HRESULT v128; // eax
  HSTRING v129; // rbx
  HRESULT v130; // eax
  int v131; // eax
  KeyboardHosting::TabTipAdapter *v132; // rdi
  HRESULT v133; // eax
  HSTRING v134; // rbx
  HRESULT v135; // eax
  int v136; // eax
  KeyboardHosting::TabTipAdapter *v137; // rdi
  const WCHAR *p_hstringHeader; // rax
  HSTRING Reserved1; // rbx
  int v140; // eax
  const WCHAR *v141; // rax
  KeyboardHosting::TabTipAdapter *v142; // rdi
  HRESULT v143; // eax
  HSTRING v144; // rbx
  HRESULT v145; // eax
  int v146; // eax
  KeyboardHosting::TabTipAdapter *v147; // rdi
  HRESULT v148; // eax
  HSTRING v149; // rbx
  HRESULT v150; // eax
  int v151; // eax
  KeyboardHosting::TabTipAdapter *v152; // rdi
  HRESULT v153; // eax
  HSTRING v154; // rbx
  HRESULT v155; // eax
  int v156; // eax
  KeyboardHosting::TabTipAdapter *v157; // rdi
  HRESULT v158; // eax
  HSTRING v159; // rbx
  HRESULT v160; // eax
  int v161; // eax
  KeyboardHosting::TabTipAdapter *v162; // rdi
  HRESULT v163; // eax
  HSTRING v164; // rbx
  HRESULT v165; // eax
  int v166; // eax
  KeyboardHosting::TabTipAdapter *v167; // rdi
  HRESULT v168; // eax
  HSTRING v169; // rbx
  HRESULT v170; // eax
  int v171; // eax
  int v172; // [rsp+28h] [rbp-49h] BYREF
  const WCHAR *v173; // [rsp+30h] [rbp-41h] BYREF
  double v174; // [rsp+38h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-31h] BYREF
  HSTRING string; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER v177; // [rsp+60h] [rbp-11h] BYREF
  HSTRING v178; // [rsp+78h] [rbp+7h] BYREF
  HSTRING_HEADER v179; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v172 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Handwriting", (__int64)L"PanelDefaultModeDocked", (__int64)&v172);
  v3 = retaddr;
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2735LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)PolicyInt);
  }
  v4 = L"floating";
  if ( v172 )
  {
    v4 = L"docked";
  }
  DefaultKeyboardMode = KeyboardHosting::GetDefaultKeyboardMode(v3);
  v6 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  string = 0LL;
  v7 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( v4[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x180251905LL);
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v8);
  v10 = v9 - 1;
  if ( (unsigned int)v8 < v9 )
  {
    v10 = v8;
  }
  v11 = WindowsCreateStringReference(v4, v10, &hstringHeader, &string);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
  }
  v12 = string;
  v178 = 0LL;
  v13 = WindowsCreateStringReference(L"DefaultHandWritingPositionType", 0x1Eu, &v177, &v178);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
  }
  v14 = KeyboardHosting::TabTipAdapter::SetShellPreference(v6, v178, v12);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2748LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
  }
  v15 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v16 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
  }
  v17 = v178;
  string = 0LL;
  v18 = WindowsCreateStringReference(L"SkipCheckCanWideSizeFit", 0x17u, &hstringHeader, &string);
  if ( v18 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
  }
  v19 = KeyboardHosting::TabTipAdapter::SetShellPreference(v15, string, v17);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2749LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
  }
  v20 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v21 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v21 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21);
  }
  v22 = v178;
  string = 0LL;
  v23 = WindowsCreateStringReference(L"SkipCheckCanFullSizeFit", 0x17u, &hstringHeader, &string);
  if ( v23 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23);
  }
  v24 = KeyboardHosting::TabTipAdapter::SetShellPreference(v20, string, v22);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2750LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v24);
  }
  v25 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v26 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v26 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
  }
  v27 = v178;
  string = 0LL;
  v28 = WindowsCreateStringReference(L"Paste_Disabled", 0xEu, &hstringHeader, &string);
  if ( v28 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28);
  }
  v29 = KeyboardHosting::TabTipAdapter::SetShellPreference(v25, string, v27);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2753LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
  }
  v30 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v31 = WindowsCreateStringReference(L"0", 1u, &v177, &v178);
  if ( v31 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v31);
  }
  v32 = v178;
  string = 0LL;
  v33 = WindowsCreateStringReference(L"MultiUserAware", 0xEu, &hstringHeader, &string);
  if ( v33 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v33);
  }
  v34 = KeyboardHosting::TabTipAdapter::SetShellPreference(v30, string, v32);
  if ( v34 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2756LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v34);
  }
  v35 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v36 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v36 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v36);
  }
  v37 = v178;
  string = 0LL;
  v38 = WindowsCreateStringReference(L"AddInputPanelGutter", 0x13u, &hstringHeader, &string);
  if ( v38 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v38);
  }
  v39 = KeyboardHosting::TabTipAdapter::SetShellPreference(v35, string, v37);
  if ( v39 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2759LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v39);
  }
  v40 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v41 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v41 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v41);
  }
  v42 = v178;
  string = 0LL;
  v43 = WindowsCreateStringReference(L"NarrowTwoRowCandidateBar", 0x18u, &hstringHeader, &string);
  if ( v43 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v43);
  }
  v44 = KeyboardHosting::TabTipAdapter::SetShellPreference(v40, string, v42);
  if ( v44 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2762LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v44);
  }
  v45 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v46 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v46 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v46);
  }
  v47 = v178;
  string = 0LL;
  v48 = WindowsCreateStringReference(L"FloatingCandidateWindowEnabled", 0x1Eu, &hstringHeader, &string);
  if ( v48 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v48);
  }
  v49 = KeyboardHosting::TabTipAdapter::SetShellPreference(v45, string, v47);
  if ( v49 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2765LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v49);
  }
  v50 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v51 = WindowsCreateStringReference(L"0", 1u, &v177, &v178);
  if ( v51 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v51);
  }
  v52 = v178;
  string = 0LL;
  v53 = WindowsCreateStringReference(L"SuppressPositionSettingWhenOnly1ItemIsAvailable", 0x2Fu, &hstringHeader, &string);
  if ( v53 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v53);
  }
  v54 = KeyboardHosting::TabTipAdapter::SetShellPreference(v50, string, v52);
  if ( v54 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2767LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v54);
  }
  v55 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v56 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v56 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v56);
  }
  v57 = v178;
  string = 0LL;
  v58 = WindowsCreateStringReference(L"NarrowScalingEnabled", 0x14u, &hstringHeader, &string);
  if ( v58 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v58);
  }
  v59 = KeyboardHosting::TabTipAdapter::SetShellPreference(v55, string, v57);
  if ( v59 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2770LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v59);
  }
  v60 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v61 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v61 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v61);
  }
  v62 = v178;
  string = 0LL;
  v63 = WindowsCreateStringReference(L"WideScalingEnabled", 0x12u, &hstringHeader, &string);
  if ( v63 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v63);
  }
  v64 = KeyboardHosting::TabTipAdapter::SetShellPreference(v60, string, v62);
  if ( v64 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2773LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v64);
  }
  v65 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v66 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v66 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v66);
  }
  v67 = v178;
  string = 0LL;
  v68 = WindowsCreateStringReference(L"IsToolBarEnabled", 0x10u, &hstringHeader, &string);
  if ( v68 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v68);
  }
  v69 = KeyboardHosting::TabTipAdapter::SetShellPreference(v65, string, v67);
  if ( v69 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2776LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v69);
  }
  v70 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v71 = WindowsCreateStringReference(L"ms-settings:regionlanguage", 0x1Au, &v177, &v178);
  if ( v71 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v71);
  }
  v72 = v178;
  string = 0LL;
  v73 = WindowsCreateStringReference(L"KeyboardSettingsLauncherTargetUri", 0x21u, &hstringHeader, &string);
  if ( v73 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v73);
  }
  v74 = KeyboardHosting::TabTipAdapter::SetShellPreference(v70, string, v72);
  if ( v74 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2778LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v74);
  }
  v75 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v76 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v76 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v76);
  }
  v77 = v178;
  string = 0LL;
  v78 = WindowsCreateStringReference(
          L"KeyboardSettingsDevice_IsTypingLauncherPageAvailable",
          0x34u,
          &hstringHeader,
          &string);
  if ( v78 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v78);
  }
  v79 = KeyboardHosting::TabTipAdapter::SetShellPreference(v75, string, v77);
  if ( v79 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2779LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v79);
  }
  v80 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  do
  {
    ++v7;
  }
  while ( DefaultKeyboardMode[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v81 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
  v82 = v81 - 1;
  if ( (unsigned int)v7 < v81 )
  {
    v82 = v7;
  }
  v83 = WindowsCreateStringReference(DefaultKeyboardMode, v82, &v177, &v178);
  if ( v83 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v83);
  }
  v84 = v178;
  string = 0LL;
  v85 = WindowsCreateStringReference(L"DefaultKeyboardMode", 0x13u, &hstringHeader, &string);
  if ( v85 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v85);
  }
  v86 = KeyboardHosting::TabTipAdapter::SetShellPreference(v80, string, v84);
  if ( v86 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2783LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v86);
  }
  v87 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v88 = WindowsCreateStringReference(L"0", 1u, &v177, &v178);
  if ( v88 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v88);
  }
  v89 = v178;
  string = 0LL;
  v90 = WindowsCreateStringReference(L"FuzzyKeyLookupEnabled", 0x15u, &hstringHeader, &string);
  if ( v90 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v90);
  }
  v91 = KeyboardHosting::TabTipAdapter::SetShellPreference(v87, string, v89);
  if ( v91 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2786LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v91);
  }
  v92 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v93 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v93 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v93);
  }
  v94 = v178;
  string = 0LL;
  v95 = WindowsCreateStringReference(L"SupportsThemeChanges", 0x14u, &hstringHeader, &string);
  if ( v95 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v95);
  }
  v96 = KeyboardHosting::TabTipAdapter::SetShellPreference(v92, string, v94);
  if ( v96 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2789LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v96);
  }
  v97 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v98 = WindowsCreateStringReference(L"Desktop", 7u, &v177, &v178);
  if ( v98 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v98);
  }
  v99 = v178;
  string = 0LL;
  v100 = WindowsCreateStringReference(L"SuggestionUIShell", 0x11u, &hstringHeader, &string);
  if ( v100 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v100);
  }
  v101 = KeyboardHosting::TabTipAdapter::SetShellPreference(v97, string, v99);
  if ( v101 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2792LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v101);
  }
  v102 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v103 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v103 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v103);
  }
  v104 = v178;
  string = 0LL;
  v105 = WindowsCreateStringReference(L"SuggestionUI", 0xCu, &hstringHeader, &string);
  if ( v105 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v105);
  }
  v106 = KeyboardHosting::TabTipAdapter::SetShellPreference(v102, string, v104);
  if ( v106 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2793LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v106);
  }
  v107 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v108 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v108 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v108);
  }
  v109 = v178;
  string = 0LL;
  v110 = WindowsCreateStringReference(L"SuggestionUIClipboardHistory", 0x1Cu, &hstringHeader, &string);
  if ( v110 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v110);
  }
  v111 = KeyboardHosting::TabTipAdapter::SetShellPreference(v107, string, v109);
  if ( v111 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2795LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v111);
  }
  v112 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v113 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v113 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v113);
  }
  v114 = v178;
  string = 0LL;
  v115 = WindowsCreateStringReference(L"GifSuggestion", 0xDu, &hstringHeader, &string);
  if ( v115 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v115);
  }
  v116 = KeyboardHosting::TabTipAdapter::SetShellPreference(v112, string, v114);
  if ( v116 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2796LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v116);
  }
  v117 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v118 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v118 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v118);
  }
  v119 = v178;
  string = 0LL;
  v120 = WindowsCreateStringReference(L"SIPSuggestionUI", 0xFu, &hstringHeader, &string);
  if ( v120 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v120);
  }
  v121 = KeyboardHosting::TabTipAdapter::SetShellPreference(v117, string, v119);
  if ( v121 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2798LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v121);
  }
  v122 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v123 = WindowsCreateStringReference(L"ModernUX", 8u, &v177, &v178);
  if ( v123 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v123);
  }
  v124 = v178;
  string = 0LL;
  v125 = WindowsCreateStringReference(L"VisualStyle", 0xBu, &hstringHeader, &string);
  if ( v125 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v125);
  }
  v126 = KeyboardHosting::TabTipAdapter::SetShellPreference(v122, string, v124);
  if ( v126 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2799LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v126);
  }
  v127 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v128 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v128 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v128);
  }
  v129 = v178;
  string = 0LL;
  v130 = WindowsCreateStringReference(L"SuggestionUI_PasteAsPlainText", 0x1Du, &hstringHeader, &string);
  if ( v130 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v130);
  }
  v131 = KeyboardHosting::TabTipAdapter::SetShellPreference(v127, string, v129);
  if ( v131 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2801LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v131);
  }
  v132 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v133 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v133 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v133);
  }
  v134 = v178;
  string = 0LL;
  v135 = WindowsCreateStringReference(L"EnableTransparentAreaInKeyboard", 0x1Fu, &hstringHeader, &string);
  if ( v135 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v135);
  }
  v136 = KeyboardHosting::TabTipAdapter::SetShellPreference(v132, string, v134);
  if ( v136 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2803LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v136);
  }
  v174 = 0.0;
  if ( (unsigned int)GetMonitorSizeOverride(&v174) && v174 >= 5.0 && v174 <= 100.0 )
  {
    std::to_wstring((wchar_t *)&hstringHeader, v174);
    v137 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    p_hstringHeader = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)string > 7 )
    {
      p_hstringHeader = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    v173 = p_hstringHeader;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v179, &v173)[1].Reserved.Reserved1;
    v178 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v177, L"OverrideMonitorSize", 0x14u, 0x13u);
    v140 = KeyboardHosting::TabTipAdapter::SetShellPreference(v137, v178, Reserved1);
    if ( v140 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2812LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v140);
    }
    v141 = (const WCHAR *)&hstringHeader;
    if ( (unsigned __int64)string > 7 )
    {
      v141 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    }
    v173 = v141;
    TouchKeyboardExperienceTelemetryLogger::OverriddenMonitorSizeFound<unsigned short const *>(&v173);
    std::wstring::_Tidy_deallocate(&hstringHeader.Reserved.Reserved1);
  }
  v142 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v143 = WindowsCreateStringReference(L"ModernUX", 8u, &v177, &v178);
  if ( v143 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v143);
  }
  v144 = v178;
  string = 0LL;
  v145 = WindowsCreateStringReference(L"FrameStyle", 0xAu, &hstringHeader, &string);
  if ( v145 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v145);
  }
  v146 = KeyboardHosting::TabTipAdapter::SetShellPreference(v142, string, v144);
  if ( v146 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2817LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v146);
  }
  v147 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v148 = WindowsCreateStringReference(L"ModernUX", 8u, &v177, &v178);
  if ( v148 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v148);
  }
  v149 = v178;
  string = 0LL;
  v150 = WindowsCreateStringReference(L"DropShadowStyle", 0xFu, &hstringHeader, &string);
  if ( v150 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v150);
  }
  v151 = KeyboardHosting::TabTipAdapter::SetShellPreference(v147, string, v149);
  if ( v151 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2820LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v151);
  }
  v152 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v153 = WindowsCreateStringReference(L"ms-settings:personalization-textinput", 0x25u, &v177, &v178);
  if ( v153 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v153);
  }
  v154 = v178;
  string = 0LL;
  v155 = WindowsCreateStringReference(L"PersonalizationSettingsPageUri", 0x1Eu, &hstringHeader, &string);
  if ( v155 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v155);
  }
  v156 = KeyboardHosting::TabTipAdapter::SetShellPreference(v152, string, v154);
  if ( v156 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2823LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v156);
  }
  v157 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v158 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v158 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v158);
  }
  v159 = v178;
  string = 0LL;
  v160 = WindowsCreateStringReference(L"PersonalizationThemeEnabled", 0x1Bu, &hstringHeader, &string);
  if ( v160 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v160);
  }
  v161 = KeyboardHosting::TabTipAdapter::SetShellPreference(v157, string, v159);
  if ( v161 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2826LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v161);
  }
  v162 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v163 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v163 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v163);
  }
  v164 = v178;
  string = 0LL;
  v165 = WindowsCreateStringReference(L"SystemIndependentFontSizeCHS", 0x1Cu, &hstringHeader, &string);
  if ( v165 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v165);
  }
  v166 = KeyboardHosting::TabTipAdapter::SetShellPreference(v162, string, v164);
  if ( v166 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2828LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v166);
  }
  v167 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
  v178 = 0LL;
  v168 = WindowsCreateStringReference(L"1", 1u, &v177, &v178);
  if ( v168 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v168);
  }
  v169 = v178;
  string = 0LL;
  v170 = WindowsCreateStringReference(L"CloudSuggestionUpdateEnabled", 0x1Cu, &hstringHeader, &string);
  if ( v170 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v170);
  }
  v171 = KeyboardHosting::TabTipAdapter::SetShellPreference(v167, string, v169);
  if ( v171 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2831LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v171);
  }
}
