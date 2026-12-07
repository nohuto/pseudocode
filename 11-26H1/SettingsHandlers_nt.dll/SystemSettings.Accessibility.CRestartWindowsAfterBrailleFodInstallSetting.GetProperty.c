/*
 * XREFs of ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText
 *     _anonymous_namespace_::IsBrailleFodConnectivityError
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetProperty(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char IsRestartRequired; // cl
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // rax
  unsigned int String; // ebx
  struct IInspectable **v14; // r8
  WCHAR *v15; // rcx
  struct IInspectable **v16; // rdx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  char v20; // r8
  _BYTE v21[32]; // [rsp+20h] [rbp-48h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B00, (const unsigned __int16 *)a3) )
  {
    IsRestartRequired = SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32));
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2170, v8) )
    {
      IsRestartRequired = *((_BYTE *)this + 216);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2AD8, v9) )
    {
      return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 55), a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B40, v10) )
    {
      anonymous_namespace_::FormatBrailleDownloadProgressText((__int64)v21, *((_DWORD *)this + 55));
      v12 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2BB8, v11) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_Downloading";
LABEL_13:
      v16 = a3;
      return SystemSettings::DataModel::GetResourceStringValue(v15, v16, v14);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B28, (const unsigned __int16 *)v14) )
    {
      IsRestartRequired = *((_BYTE *)this + 224);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B98, v17) )
    {
      IsRestartRequired = *((_BYTE *)this + 225);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2210, v18) )
    {
      return SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetErrorMessage(
               (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32),
               a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2BF8, v19) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_Retry";
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B70, (const unsigned __int16 *)v14) )
    {
      if ( !*((_BYTE *)this + 224)
        || *((_DWORD *)this + 58) != 1
        || !anonymous_namespace_::IsBrailleFodConnectivityError(*((_DWORD *)this + 57)) )
      {
        v20 = 0;
      }
      IsRestartRequired = v20;
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2BD8, v8) )
  {
    v16 = a3;
    if ( *((_BYTE *)this + 218) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_RestartWindows_Failed";
    }
    else if ( byte_1803A23EB )
    {
      v15 = L"SystemSettings_Accessibility_Braille_RestartWindows_LCUPending";
    }
    else
    {
      v15 = L"SystemSettings_Accessibility_Braille_RestartWindows_FODInstalled";
    }
    return SystemSettings::DataModel::GetResourceStringValue(v15, v16, v14);
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
