/*
 * XREFs of ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DAE00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007FD30 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1800B6414 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x1801CEEFC (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ @ 0x1801E0FAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemD_ea_1801E0FAC.c)
 *     ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x180201500 (-GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@.c)
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ @ 0x180201AF4 (-GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA-AW4Img.c)
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x180201CB0 (-GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x180204D9C (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z @ 0x180205358 (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThem.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1802053E4 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180205A14 (-IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     wcscmp_0 @ 0x1802C7D54 (wcscmp_0.c)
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
  const WCHAR *BackgroundAcrylicType; // rax
  unsigned int v37; // r8d
  int v38; // eax
  unsigned int v39; // ebx
  const unsigned __int16 *v40; // r8
  int v41; // eax
  int v42; // eax
  unsigned int v43; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v44; // rcx
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // r8
  const unsigned __int16 *v52; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v53; // rcx
  const unsigned __int16 *v54; // r8
  HSTRING BackgroundImagePathWithBrightness; // rax
  int v56; // eax
  unsigned int v57; // ebx
  const unsigned __int16 *v58; // r8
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
  const WCHAR *StringRawBuffer; // rax
  unsigned int v75; // r8d
  int v76; // eax
  unsigned int v77; // ebx
  const unsigned __int16 *v78; // r8
  int v79; // eax
  unsigned int v80; // ebx
  const unsigned __int16 *v81; // r8
  int v82; // eax
  unsigned int v83; // ebx
  double v84; // xmm0_8
  int v85; // eax
  unsigned int v86; // ebx
  int Property; // eax
  unsigned int v88; // ebx
  unsigned int ThemeListItemColors; // eax
  int UInt32; // eax
  unsigned int v91; // ebx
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
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 386), a3);
        v10 = Boolean;
        if ( Boolean < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C7,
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
            (void *)0x2CB,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v12);
          return v13;
        }
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803974A8, v7) )
    {
      if ( SystemSettings::Personalization::GetIsHighContrast(v14) )
        v16 = DOUBLE_0_35;
      else
        v16 = DOUBLE_1_0;
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v16, a3);
      v18 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D1,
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
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl)
          || !*((_BYTE *)this + 386) )
        {
          v22 = (const wchar_t *)*((_QWORD *)this + 37);
          if ( wcscmp_0(v22, L"monochrome") )
          {
            if ( wcscmp_0(v22, L"image") && wcscmp_0(v22, L"theme") )
              v21 = 1;
          }
        }
      }
      v23 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2EA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v23);
        return v24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397458, v20) )
    {
      if ( *((_BYTE *)this + 385) )
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v25);
      else
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 37), L"image") == 0;
      v28 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F7,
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
          (void *)0x2FC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v32);
        return v33;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803979C0, v30) )
    {
      BackgroundAcrylicType = (const WCHAR *)SystemSettings::Personalization::GetBackgroundAcrylicType(
                                               (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                                               v34);
      v38 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3, v37);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x300,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v38);
        return v39;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397998, v35) )
    {
      v41 = wcscmp_0(*((const wchar_t **)this + 37), L"monochrome");
      v42 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v41 == 0, a3);
      v43 = v42;
      if ( v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x305,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v42);
        return v43;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397978, v40)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397950, v45)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397920, v46)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397900, v47)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803978C0, v48)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397890, v49)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180396808, v50)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397858, v51) )
    {
      ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                              v44,
                              (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                              (HSTRING)a2);
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      v91 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)UInt32);
        return v91;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397810, v52) )
    {
      BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                            v53,
                                            (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248));
      v56 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
      v57 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x312,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v56);
        return v57;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803977D8, v54) )
    {
      KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                     (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                     (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                     0);
      v60 = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      v61 = v60;
      if ( v60 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x317,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v60);
        return v61;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803977A8, v58) )
    {
      if ( !wcscmp_0(*((const wchar_t **)this + 38), L"systemaccent") )
        v63 = DOUBLE_0_4;
      else
        v63 = DOUBLE_1_0;
      v64 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v63, a3);
      v65 = v64;
      if ( v64 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v64);
        return v65;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397790, v62) )
    {
      if ( *((_BYTE *)this + 385) )
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      else
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 87);
      v68 = SystemSettings::DataModel::PropValueHelper::CreateString(
              (const WCHAR *)(&off_1802F7640)[3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
              a3,
              (unsigned int)v66);
      v69 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32C,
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
          (void *)0x331,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        return v73;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v76 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v75);
      v77 = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x333,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v76);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
        return v77;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"IsCustomTheme", v70) )
    {
      v79 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 385), a3);
      v80 = v79;
      if ( v79 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x338,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v79);
        return v80;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397DF0, v78) )
    {
      v82 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1804201E0, a3);
      v83 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x33D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v82);
        return v83;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397DB8, v81) )
    {
      if ( *((_BYTE *)this + 385) )
        v84 = 0.0;
      else
        v84 = DOUBLE_0_2;
      v85 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v84, a3);
      v86 = v85;
      if ( v85 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x342,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v85);
        return v86;
      }
    }
    else
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   (const unsigned __int16 *)a3);
      v88 = Property;
      if ( Property < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x346,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Property);
        return v88;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x34A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                           v9);
  }
  return result;
}
