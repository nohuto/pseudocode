/*
 * XREFs of ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801812C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037010 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006212C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x180142DFC (-GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18017440C (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801A4D74 (-GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@.c)
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ @ 0x1801A5360 (-GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA-AW4Img.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801A86D4 (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z @ 0x1801A8CFC (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThem.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x1801A8D8C (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A93BC (-IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     wcscmp_0 @ 0x180276104 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeListItem::GetProperty(
        SystemSettings::Personalization::TextInput_ThemeListItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  SystemSettings::Personalization *v7; // rcx
  const unsigned __int16 *v8; // r8
  double v9; // xmm0_8
  int Double; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 result; // rax
  SystemSettings::Personalization::TouchKeyboardSingleton *v14; // rcx
  const unsigned __int16 *v15; // r8
  char v16; // al
  const wchar_t *v17; // rbx
  int Boolean; // eax
  unsigned int v19; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v20; // rcx
  const unsigned __int16 *v21; // r8
  char IsImageBackgroundForCustomTheme; // al
  int v23; // eax
  unsigned int v24; // ebx
  const unsigned __int16 *v25; // r8
  int v26; // eax
  int v27; // eax
  unsigned int v28; // ebx
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v29; // rdx
  const unsigned __int16 *v30; // r8
  const WCHAR *BackgroundAcrylicType; // rax
  int v32; // eax
  unsigned int v33; // ebx
  const unsigned __int16 *v34; // r8
  int v35; // eax
  int v36; // eax
  unsigned int v37; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v38; // rcx
  const unsigned __int16 *v39; // r8
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // r8
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  const unsigned __int16 *v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v47; // rcx
  const unsigned __int16 *v48; // r8
  HSTRING BackgroundImagePathWithBrightness; // rax
  int v50; // eax
  unsigned int v51; // ebx
  const unsigned __int16 *v52; // r8
  double KeyOpacity; // xmm0_8
  int v54; // eax
  unsigned int v55; // ebx
  const unsigned __int16 *v56; // r8
  double v57; // xmm0_8
  int v58; // eax
  unsigned int v59; // ebx
  const unsigned __int16 *v60; // r8
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  int v62; // eax
  unsigned int v63; // ebx
  const unsigned __int16 *v64; // r8
  HSTRING *v65; // r8
  int ResourceStringById; // eax
  unsigned int v67; // ebx
  const WCHAR *StringRawBuffer; // rax
  int v69; // eax
  unsigned int v70; // ebx
  const unsigned __int16 *v71; // r8
  int v72; // eax
  unsigned int v73; // ebx
  const unsigned __int16 *v74; // r8
  int v75; // eax
  unsigned int v76; // ebx
  double v77; // xmm0_8
  int v78; // eax
  unsigned int v79; // ebx
  int Property; // eax
  unsigned int v81; // ebx
  unsigned int ThemeListItemColors; // eax
  int UInt32; // eax
  unsigned int v84; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180318EC0,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      if ( SystemSettings::Personalization::GetIsHighContrast(v7) )
        v9 = DOUBLE_0_35;
      else
        v9 = DOUBLE_1_0;
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v9, a3);
      v12 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x254,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Double);
        return v12;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318E98, v8) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        v16 = !SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v14);
      }
      else
      {
        v17 = (const wchar_t *)*((_QWORD *)this + 37);
        v16 = wcscmp_0(v17, L"monochrome") && wcscmp_0(v17, L"image") && wcscmp_0(v17, L"theme");
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
      v19 = Boolean;
      if ( Boolean < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x263,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Boolean);
        return v19;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318E48, v15) )
    {
      if ( *((_BYTE *)this + 385) )
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v20);
      else
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 37), L"image") == 0;
      v23 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x270,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v23);
        return v24;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319360, v21) )
    {
      v26 = wcscmp_0(*((const wchar_t **)this + 37), L"theme");
      v27 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v26 == 0, a3);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x275,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v27);
        return v28;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319330, v25) )
    {
      BackgroundAcrylicType = (const WCHAR *)SystemSettings::Personalization::GetBackgroundAcrylicType(
                                               (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                                               v29);
      v32 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x279,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v32);
        return v33;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319308, v30) )
    {
      v35 = wcscmp_0(*((const wchar_t **)this + 37), L"monochrome");
      v36 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v35 == 0, a3);
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v36);
        return v37;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803192E8, v34)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803192C0, v39)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319290, v40)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319270, v41)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319230, v42)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319200, v43)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318118, v44)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803191C8, v45) )
    {
      ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                              v38,
                              (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                              (HSTRING)a2);
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      v84 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x286,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)UInt32);
        return v84;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319180, v46) )
    {
      BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                            v47,
                                            (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248));
      v50 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
      v51 = v50;
      if ( v50 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v50);
        return v51;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319148, v48) )
    {
      KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                     (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                     (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                     0);
      v54 = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      v55 = v54;
      if ( v54 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x290,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v54);
        return v55;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319118, v52) )
    {
      if ( !wcscmp_0(*((const wchar_t **)this + 38), L"systemaccent") )
        v57 = DOUBLE_0_4;
      else
        v57 = DOUBLE_1_0;
      v58 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v57, a3);
      v59 = v58;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x296,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v58);
        return v59;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803190E0, v56) )
    {
      if ( *((_BYTE *)this + 385) )
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      else
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 87);
      v62 = SystemSettings::DataModel::PropValueHelper::CreateString(
              (const WCHAR *)(&off_1802C5AD0)[3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
              a3);
      v63 = v62;
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v62);
        return v63;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803190A8, v60) )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*((const WCHAR **)this + 47), &string, v65);
      v67 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::String::~String(&string);
        return v67;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v69 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      v70 = v69;
      if ( v69 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v69);
        Windows::Internal::String::~String(&string);
        return v70;
      }
      Windows::Internal::String::~String(&string);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"IsCustomTheme", v64) )
    {
      v72 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 385), a3);
      v73 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v72);
        return v73;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319760, v71) )
    {
      v75 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1803A9DF0, a3);
      v76 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v75);
        return v76;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319728, v74) )
    {
      if ( *((_BYTE *)this + 385) )
        v77 = 0.0;
      else
        v77 = DOUBLE_0_2;
      v78 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v77, a3);
      v79 = v78;
      if ( v78 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v78);
        return v79;
      }
    }
    else
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   (const unsigned __int16 *)a3);
      v81 = Property;
      if ( Property < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Property);
        return v81;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C3,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                           v11);
  }
  return result;
}
