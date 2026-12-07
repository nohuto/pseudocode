/*
 * XREFs of ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIInspectable@@@?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??$Make@VTextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@@12@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetCurrentBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ
 *     ?GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ
 *     ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetNamedValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  const unsigned __int16 *v11; // r8
  int v12; // eax
  const unsigned __int16 *v13; // r8
  int Boolean; // ebx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v19; // rcx
  const unsigned __int16 *v20; // r8
  char IsTouchkeyboardImageBackgroundExisting; // al
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v24; // rcx
  const unsigned __int16 *v25; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v26; // rcx
  char v27; // al
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v28; // rcx
  const unsigned __int16 *v29; // r8
  unsigned int v30; // r9d
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  HSTRING *v36; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v37; // rcx
  unsigned int v38; // r9d
  HSTRING *v39; // r8
  __int64 v40; // rdx
  SystemSettings::Personalization *v41; // rcx
  const unsigned __int16 *v42; // r8
  unsigned int v43; // r9d
  bool IsAppLightTheme; // al
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v45; // rcx
  const unsigned __int16 *v46; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v47; // rcx
  HSTRING BackgroundImagePathWithBrightness; // rax
  const unsigned __int16 *v49; // r8
  int CurrentBackgroundImageStretchType; // eax
  SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *v51; // rcx
  const unsigned __int16 *v52; // r8
  bool *v53; // r9
  __int64 v54; // r8
  const unsigned __int16 *v55; // r8
  const unsigned __int16 *v56; // r8
  const unsigned __int16 *v57; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v58; // rcx
  const unsigned __int16 *v59; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v60; // rcx
  HSTRING CHSIMEBackgroundImagePathWithBrightness; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v62; // rcx
  HSTRING v63; // rax
  const unsigned __int16 *v64; // r8
  int CurrentCHSIMEBackgroundImageStretchType; // eax
  SystemSettings::Personalization *v66; // rcx
  const unsigned __int16 *v67; // r8
  double v68; // xmm0_8
  const unsigned __int16 *v69; // r8
  PVOID Ptr; // rsi
  __int64 (__fastcall *v71)(PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **)); // rbx
  int v72; // eax
  __int64 v73; // rdx
  bool *v74; // rdx
  const unsigned __int16 *v75; // r8
  unsigned int v76; // ecx
  const unsigned __int16 *v77; // r8
  enum BackgroundType *v78; // rdx
  SystemSettings::Personalization *v79; // rcx
  char IsTextInputPreviewVisible; // al
  const unsigned __int16 *v81; // r8
  enum BackgroundType *v82; // rdx
  SystemSettings::Personalization *v83; // rcx
  char v84; // al
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v85; // rcx
  unsigned int v86; // r9d
  HSTRING v87[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 (__fastcall ***v89)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319710, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji,>((SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji **)&v89);
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v89;
    v8 = (**v89)(v89, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2066LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v8);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v7)[2])(v7);
      return v9;
    }
LABEL_5:
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v7)[2])(v7);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803196E8, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping,>((SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping **)&v89);
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))v89;
    v12 = (**v89)(v89, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2071LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v12);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v7)[2])(v7);
      return v9;
    }
    goto LABEL_5;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803196B8, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2075LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319570, v13) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2080LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319520, v16) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(word_1803A9FE8, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2085LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803194D0, v17) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(&word_1803A9FE8 + 1), a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2090LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318E48, v18) )
  {
    IsTouchkeyboardImageBackgroundExisting = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v19);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsTouchkeyboardImageBackgroundExisting, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2095LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319308, v20) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2099LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031AE18, v22) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2103LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319480, v23) )
  {
    if ( SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(v24)
      || (v27 = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v26)) != 0 )
    {
      v27 = 1;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v27, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2109LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v25)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v29)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v31)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v32)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319230, v33)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B18, v34) )
  {
    LODWORD(v89) = 0;
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
      v28,
      a2,
      (unsigned int *)&v89,
      v30);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)v89, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2117LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319AE0, v35) )
  {
    LODWORD(v89) = 0;
    v87[0] = 0LL;
    Boolean = SystemSettings::DataModel::WindowsCreateString(
                (SystemSettings::DataModel *)L"SuggestionTextColor",
                (unsigned __int16 *)v87,
                v36);
    if ( Boolean >= 0 )
    {
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
        v37,
        (SystemSettings::Personalization *)v87[0],
        (unsigned int *)&v89,
        v38);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)v89, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2125LL;
    }
    else
    {
      v15 = 2123LL;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803192E8, (const unsigned __int16 *)v36)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803192C0, (const unsigned __int16 *)v39)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319388, (const unsigned __int16 *)v39)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319430, (const unsigned __int16 *)v39)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803193E0, (const unsigned __int16 *)v39) )
  {
    v87[0] = 0LL;
    Boolean = SystemSettings::DataModel::WindowsCreateString(
                (SystemSettings::DataModel *)L"WindowColor",
                (unsigned __int16 *)v87,
                v39);
    if ( Boolean >= 0 )
    {
      LODWORD(v89) = 0;
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
        v85,
        (SystemSettings::Personalization *)v87[0],
        (unsigned int *)&v89,
        v86);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)v89, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2137LL;
    }
    else
    {
      v15 = 2134LL;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319200, (const unsigned __int16 *)v39) )
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v41, v40, (__int64)v42, v43);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(IsAppLightTheme ? 0xFFFFFF : 0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2142LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B78, v42) )
  {
    if ( !SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v45) )
    {
      return 0LL;
    }
    BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(v47);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2149LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803190E0, v46) )
  {
    CurrentBackgroundImageStretchType = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundImageStretchType();
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                + 3 * CurrentBackgroundImageStretchType
                + 2),
                a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2156LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B60, v49) )
  {
    v54 = 0LL;
LABEL_70:
    SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetKeyOpacityValue(v51, a3, v54, v53);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B40, v52) )
  {
    v54 = 1LL;
    goto LABEL_70;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319728, v55) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(0.0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2168LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319AA0, v56) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(0.3, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2172LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319A50, v57) )
  {
    if ( SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(v58) )
    {
      CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(v60);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(CHSIMEBackgroundImagePathWithBrightness, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2179LL;
    }
    else
    {
      if ( !SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v60) )
      {
        return 0LL;
      }
      v63 = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(v62);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v63, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2184LL;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319A08, v59) )
  {
    CurrentCHSIMEBackgroundImageStretchType = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundImageStretchType();
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                + 3 * CurrentCHSIMEBackgroundImageStretchType
                + 2),
                a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2191LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803199E8, v64) )
  {
    if ( SystemSettings::Personalization::GetIsHighContrast(v66) )
    {
      v68 = DOUBLE_0_35;
    }
    else
    {
      v68 = DOUBLE_1_0;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v68, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2196LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317928, v67) )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)v87, this + 45);
    Ptr = this[46].Ptr;
    if ( Ptr )
    {
      v89 = 0LL;
      v71 = *(__int64 (__fastcall **)(PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **)))(*(_QWORD *)Ptr + 96LL);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)&v89);
      v72 = v71(Ptr, &v89);
      Boolean = v72;
      if ( v72 < 0 )
      {
        v73 = 2208LL;
LABEL_99:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v73,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
          (const char *)(unsigned int)v72);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v89);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v87);
        return (unsigned int)Boolean;
      }
      v72 = wil::com_ptr_t<Windows::Storage::Streams::IRandomAccessStream,wil::err_returncode_policy>::copy_to<IInspectable>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v89,
              a3);
      Boolean = v72;
      if ( v72 < 0 )
      {
        v73 = 2209LL;
        goto LABEL_99;
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v89);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v87);
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317610, v69) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317758, v75) )
    {
      LODWORD(v89) = 0;
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                  (enum DESKTOP_WALLPAPER_POSITION *)&v89);
      if ( Boolean >= 0 )
      {
        if ( (_DWORD)v89 == 1 )
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( Boolean >= 0 )
          {
            return 0LL;
          }
          v15 = 2235LL;
        }
        else
        {
          IsTextInputPreviewVisible = SystemSettings::Personalization::IsTextInputPreviewVisible(v79, v78);
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsTextInputPreviewVisible, a3);
          if ( Boolean >= 0 )
          {
            return 0LL;
          }
          v15 = 2240LL;
        }
      }
      else
      {
        v15 = 2231LL;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317720, v77) )
    {
      LODWORD(v89) = 0;
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                  (enum DESKTOP_WALLPAPER_POSITION *)&v89);
      if ( Boolean >= 0 )
      {
        if ( (_DWORD)v89 == 1 )
        {
          v84 = SystemSettings::Personalization::IsTextInputPreviewVisible(v83, v82);
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v84, a3);
          if ( Boolean >= 0 )
          {
            return 0LL;
          }
          v15 = 2255LL;
        }
        else
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( Boolean >= 0 )
          {
            return 0LL;
          }
          v15 = 2250LL;
        }
      }
      else
      {
        v15 = 2246LL;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317708, v81) )
    {
      LODWORD(v89) = 0;
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                  (enum DESKTOP_WALLPAPER_POSITION *)&v89);
      if ( Boolean >= 0 )
      {
        if ( (_DWORD)v89 )
        {
          switch ( (_DWORD)v89 )
          {
            case 2:
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
              if ( Boolean >= 0 )
              {
                return 0LL;
              }
              v15 = 2269LL;
              break;
            case 3:
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Uniform", a3);
              if ( Boolean >= 0 )
              {
                return 0LL;
              }
              v15 = 2273LL;
              break;
            case 4:
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
              if ( Boolean >= 0 )
              {
                return 0LL;
              }
              v15 = 2277LL;
              break;
            case 1:
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
              if ( Boolean >= 0 )
              {
                return 0LL;
              }
              v15 = 2281LL;
              break;
            default:
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
              if ( Boolean >= 0 )
              {
                return 0LL;
              }
              v15 = 2285LL;
              break;
          }
        }
        else
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
          if ( Boolean >= 0 )
          {
            return 0LL;
          }
          v15 = 2265LL;
        }
      }
      else
      {
        v15 = 2261LL;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::CSettingBase::GetProperty(
                  (SystemSettings::DataModel::CSettingBase *)this,
                  (HSTRING)a2,
                  a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2290LL;
    }
    goto LABEL_14;
  }
  LOBYTE(v89) = 0;
  Boolean = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
              (SystemSettings::Personalization *)&v89,
              v74);
  if ( Boolean >= 0 )
  {
    v76 = 0;
    LODWORD(v87[0]) = 0;
    if ( !(_BYTE)v89 )
    {
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                  (unsigned int *)v87);
      if ( Boolean < 0 )
      {
        v15 = 2224LL;
        goto LABEL_14;
      }
      v76 = (unsigned int)v87[0];
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v76, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2226LL;
    goto LABEL_14;
  }
  v15 = 2215LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)Boolean);
  return (unsigned int)Boolean;
}
