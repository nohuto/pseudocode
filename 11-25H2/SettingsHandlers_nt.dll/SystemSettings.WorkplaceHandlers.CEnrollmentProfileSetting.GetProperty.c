/*
 * XREFs of ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8
  int OmadmValue; // ebx
  __int64 v10; // rdx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  unsigned int v13; // esi
  HSTRING v14; // rbx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  HSTRING *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  int Instance; // eax
  __int64 v21; // rdx
  const unsigned __int16 *v22; // r8
  int v23; // eax
  const WCHAR *v24; // rcx
  unsigned __int8 v25; // bl
  int v26; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  HSTRING string; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FC40, (const unsigned __int16 *)a3) )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 32), a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FC48, v6) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3);
    if ( OmadmValue < 0 )
    {
      v10 = 1352LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)OmadmValue);
      return (unsigned int)OmadmValue;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const unsigned __int16 *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      if ( OmadmValue < 0 )
      {
        v10 = 1361LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyText",
                           &string,
                           v11);
    v13 = ResourceStringById;
    v14 = string;
    if ( ResourceStringById < 0 )
    {
      v15 = 1356LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v14);
      return v13;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v13 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v15 = 1357LL;
      goto LABEL_13;
    }
LABEL_14:
    WindowsDeleteString(v14);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FAF0, v8) )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3);
    if ( OmadmValue < 0 )
    {
      v10 = 1366LL;
      goto LABEL_6;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const unsigned __int16 *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      if ( OmadmValue < 0 )
      {
        v10 = 1375LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyRemoveText",
                           &string,
                           v17);
    v13 = ResourceStringById;
    v14 = string;
    if ( ResourceStringById < 0 )
    {
      v15 = 1370LL;
      goto LABEL_13;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v13 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v15 = 1371LL;
      goto LABEL_13;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FC28, v16) )
  {
    OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 332), a3);
    if ( OmadmValue < 0 )
    {
      v10 = 1380LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F098, v18) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    Instance = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
                 *((_QWORD *)this + 38),
                 *((_DWORD *)this + 82),
                 (__int64 *)&string);
    OmadmValue = Instance;
    if ( Instance >= 0 )
    {
      Instance = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
                   string,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      OmadmValue = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        return 0LL;
      }
      v21 = 1387LL;
    }
    else
    {
      v21 = 1386LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    return (unsigned int)OmadmValue;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FBA0, v19) )
  {
    LODWORD(string) = 0;
    OmadmValue = PolicyManager_GetPolicyInt(
                   (__int64)L"Experience",
                   (__int64)L"AllowManualMDMUnenrollment",
                   (__int64)&string);
    if ( OmadmValue < 0 )
    {
      v10 = 1392LL;
      goto LABEL_6;
    }
    if ( (_DWORD)string == 1 )
    {
      v23 = *((_DWORD *)this + 82);
      if ( v23 == 6 )
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       L"CorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                       a3);
        if ( OmadmValue < 0 )
        {
          v10 = 1399LL;
          goto LABEL_6;
        }
      }
      else if ( v23 == 13 )
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       L"CorpDeviceManagementRemoveNotAllowedWorkFullWithAAD",
                       a3);
        if ( OmadmValue < 0 )
        {
          v10 = 1403LL;
          goto LABEL_6;
        }
      }
      else
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(L"CorpDeviceManagementRemoveText", a3);
        if ( OmadmValue < 0 )
        {
          v10 = 1407LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     L"CorpDeviceManagementRemoveNotAllowedText",
                     a3);
      if ( OmadmValue < 0 )
      {
        v10 = 1395LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FD18, v22) )
  {
    LODWORD(string) = 0;
    OmadmValue = PolicyManager_GetPolicyInt(
                   (__int64)L"Experience",
                   (__int64)L"AllowManualMDMUnenrollment",
                   (__int64)&string);
    if ( OmadmValue < 0 )
    {
      v10 = 1413LL;
      goto LABEL_6;
    }
    v25 = 1;
    if ( (_DWORD)string != 1
      && (CorpDeviceManagementSettingsTelemetry::UnenrollmentBlocked<unsigned short const (&)[31]>(v24),
          (_DWORD)string != 1)
      || (v26 = *((_DWORD *)this + 82), v26 == 6)
      || v26 == 13 )
    {
      v25 = 0;
    }
    OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v25, a3);
    if ( OmadmValue < 0 )
    {
      v10 = 1418LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  return 2147942487LL;
}
