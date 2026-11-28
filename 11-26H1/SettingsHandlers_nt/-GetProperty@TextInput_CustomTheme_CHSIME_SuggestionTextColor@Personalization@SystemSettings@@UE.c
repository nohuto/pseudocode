/*
 * XREFs of ?GetProperty@TextInput_CustomTheme_CHSIME_SuggestionTextColor@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018D5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037010 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006212C (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801AAAD0 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor::GetProperty(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_SuggestionTextColor *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int Boolean; // ebx
  __int64 v10; // rdx
  HRESULT UInt32; // eax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v13; // rcx
  unsigned __int32 v14; // edi
  __int64 v15; // rdx
  struct IInspectable **v16; // rdx
  int v17; // esi
  const unsigned __int16 *v18; // r8
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v21; // [rsp+58h] [rbp+20h] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6370, (const unsigned __int16 *)a3)
    && !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6350, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6318, v7) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
      if ( Boolean < 0 )
      {
        v10 = 1496LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
          (const char *)(unsigned int)Boolean);
        return (unsigned int)Boolean;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031A630, v8) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"SystemSettings_Personalize_TextInput_CustomTheme_ColorDialog_CHSIME_SuggestionText",
                  a3);
      if ( Boolean < 0 )
      {
        v10 = 1500LL;
        goto LABEL_6;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                  (__int64)this,
                  a2,
                  (const unsigned __int16 *)a3);
      if ( Boolean < 0 )
      {
        v10 = 1504LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  string[0] = 0LL;
  LODWORD(v21) = 0;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    string,
    0LL);
  UInt32 = WindowsCreateString(L"CHSIMESuggestionTextColor", 0x19u, string);
  v14 = UInt32;
  if ( UInt32 < 0 )
  {
    v15 = 1484LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)UInt32);
    Windows::Internal::String::~String(string);
    return v14;
  }
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
    v13,
    string[0],
    (unsigned int *)&v21);
  v16 = a3;
  v17 = v21;
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v21, v16);
  v14 = UInt32;
  if ( UInt32 < 0 )
  {
    v15 = 1486LL;
    goto LABEL_16;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6350, v18) )
  {
    LODWORD(v21) = v17;
    BYTE4(v21) = 1;
    *((_QWORD *)this + 32) = v21;
  }
  Windows::Internal::String::~String(string);
  return 0LL;
}
