/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_bstr_t@@QEAA@PEBG@Z
 *     ??1_bstr_t@@QEAA@XZ
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned __int8 v7; // cl
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  _bstr_t *v14; // rax
  __int64 v15; // rcx
  HANDLE v16; // rax
  void *v17; // r14
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  int v20; // ecx
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // rbx
  HSTRING *v28; // r8
  unsigned int v29; // eax
  unsigned int v30; // ebx
  HSTRING v31; // rcx
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  DWORD ThreadId; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  ThreadId = 0;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FC28, (const unsigned __int16 *)a3) )
  {
    v7 = *((_BYTE *)this + 248);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF60, v6) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress";
LABEL_13:
    v14 = _bstr_t::_bstr_t((_bstr_t *)&string, v10);
    _bstr_t::operator=(v15, (__int64)v14);
    _bstr_t::~_bstr_t((_bstr_t::Data_t **)&string);
    v16 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v17 = v16;
    if ( v16 )
    {
      WaitForSingleObject(v16, 0xFFFFFFFF);
    }
    CloseHandle(v17);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0040, v9) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A00B8, v11)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF88, v12) )
  {
    v10 = L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite";
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF48, v13) )
  {
    v20 = 1;
LABEL_22:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v20);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF70, v19) )
  {
    v20 = 0;
    goto LABEL_22;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF28, v21) )
  {
    v20 = 2;
    goto LABEL_22;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0020, v22) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0000, v23) )
    {
      v7 = *((_BYTE *)this + 249);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A02A0, v32) )
    {
      v7 = *((_BYTE *)this + 250);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0278, v33) )
    {
      v7 = *((_BYTE *)this + 251);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0308, v34) )
    {
      v7 = *((_BYTE *)this + 252);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
    }
    return 2147942487LL;
  }
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4);
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
  }
  *((_BYTE *)this + 252) = 1;
LABEL_26:
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF60, v18) )
  {
    *((_BYTE *)this + 249) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0040, v24) )
  {
    *((_BYTE *)this + 250) = 1;
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A00B8, v25)
         || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF88, v26) )
  {
    *((_BYTE *)this + 251) = 1;
  }
  v27 = (const unsigned __int16 *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
  if ( !wcscmp_0(
          (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
          L"CorpDeviceManagementNoValue") )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                &string,
                v28) >= 0 )
    {
      v29 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    }
    else
    {
      v29 = SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a3);
    }
    v30 = v29;
    v31 = string;
  }
  else
  {
    v30 = SystemSettings::DataModel::PropValueHelper::CreateString(v27, a3);
    v31 = 0LL;
  }
  WindowsDeleteString(v31);
  return v30;
}
