/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180064ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800264C8 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z @ 0x18006482C (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAP.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067694 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18006790C (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067A34 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067B84 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800680E8 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  const WCHAR *v6; // rcx
  bool IsModified; // al
  char v9; // cl
  int SureThemeLoaded; // ebx
  SystemSettings::DataModel::CHighContrastTheme *v11; // rcx
  int HCColorIndex; // eax
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) != 2 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
    {
      v6 = (const WCHAR *)*((_QWORD *)this + 32);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
      {
        IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
LABEL_15:
        v9 = IsModified;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
      }
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
      {
        IsModified = SystemSettings::DataModel::CHighContrastTheme::_CanApply(this);
        goto LABEL_15;
      }
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanEdit", -1, 1) == 2 )
      {
        v9 = *((_DWORD *)this + 62) != 0;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
      }
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanDelete", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((_QWORD *)this + 32),
                              0,
                              &v14);
          if ( SureThemeLoaded >= 0 )
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v14,
                                (__int64)a3);
        }
        else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((_QWORD *)this + 32),
                              1,
                              &v14);
          if ( SureThemeLoaded >= 0 )
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v14,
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
                             v11,
                             (const unsigned __int16 *)StringRawBuffer);
            if ( HCColorIndex < 0 )
              return (unsigned int)-2147024809;
            return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                   *((_DWORD *)this + 2 * HCColorIndex + 70),
                                   a3);
          }
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((_QWORD *)this + 32),
                              2,
                              &v14);
          if ( SureThemeLoaded >= 0 )
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v14,
                                (__int64)a3);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        return (unsigned int)SureThemeLoaded;
      }
    }
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    goto LABEL_15;
  }
  v6 = (const WCHAR *)*((_QWORD *)this + 33);
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
}
