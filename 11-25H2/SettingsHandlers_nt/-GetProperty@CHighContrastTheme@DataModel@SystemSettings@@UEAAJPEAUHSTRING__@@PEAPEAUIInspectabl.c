/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B96C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070380 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x1800B89BC (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAP.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BC9D0 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x1800BCC6C (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BCCE8 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800BCE38 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BD378 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned int v6; // r8d
  const WCHAR *v7; // rcx
  bool IsModified; // al
  unsigned __int8 v10; // cl
  int SureThemeLoaded; // ebx
  SystemSettings::DataModel::CHighContrastTheme *v12; // rcx
  int HCColorIndex; // eax
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) != 2 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
    {
      v7 = (const WCHAR *)*((_QWORD *)this + 32);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, v6);
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
      {
        IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
LABEL_15:
        v10 = IsModified;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
      }
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
      {
        IsModified = SystemSettings::DataModel::CHighContrastTheme::_CanApply(this);
        goto LABEL_15;
      }
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanEdit", -1, 1) == 2 )
      {
        v10 = *((_DWORD *)this + 62) != 0;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
      }
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanDelete", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((_QWORD *)this + 32),
                              0,
                              &v15);
          if ( SureThemeLoaded >= 0 )
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v15,
                                (__int64)a3);
        }
        else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((_QWORD *)this + 32),
                              1,
                              &v15);
          if ( SureThemeLoaded >= 0 )
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v15,
                                (__int64)a3);
        }
        else
        {
          if ( CompareStringOrdinal(StringRawBuffer, -1, L"DeleteAction", -1, 1) != 2 )
          {
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
            if ( SureThemeLoaded < 0 )
              return (unsigned int)SureThemeLoaded;
            HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                             v12,
                             (const unsigned __int16 *)StringRawBuffer);
            if ( HCColorIndex < 0 )
              return (unsigned int)-2147024809;
            return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                   *((_DWORD *)this + 2 * HCColorIndex + 70),
                                   a3);
          }
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((_QWORD *)this + 32),
                              2,
                              &v15);
          if ( SureThemeLoaded >= 0 )
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v15,
                                (__int64)a3);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        return (unsigned int)SureThemeLoaded;
      }
    }
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    goto LABEL_15;
  }
  v7 = (const WCHAR *)*((_QWORD *)this + 33);
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v7, a3, v6);
}
