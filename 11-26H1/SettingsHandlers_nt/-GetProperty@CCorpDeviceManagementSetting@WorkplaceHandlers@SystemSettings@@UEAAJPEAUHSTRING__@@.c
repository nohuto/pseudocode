/*
 * XREFs of ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B0630
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     LUAGetUACPromptPolicy @ 0x18027449C (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int Boolean; // edi
  struct IInspectable **v7; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v11; // r8
  char v12; // cl
  const unsigned __int16 *v13; // r8
  HRESULT v14; // eax
  char v15; // cl
  _DWORD v16[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pdwValue; // [rsp+60h] [rbp+18h] BYREF
  int v19; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  Boolean = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803218B8, (const unsigned __int16 *)a3) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (const WCHAR *)L"SystemSettings_Workplace_CorpDeviceManagement_ProvisioningPageTitle",
                           a3,
                           v7);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180321E48, (const unsigned __int16 *)v7) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180321E68);
    return Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180321E90, v9) )
  {
    v12 = *((_BYTE *)this + 249);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180321CD8, v11) )
  {
    pdwValue = 0;
    v14 = SLGetWindowsInformationDWORD(L"WorkstationService-DomainJoinEnabled", &pdwValue);
    if ( v14 >= 0 )
    {
      v12 = pdwValue == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v14);
      v12 = 1;
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180321E68, v13) )
    return Boolean;
  v19 = 0;
  v16[0] = 0;
  pdwValue = 0;
  v15 = (int)IsManagementRegistrationAllowed(&pdwValue) >= 0 && !pdwValue
     || (int)LUAGetUACPromptPolicy(&v19, v16) >= 0 && !v19 && !*((_BYTE *)this + 248);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v15, a3);
}
