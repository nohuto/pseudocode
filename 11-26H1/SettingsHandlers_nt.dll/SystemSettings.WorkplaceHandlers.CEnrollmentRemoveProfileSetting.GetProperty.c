/*
 * XREFs of ?GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int PolicyInt; // ebx
  __int64 v6; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180322320, (const unsigned __int16 *)a3) )
  {
    return 2147942487LL;
  }
  v10 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Experience", (__int64)L"AllowManualMDMUnenrollment", (__int64)&v10);
  if ( PolicyInt < 0 )
  {
    v6 = 1487LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)PolicyInt);
    return (unsigned int)PolicyInt;
  }
  if ( v10 != 1 || (v8 = *((_DWORD *)this + 62), v8 == 6) || v8 == 13 )
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(
                  L"CorpDeviceManagementRemoveButtonNotAllowedText",
                  a3);
    if ( PolicyInt < 0 )
    {
      v6 = 1494LL;
      goto LABEL_4;
    }
  }
  else
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(L"CorpDeviceManagementRemoveButtonText", a3);
    if ( PolicyInt < 0 )
    {
      v6 = 1490LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
