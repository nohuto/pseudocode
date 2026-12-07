/*
 * XREFs of ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeListItem::GetProperty(
        SystemSettings::Personalization::TextInput_ThemeListItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  int Boolean; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx
  SystemSettings::Personalization *v14; // rcx
  const unsigned __int16 *v15; // r8
  double v16; // xmm0_8
  int Double; // eax
  unsigned int v18; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v19; // rcx
  const unsigned __int16 *v20; // r8
  unsigned __int8 v21; // al
  const wchar_t *v22; // rbx
  int v23; // eax
  unsigned int v24; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v25; // rcx
  const unsigned __int16 *v26; // r8
  unsigned __int8 IsImageBackgroundForCustomTheme; // al
  int v28; // eax
  unsigned int v29; // ebx
  const unsigned __int16 *v30; // r8
  int v31; // eax
  int v32; // eax
  unsigned int v33; // ebx
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v34; // rdx
  const unsigned __int16 *v35; // r8
  const unsigned __int16 *BackgroundAcrylicType; // rax
  int v37; // eax
  unsigned int v38; // ebx
  const unsigned __int16 *v39; // r8
  int v40; // eax
  int v41; // eax
  unsigned int v42; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v43; // rcx
  const unsigned __int16 *v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v52; // rcx
  const unsigned __int16 *v53; // r8
  HSTRING BackgroundImagePathWithBrightness; // rax
  int v55; // eax
  unsigned int v56; // ebx
  const unsigned __int16 *v57; // r8
  unsigned int *v58; // r9
  double KeyOpacity; // xmm0_8
  int v60; // eax
  unsigned int v61; // ebx
  const unsigned __int16 *v62; // r8
  double v63; // xmm0_8
  int v64; // eax
  unsigned int v65; // ebx
  const unsigned __int16 *v66; // r8
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  int v68; // eax
  unsigned int v69; // ebx
  const unsigned __int16 *v70; // r8
  HSTRING *v71; // r8
  int ResourceStringById; // eax
  unsigned int v73; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  int v75; // eax
  unsigned int v76; // ebx
  const unsigned __int16 *v77; // r8
  int v78; // eax
  unsigned int v79; // ebx
  const unsigned __int16 *v80; // r8
  int v81; // eax
  unsigned int v82; // ebx
  double v83; // xmm0_8
  int v84; // eax
  unsigned int v85; // ebx
  int Property; // eax
  unsigned int v87; // ebx
  unsigned int ThemeListItemColors; // eax
  int UInt32; // eax
  unsigned int v90; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1803974D8,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 386), a3);
        v10 = Boolean;
        if ( Boolean < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            711LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)Boolean);
          return v10;
        }
      }
      else
      {
        v12 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            715LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v12);
          return v13;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803974A8, v7) )
    {
      if ( SystemSettings::Personalization::GetIsHighContrast(v14) )
      {
        v16 = DOUBLE_0_35;
      }
      else
      {
        v16 = DOUBLE_1_0;
      }
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v16, a3);
      v18 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          721LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Double);
        return v18;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397480, v15) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        v21 = !SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v19);
      }
      else
      {
        v21 = 0;
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl)
          || !*((_BYTE *)this + 386) )
        {
          v22 = (const wchar_t *)*((_QWORD *)this + 37);
          if ( wcscmp_0(v22, L"monochrome") )
          {
            if ( wcscmp_0(v22, L"image") && wcscmp_0(v22, L"theme") )
            {
              v21 = 1;
            }
          }
        }
      }
      v23 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          746LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v23);
        return v24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397458, v20) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v25);
      }
      else
      {
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 37), L"image") == 0;
      }
      v28 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          759LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803979F0, v26) )
    {
      v31 = wcscmp_0(*((const wchar_t **)this + 37), L"theme");
      v32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v31 == 0, a3);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          764LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v32);
        return v33;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803979C0, v30) )
    {
      BackgroundAcrylicType = SystemSettings::Personalization::GetBackgroundAcrylicType(
                                (const wchar_t **)this + 31,
                                v34);
      v37 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3);
      v38 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          768LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v37);
        return v38;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397998, v35) )
    {
      v40 = wcscmp_0(*((const wchar_t **)this + 37), L"monochrome");
      v41 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v40 == 0, a3);
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          773LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v41);
        return v42;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397978, v39)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397950, v44)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397920, v45)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397900, v46)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803978C0, v47)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397890, v48)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180396808, v49)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397858, v50) )
    {
      ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                              v43,
                              (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                              a2);
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      v90 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          781LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)UInt32);
        return v90;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397810, v51) )
    {
      BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                            v52,
                                            (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248));
      v55 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
      v56 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          786LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v55);
        return v56;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803977D8, v53) )
    {
      KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                     (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                     (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                     0,
                     v58);
      v60 = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      v61 = v60;
      if ( v60 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          791LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v60);
        return v61;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803977A8, v57) )
    {
      if ( !wcscmp_0(*((const wchar_t **)this + 38), L"systemaccent") )
      {
        v63 = DOUBLE_0_4;
      }
      else
      {
        v63 = DOUBLE_1_0;
      }
      v64 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v63, a3);
      v65 = v64;
      if ( v64 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          797LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v64);
        return v65;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397790, v62) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      }
      else
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 87);
      }
      v68 = SystemSettings::DataModel::PropValueHelper::CreateString(
              (&off_1802F7640)[3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
              a3);
      v69 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          812LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v68);
        return v69;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397758, v66) )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             *((SystemSettings::DataModel **)this + 47),
                             &string,
                             v71);
      v73 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          817LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        return v73;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v75 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      v76 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          819LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v75);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        return v76;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"IsCustomTheme", v70) )
    {
      v78 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 385), a3);
      v79 = v78;
      if ( v78 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          824LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v78);
        return v79;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397DF0, v77) )
    {
      v81 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1804201E0, a3);
      v82 = v81;
      if ( v81 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          829LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v81);
        return v82;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397DB8, v80) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        v83 = 0.0;
      }
      else
      {
        v83 = DOUBLE_0_2;
      }
      v84 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v83, a3);
      v85 = v84;
      if ( v84 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          834LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v84);
        return v85;
      }
    }
    else
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   (const unsigned __int16 *)a3);
      v87 = Property;
      if ( Property < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          838LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Property);
        return v87;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                           v9);
  }
  return result;
}
