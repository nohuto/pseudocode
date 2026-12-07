/*
 * XREFs of ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIInspectable@@@?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??$Make@VTextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@@12@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ
 *     ?GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z
 *     ?IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_PreviewControl::GetNamedValue(
        SystemSettings::Personalization::TextInput_PreviewControl *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  const unsigned __int16 *v11; // r8
  int v12; // eax
  const unsigned __int16 *v13; // r8
  int Boolean; // ebx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  WCHAR *v17; // rbx
  HSTRING *v18; // r8
  int ResourceStringById; // eax
  unsigned int v20; // esi
  HSTRING v21; // rbx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v26; // rcx
  const unsigned __int16 *v27; // r8
  char IsImageBackgroundForCustomTheme; // al
  const unsigned __int16 *v29; // r8
  int v30; // eax
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v31; // rdx
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *BackgroundAcrylicType; // rax
  const unsigned __int16 *v34; // r8
  int v35; // eax
  SystemSettings::Personalization::TouchKeyboardSingleton *v36; // rcx
  const unsigned __int16 *v37; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v38; // rcx
  char v39; // al
  SystemSettings::Personalization::TouchKeyboardSingleton *v40; // rcx
  const unsigned __int16 *v41; // r8
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  const unsigned __int16 *v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // r8
  const unsigned __int16 *v52; // r8
  const unsigned __int16 *v53; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v54; // rcx
  const unsigned __int16 *v55; // r8
  HSTRING BackgroundImagePathWithBrightness; // rax
  const unsigned __int16 *v57; // r8
  unsigned int *v58; // r9
  double KeyOpacity; // xmm0_8
  const unsigned __int16 *v60; // r8
  unsigned int *v61; // r9
  double v62; // xmm2_8
  const unsigned __int16 *v63; // r8
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v65; // rdx
  HSTRING *v66; // r8
  unsigned int v67; // r9d
  __int64 v68; // rdx
  SystemSettings::Personalization *v69; // rcx
  __int64 v70; // r8
  unsigned int v71; // r9d
  bool IsAppLightTheme; // al
  unsigned int v73; // ecx
  __int64 v74; // rdx
  HSTRING *v75; // r8
  unsigned int v76; // r9d
  SystemSettings::Personalization::TouchKeyboardSingleton *v77; // rcx
  unsigned int v78; // eax
  bool IsLightTheme; // al
  const unsigned __int16 *v80; // r8
  double v81; // xmm0_8
  const unsigned __int16 *v82; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v83; // rcx
  const unsigned __int16 *v84; // r8
  HSTRING CHSIMEBackgroundImagePathWithBrightness; // rbx
  const unsigned __int16 *v86; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v87; // rcx
  const unsigned __int16 *v88; // r8
  int CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated; // eax
  SystemSettings::Personalization *v90; // rcx
  const unsigned __int16 *v91; // r8
  double v92; // xmm0_8
  const unsigned __int16 *v93; // r8
  __int64 v94; // rsi
  __int64 (__fastcall *v95)(__int64, HSTRING *); // rbx
  int v96; // eax
  __int64 v97; // rdx
  bool *v98; // rdx
  const unsigned __int16 *v99; // r8
  unsigned int v100; // ecx
  const unsigned __int16 *v101; // r8
  enum BackgroundType *v102; // rdx
  SystemSettings::Personalization *v103; // rcx
  char IsTextInputPreviewVisible; // al
  const unsigned __int16 *v105; // r8
  enum BackgroundType *v106; // rdx
  SystemSettings::Personalization *v107; // rcx
  char v108; // al
  unsigned int ThemeListItemColors; // eax
  unsigned int v110[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319710, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji,>((SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji **)&string);
    v7 = string;
    v8 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
           string,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        973LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v8);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
      return v9;
    }
LABEL_5:
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803196E8, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping,>((SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping **)&string);
    v7 = string;
    v12 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
            string,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        978LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v12);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
      return v9;
    }
    goto LABEL_5;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803196B8, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 982LL;
    goto LABEL_14;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319690, v13) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319570, v16) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1000LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319520, v23) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(word_1803A9E20, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1005LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803194D0, v24) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(&word_1803A9E20 + 1), a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1010LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318E48, v25) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v26);
      }
      else
      {
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 44), L"image") == 0;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1023LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319360, v27) )
    {
      v30 = wcscmp_0(*((const wchar_t **)this + 44), L"theme");
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v30 == 0, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1028LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319330, v29) )
    {
      BackgroundAcrylicType = SystemSettings::Personalization::GetBackgroundAcrylicType(
                                (const wchar_t **)this + 38,
                                v31);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1032LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319308, v32) )
    {
      v35 = wcscmp_0(*((const wchar_t **)this + 44), L"monochrome");
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v35 == 0, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1037LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319480, v34) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        v39 = SystemSettings::Personalization::TouchKeyboardSingleton::IsCHSIMEImageBackgroundForCustomTheme(v36)
           || SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v38);
      }
      else
      {
        v39 = wcscmp_0(*((const wchar_t **)this + 44), L"image") == 0;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v39, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1052LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803192E8, v37)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803192C0, v41)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v42)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319430, v43)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803193E0, v44)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319230, v45)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319200, v46)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v47)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v48)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318118, v49)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803191C8, v50)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v51)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319388, v52) )
    {
      ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                              v40,
                              (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                              a2);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1061LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B78, v53) )
    {
      BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                            v54,
                                            (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1066LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B60, v55) )
    {
      KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                     (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                     (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                     0,
                     v58);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1071LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B40, v57) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        v62 = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                1,
                v61);
      }
      else if ( *((_DWORD *)this + 86) < 0x64u )
      {
        v62 = (100.0 - (double)*((int *)this + 86)) / 100.0;
      }
      else
      {
        v62 = 0.0;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v62, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1086LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803190E0, v60) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      }
      else
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 101);
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                  + 3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated
                  + 2),
                  a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1101LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319B18, v63) )
    {
      SystemSettings::Personalization::GenerateAccentColors(
        (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
        v65,
        v66,
        v67);
      IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v69, v68, v70, v71);
      v73 = SystemSettings::Personalization::m_accentColorLight2;
      if ( IsAppLightTheme )
      {
        v73 = SystemSettings::Personalization::m_accentColorDark1;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v73, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1106LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319AE0, (const unsigned __int16 *)v66) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        string = 0LL;
        Boolean = SystemSettings::DataModel::WindowsCreateString(
                    (SystemSettings::DataModel *)L"SuggestionTextColor",
                    (unsigned __int16 *)&string,
                    v75);
        if ( Boolean >= 0 )
        {
          v78 = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                  v77,
                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                  (SystemSettings::DataModel *)string);
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v78, a3);
          if ( Boolean >= 0 )
          {
            return 0LL;
          }
          v15 = 1115LL;
        }
        else
        {
          v15 = 1113LL;
        }
      }
      else
      {
        IsLightTheme = SystemSettings::Personalization::IsLightTheme(
                         (SystemSettings::Personalization *)*((unsigned int *)this + 76),
                         v74,
                         (__int64)v75,
                         v76);
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(!IsLightTheme ? 0xFFFFFF : 0, a3);
        if ( Boolean >= 0 )
        {
          return 0LL;
        }
        v15 = 1120LL;
      }
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319728, (const unsigned __int16 *)v75) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        v81 = 0.0;
      }
      else
      {
        v81 = DOUBLE_0_2;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v81, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1126LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319AA0, v80) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(0.3, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1130LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319A50, v82) )
    {
      CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
                                                  v83,
                                                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
      if ( SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)CHSIMEBackgroundImagePathWithBrightness,
             &LocaleName,
             v86) )
      {
        CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                                    v87,
                                                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(CHSIMEBackgroundImagePathWithBrightness, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1139LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319A08, v84) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated();
      }
      else
      {
        CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 101);
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                  + 3 * CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated
                  + 2),
                  a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1154LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803199E8, v88) )
    {
      if ( SystemSettings::Personalization::GetIsHighContrast(v90) )
      {
        v92 = DOUBLE_0_35;
      }
      else
      {
        v92 = DOUBLE_1_0;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v92, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1159LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317928, v91) )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)v110, (RTL_SRWLOCK *)this + 63);
      v94 = *((_QWORD *)this + 64);
      if ( v94 )
      {
        string = 0LL;
        v95 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v94 + 96LL);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)&string);
        v96 = v95(v94, &string);
        Boolean = v96;
        if ( v96 < 0 )
        {
          v97 = 1171LL;
LABEL_136:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v97,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v96);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&string);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v110);
          return (unsigned int)Boolean;
        }
        v96 = wil::com_ptr_t<Windows::Storage::Streams::IRandomAccessStream,wil::err_returncode_policy>::copy_to<IInspectable>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&string,
                a3);
        Boolean = v96;
        if ( v96 < 0 )
        {
          v97 = 1172LL;
          goto LABEL_136;
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&string);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v110);
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317610, v93) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317758, v99) )
      {
        LODWORD(string) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)string == 1 )
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1198LL;
          }
          else
          {
            IsTextInputPreviewVisible = SystemSettings::Personalization::IsTextInputPreviewVisible(v103, v102);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsTextInputPreviewVisible, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1203LL;
          }
        }
        else
        {
          v15 = 1194LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317720, v101) )
      {
        LODWORD(string) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)string == 1 )
          {
            v108 = SystemSettings::Personalization::IsTextInputPreviewVisible(v107, v106);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v108, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1218LL;
          }
          else
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1213LL;
          }
        }
        else
        {
          v15 = 1209LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180317708, v105) )
      {
        LODWORD(string) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)string )
          {
            switch ( (_DWORD)string )
            {
              case 2:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1232LL;
                break;
              case 3:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Uniform", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1236LL;
                break;
              case 4:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1240LL;
                break;
              case 1:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1244LL;
                break;
              default:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1248LL;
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
            v15 = 1228LL;
          }
        }
        else
        {
          v15 = 1224LL;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
        if ( Boolean >= 0 )
        {
          return 0LL;
        }
        v15 = 1253LL;
      }
      goto LABEL_14;
    }
    LOBYTE(string) = 0;
    Boolean = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                (SystemSettings::Personalization *)&string,
                v98);
    if ( Boolean < 0 )
    {
      v15 = 1178LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    v100 = 0;
    v110[0] = 0;
    if ( !(_BYTE)string )
    {
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                  v110);
      if ( Boolean < 0 )
      {
        v15 = 1187LL;
        goto LABEL_14;
      }
      v100 = v110[0];
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v100, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1189LL;
    goto LABEL_14;
  }
  v17 = L"SystemSettings_Personalize_TextInput_Page_Subtitle_Text_Server";
  if ( !IsOS(0x1Du) )
  {
    v17 = L"SystemSettings_Personalize_TextInput_Page_Subtitle_Text";
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v17, &string, v18);
  v20 = ResourceStringById;
  v21 = string;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v20 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      WindowsDeleteString(v21);
      return 0LL;
    }
    v22 = 995LL;
  }
  else
  {
    v22 = 994LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)(unsigned int)ResourceStringById);
  WindowsDeleteString(v21);
  return v20;
}
