/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  const unsigned __int16 *v6; // rcx
  unsigned __int8 IsModified; // al
  unsigned __int8 v9; // cl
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
      v6 = (const unsigned __int16 *)*((_QWORD *)this + 32);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
    }
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
      {
        IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified((RTL_SRWLOCK *)this);
LABEL_15:
        v9 = IsModified;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
      }
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
      {
        IsModified = SystemSettings::DataModel::CHighContrastTheme::_CanApply((LPCWCH *)this);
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
                              *((const unsigned __int16 **)this + 32),
                              0,
                              &v14);
          if ( SureThemeLoaded >= 0 )
          {
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v14,
                                (__int64)a3);
          }
        }
        else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((const unsigned __int16 **)this + 32),
                              1,
                              &v14);
          if ( SureThemeLoaded >= 0 )
          {
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v14,
                                (__int64)a3);
          }
        }
        else
        {
          if ( CompareStringOrdinal(StringRawBuffer, -1, L"DeleteAction", -1, 1) != 2 )
          {
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded((RTL_SRWLOCK *)this);
            if ( SureThemeLoaded < 0 )
            {
              return (unsigned int)SureThemeLoaded;
            }
            HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(v11, StringRawBuffer);
            if ( HCColorIndex < 0 )
            {
              return (unsigned int)-2147024809;
            }
            return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                   *((_DWORD *)this + 2 * HCColorIndex + 70),
                                   a3);
          }
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                              *((const unsigned __int16 **)this + 32),
                              2,
                              &v14);
          if ( SureThemeLoaded >= 0 )
          {
            SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                                &v14,
                                (__int64)a3);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        return (unsigned int)SureThemeLoaded;
      }
    }
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
    goto LABEL_15;
  }
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 33);
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
}
