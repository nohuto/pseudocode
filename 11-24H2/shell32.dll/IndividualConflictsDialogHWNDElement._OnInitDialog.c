/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$test_watcher@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnIndividualConflictsDialog@@@details@wil@@QEAA_NXZ
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z
 *     ?ApplyThemeToElement@IndividualConflictsDialogHWNDElement@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResourceStringCoAllocFormatMessage
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(
        IndividualConflictsDialogHWNDElement *this,
        __int64 a2,
        __int64 a3)
{
  int Element; // edi
  HWND Parent; // rax
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  unsigned __int16 v9; // ax
  __int64 Descendent; // rbx
  struct DirectUI::DUIXmlParser *v11; // rax
  __int64 StyleSheet; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  __int64 v31; // rbx
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  unsigned __int16 v34; // ax
  __int64 v35; // r15
  unsigned int v36; // ebx
  __int64 v37; // r8
  __int64 v38; // rbx
  unsigned __int16 v39; // ax
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rdx
  unsigned __int16 v46; // ax
  __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // edi
  volatile signed __int32 **v50; // rbx
  volatile signed __int32 *v51; // rax
  HWND v52; // rcx
  HWND v53; // rcx
  int v55; // [rsp+20h] [rbp-89h]
  int v56; // [rsp+30h] [rbp-79h] BYREF
  __int64 v57; // [rsp+38h] [rbp-71h] BYREF
  __int64 v58; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v59; // [rsp+48h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-59h] BYREF
  __int64 v61; // [rsp+58h] [rbp-51h] BYREF
  LPVOID v62; // [rsp+60h] [rbp-49h] BYREF
  LPVOID v63; // [rsp+68h] [rbp-41h] BYREF
  void **v64; // [rsp+70h] [rbp-39h] BYREF
  char v65[48]; // [rsp+78h] [rbp-31h] BYREF
  volatile signed __int32 *v66; // [rsp+A8h] [rbp-1h]
  _DWORD v67[3]; // [rsp+B0h] [rbp+7h]
  __m128i si128; // [rsp+BCh] [rbp+13h]
  int v69; // [rsp+CCh] [rbp+23h]
  int v70; // [rsp+D0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v59 = 0;
  LOBYTE(a3) = 1;
  Element = DirectUI::HWNDElement::Initialize((__int64)this, *((_QWORD *)this + 37), a3, 0LL, 0LL, (__int64)&v59);
  if ( Element >= 0 )
  {
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (IndividualConflictsDialogHWNDElement *)((char *)this + 696),
      *((HWND *)this + 37));
    Parent = GetParent(*((HWND *)this + 37));
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (IndividualConflictsDialogHWNDElement *)((char *)this + 696),
      Parent);
    v6 = *((_DWORD *)this + 162);
    pv = 0LL;
    v7 = v6 - *((_DWORD *)this + 168);
    *(_DWORD *)(*((_QWORD *)this + 61) + 84LL) = v7;
    CoTaskMemFree(pv);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v6 != 1) + 33204, &pv, v6) >= 0 )
    {
      SetWindowTextW(*((HWND *)this + 37), (LPCWSTR)pv);
    }
    v57 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
    Element = DirectUI::DUIXmlParser::CreateElement(
                (__int64)ParserForThread,
                (__int64)L"idTileHostConflicts",
                (__int64)this,
                0LL,
                0LL,
                (__int64)&v57);
    if ( Element >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        if ( v57 )
        {
          v58 = 0LL;
          v9 = StrToID((__int64)L"eltRoot");
          Descendent = DirectUI::Element::FindDescendent(v57, v9);
          if ( Descendent )
          {
            v11 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
            if ( (int)DirectUI::DUIXmlParser::GetSheet(
                        (__int64)v11,
                        (__int64)L"idConflictsSheet_DarkModeAware",
                        (__int64)&v58) >= 0 )
            {
              StyleSheet = DirectUI::Value::GetStyleSheet(v58);
              DirectUI::Element::SetSheet(Descendent, StyleSheet);
            }
          }
        }
      }
      v13 = element_cast<DirectUI::HWNDElement>(v57);
      *((_QWORD *)this + 36) = v13;
      LOBYTE(v14) = 1;
      DirectUI::HWNDElement::SetParentSizeControl(v13, v14);
      LOBYTE(v15) = 1;
      DirectUI::HWNDElement::SetScreenCenter(*((_QWORD *)this + 36), v15);
      LOBYTE(v16) = 1;
      DirectUI::Element::SetAccessible(*((_QWORD *)this + 36), v16);
      IndividualConflictsDialogHWNDElement::UpdateMainElementSize(this);
      v17 = StrToID((__int64)L"eltGlobalSourceCheckbox");
      v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
      *((_QWORD *)this + 38) = element_cast<CheckboxElement>(v18);
      v19 = StrToID((__int64)L"eltGlobalDestinationCheckbox");
      v20 = DirectUI::Element::FindDescendent((__int64)this, v19);
      *((_QWORD *)this + 39) = element_cast<CheckboxElement>(v20);
      v21 = StrToID((__int64)L"eltScroll");
      v22 = DirectUI::Element::FindDescendent((__int64)this, v21);
      *((_QWORD *)this + 41) = element_cast<DirectUI::ScrollViewer>(v22);
      v23 = StrToID((__int64)L"eltTopSpacer");
      *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent((__int64)this, v23);
      v24 = StrToID((__int64)L"eltBottomSpacer");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent((__int64)this, v24);
      v25 = StrToID((__int64)L"eltTileArea");
      *((_QWORD *)this + 44) = DirectUI::Element::FindDescendent((__int64)this, v25);
      v26 = StrToID((__int64)L"Continue");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent((__int64)this, v26);
      v27 = StrToID((__int64)L"eltSkipCheckbox");
      v28 = DirectUI::Element::FindDescendent((__int64)this, v27);
      *((_QWORD *)this + 49) = element_cast<CheckboxElement>(v28);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        v29 = StrToID((__int64)L"Cancel");
        v30 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v29);
        *((_QWORD *)this + 48) = v30;
        IndividualConflictsDialogHWNDElement::ApplyThemeToElement(this, v30, 1);
        IndividualConflictsDialogHWNDElement::ApplyThemeToElement(this, *((struct DirectUI::Element **)this + 47), 1);
        v31 = *((_QWORD *)this + 36);
        v32 = StrToID((__int64)L"VerticalScrollBar");
        v33 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v31, v32);
        IndividualConflictsDialogHWNDElement::ApplyThemeToElement(this, v33, 1);
      }
      v34 = StrToID((__int64)L"eltHeaderDetails");
      v35 = DirectUI::Element::FindDescendent((__int64)this, v34);
      v67[0] = -1;
      v67[1] = 33190;
      v67[2] = 33210;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v69 = 33211;
      v70 = 33210;
      v36 = v67[*((int *)this + 132)];
      v63 = 0LL;
      CoTaskMemFree(0LL);
      Element = TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v36,
                  v37,
                  (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExCoAlloc,
                  v55,
                  (char *)&v63);
      if ( Element >= 0 )
      {
        Element = DirectUI::Element::SetContentString(v35, (__int64)v63);
        if ( Element >= 0 )
        {
          v62 = 0LL;
          CoTaskMemFree(0LL);
          Element = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v7 != 1), &v62, v7);
          if ( Element >= 0 )
          {
            v38 = *((_QWORD *)this + 49);
            v39 = StrToID((__int64)L"eltSkipCheckboxLabel");
            v40 = DirectUI::Element::FindDescendent(v38, v39);
            Element = DirectUI::Element::SetContentString(v40, (__int64)v62);
            if ( Element >= 0 )
            {
              if ( *((_DWORD *)this + 162) == *((_DWORD *)this + 168) )
              {
                DirectUI::Element::SetEnabled(*((_QWORD *)this + 49), 0LL);
              }
              v61 = 0LL;
              if ( (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 24LL))(v40, &v61) )
              {
                v42 = *((_QWORD *)this + 49);
                v43 = v61;
                v44 = DirectUI::Element::AccNameProp(v41);
                DirectUI::Element::SetValue(v42, v44, 1LL, v43);
              }
              Element = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
              CValuePtr::Release((CValuePtr *)&v61);
            }
          }
          CoTaskMemFree(v62);
        }
      }
      CoTaskMemFree(v63);
      if ( Element >= 0 )
      {
        LOBYTE(v45) = 1;
        DirectUI::Element::SetVisible(*((_QWORD *)this + 36), v45);
        v46 = StrToID((__int64)L"Cancel");
        v47 = DirectUI::Element::FindDescendent((__int64)this, v46);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 168LL))(v47);
      }
    }
    DirectUI::Element::EndDefer((__int64)this, v59);
    CoTaskMemFree(pv);
    if ( Element >= 0 )
    {
      v56 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
                  L"SkipSameDateAndSize",
                  0,
                  &v56) < 0
        || (v49 = 1, !v56) )
      {
        v49 = 0;
      }
      LOBYTE(v48) = v49;
      DirectUI::Element::SetSelected(*((_QWORD *)this + 49), v48);
      *(_DWORD *)(*((_QWORD *)this + 61) + 80LL) = (unsigned __int8)v49;
      Element = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode((__int64)this, v49);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
  {
    v50 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data((volatile signed __int32 **)this + 92);
    v64 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v65,
      (struct wil::details::IFailureCallback *)&v64,
      0LL,
      1);
    v51 = *v50;
    v66 = v51;
    if ( v51 )
    {
      _InterlockedIncrement(v51 + 70);
    }
    if ( Element < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1891LL,
        (__int64)"shell\\shell32\\individualconflictsdialog.cpp",
        (const char *)(unsigned int)Element);
    }
    v52 = (HWND)*((_QWORD *)this + 37);
    if ( Element < 0 )
    {
      EndDialog(v52, 3LL);
    }
    else
    {
      ShowWindow(v52, 5);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WhiteFlashOnIndividualConflictsDialog>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WhiteFlashOnIndividualConflictsDialog>::GetImpl'::`2'::impl) )
      {
        RedrawWindow(*((HWND *)this + 37), 0LL, 0LL, 0x180u);
      }
    }
    tip2::test_watcher<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::~test_watcher<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>((__int64)&v64);
  }
  else
  {
    v53 = (HWND)*((_QWORD *)this + 37);
    if ( Element < 0 )
    {
      EndDialog(v53, 3LL);
    }
    else
    {
      ShowWindow(v53, 5);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WhiteFlashOnIndividualConflictsDialog>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WhiteFlashOnIndividualConflictsDialog>::GetImpl'::`2'::impl) )
      {
        RedrawWindow(*((HWND *)this + 37), 0LL, 0LL, 0x180u);
      }
    }
  }
  return 0LL;
}
