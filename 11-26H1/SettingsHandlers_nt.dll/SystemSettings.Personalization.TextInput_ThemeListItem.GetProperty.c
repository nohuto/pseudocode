/*
 * XREFs of ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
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
  const unsigned __int16 *BackgroundAcrylicType; // rax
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
  unsigned int *v53; // r9
  double KeyOpacity; // xmm0_8
  int v55; // eax
  unsigned int v56; // ebx
  const unsigned __int16 *v57; // r8
  double v58; // xmm0_8
  int v59; // eax
  unsigned int v60; // ebx
  const unsigned __int16 *v61; // r8
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  int v63; // eax
  unsigned int v64; // ebx
  const unsigned __int16 *v65; // r8
  HSTRING *v66; // r8
  int ResourceStringById; // eax
  unsigned int v68; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  int v70; // eax
  unsigned int v71; // ebx
  const unsigned __int16 *v72; // r8
  int v73; // eax
  unsigned int v74; // ebx
  const unsigned __int16 *v75; // r8
  int v76; // eax
  unsigned int v77; // ebx
  double v78; // xmm0_8
  int v79; // eax
  unsigned int v80; // ebx
  int Property; // eax
  unsigned int v82; // ebx
  unsigned int ThemeListItemColors; // eax
  int UInt32; // eax
  unsigned int v85; // ebx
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
      {
        v9 = DOUBLE_0_35;
      }
      else
      {
        v9 = DOUBLE_1_0;
      }
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v9, a3);
      v12 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          596LL,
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
          611LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Boolean);
        return v19;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318E48, v15) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v20);
      }
      else
      {
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 37), L"image") == 0;
      }
      v23 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          624LL,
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
          629LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v27);
        return v28;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319330, v25) )
    {
      BackgroundAcrylicType = SystemSettings::Personalization::GetBackgroundAcrylicType(
                                (const wchar_t **)this + 31,
                                v29);
      v32 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          633LL,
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
          638LL,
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
                              a2);
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      v85 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          646LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)UInt32);
        return v85;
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
          651LL,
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
                     0,
                     v53);
      v55 = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      v56 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          656LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v55);
        return v56;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319118, v52) )
    {
      if ( !wcscmp_0(*((const wchar_t **)this + 38), L"systemaccent") )
      {
        v58 = DOUBLE_0_4;
      }
      else
      {
        v58 = DOUBLE_1_0;
      }
      v59 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v58, a3);
      v60 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          662LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v59);
        return v60;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803190E0, v57) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      }
      else
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 87);
      }
      v63 = SystemSettings::DataModel::PropValueHelper::CreateString(
              (&off_1802C5AD0)[3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
              a3);
      v64 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          677LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v63);
        return v64;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803190A8, v61) )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*((WCHAR **)this + 47), &string, v66);
      v68 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          682LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::String::~String(&string);
        return v68;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v70 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      v71 = v70;
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          684LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v70);
        Windows::Internal::String::~String(&string);
        return v71;
      }
      Windows::Internal::String::~String(&string);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"IsCustomTheme", v65) )
    {
      v73 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 385), a3);
      v74 = v73;
      if ( v73 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          689LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v73);
        return v74;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319760, v72) )
    {
      v76 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1803A9DF0, a3);
      v77 = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          694LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v76);
        return v77;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180319728, v75) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        v78 = 0.0;
      }
      else
      {
        v78 = DOUBLE_0_2;
      }
      v79 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v78, a3);
      v80 = v79;
      if ( v79 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          699LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v79);
        return v80;
      }
    }
    else
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   (const unsigned __int16 *)a3);
      v82 = Property;
      if ( Property < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          703LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Property);
        return v82;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C3,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                           v11);
  }
  return result;
}
