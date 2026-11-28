/*
 * XREFs of ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x180034304 (_anonymous_namespace_--FormatBrailleDownloadProgressText.c)
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180035904 (-GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBA.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037010 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x18003FA1C (_anonymous_namespace_--IsBrailleFodConnectivityError.c)
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x18003FD20 (-IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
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
  const WCHAR *v12; // rax
  unsigned int String; // ebx
  struct IInspectable **v14; // r8
  wchar_t *v15; // rcx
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2170, v8) )
    {
      IsRestartRequired = *((_BYTE *)this + 216);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2AD8, v9) )
      return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 55), a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B40, v10) )
    {
      anonymous_namespace_::FormatBrailleDownloadProgressText((__int64)v21, *((_DWORD *)this + 55));
      v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
      std::wstring::_Tidy_deallocate((__int64)v21);
      return String;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2BB8, v11) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_Downloading";
LABEL_13:
      v16 = a3;
      return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, v16, v14);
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
      return SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetErrorMessage(
               (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32),
               a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2BF8, v19) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_Retry";
      goto LABEL_13;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2B70, (const unsigned __int16 *)v14) )
    {
      if ( !*((_BYTE *)this + 224)
        || *((_DWORD *)this + 58) != 1
        || !(unsigned __int8)anonymous_namespace_::IsBrailleFodConnectivityError(*((unsigned int *)this + 57)) )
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
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, v16, v14);
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
