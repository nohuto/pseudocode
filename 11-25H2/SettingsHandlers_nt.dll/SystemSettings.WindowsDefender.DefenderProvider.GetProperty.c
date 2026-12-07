/*
 * XREFs of ?GetProperty@DefenderProvider@WindowsDefender@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::WindowsDefender::DefenderProvider::GetProperty(
        SystemSettings::WindowsDefender::DefenderProvider *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  int ResourceStringValue; // ebx
  __int64 v9; // rdx
  struct IInspectable **v10; // r8
  struct IInspectable **v11; // r8
  int v12; // eax
  const unsigned __int16 *v13; // r8
  unsigned __int16 **v14; // r8
  int ResourceStringById; // eax
  unsigned int v16; // edi
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int16 **v19; // r8
  unsigned __int16 **v20; // r8
  unsigned __int16 **v21; // r8
  unsigned __int16 v23[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h]
  __int64 v25; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h]
  __int64 v28; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A6E38, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A6F10, v6) )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              *((SystemSettings::DataModel **)this + 27),
                              a3,
                              v10);
      if ( ResourceStringValue < 0 )
      {
        v9 = 86LL;
        goto LABEL_54;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7068, (const unsigned __int16 *)v10) )
    {
      v12 = *((_DWORD *)this + 78);
      switch ( v12 )
      {
        case 2:
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                                  a3,
                                  v11);
          if ( ResourceStringValue < 0 )
          {
            v9 = 92LL;
            goto LABEL_54;
          }
          break;
        case 4:
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                                  a3,
                                  v11);
          if ( ResourceStringValue < 0 )
          {
            v9 = 96LL;
            goto LABEL_54;
          }
          break;
        case 8:
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                                  a3,
                                  v11);
          if ( ResourceStringValue < 0 )
          {
            v9 = 100LL;
            goto LABEL_54;
          }
          break;
        default:
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  *((SystemSettings::DataModel **)this + 30),
                                  a3,
                                  v11);
          if ( ResourceStringValue < 0 )
          {
            v9 = 104LL;
            goto LABEL_54;
          }
          break;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7048, (const unsigned __int16 *)v11) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                              *((const unsigned __int16 **)this + 33),
                              a3);
      if ( ResourceStringValue < 0 )
      {
        v9 = 109LL;
        goto LABEL_54;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A7018, v13) )
    {
      ResourceStringValue = -2147024809;
      v9 = 147LL;
      goto LABEL_54;
    }
    *(_QWORD *)v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *((SystemSettings::DataModel **)this + 27),
                           (char **)&v26,
                           v14);
    v16 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v17 = 118LL;
      goto LABEL_50;
    }
    v18 = *((_DWORD *)this + 78);
    switch ( v18 )
    {
      case 2:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        v24 = -1LL;
        v25 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                               (char **)v23,
                               v19);
        v16 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v17 = 122LL;
          goto LABEL_50;
        }
        break;
      case 4:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        v24 = -1LL;
        v25 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                               (char **)v23,
                               v20);
        v16 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v17 = 126LL;
          goto LABEL_50;
        }
        break;
      case 8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        v24 = -1LL;
        v25 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                               (char **)v23,
                               v21);
        v16 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v17 = 130LL;
          goto LABEL_50;
        }
        break;
      default:
LABEL_48:
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v26, a3);
        v16 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          return 0LL;
        }
        v17 = 143LL;
LABEL_50:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderprovider.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
        return v16;
    }
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v26,
                           (char *)L" ",
                           1uLL);
    v16 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v17 = 139LL;
      goto LABEL_50;
    }
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           &v26,
                           (__int64)v23);
    v16 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v17 = 140LL;
      goto LABEL_50;
    }
    goto LABEL_48;
  }
  v7 = *((_DWORD *)this + 78);
  if ( v7 != 2 )
  {
    switch ( v7 )
    {
      case 8:
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                L"SecurityProviderIconErrorTemplate",
                                a3);
        if ( ResourceStringValue < 0 )
        {
          v9 = 73LL;
          goto LABEL_54;
        }
        break;
      case 4:
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                L"SecurityProviderIconWarningTemplate",
                                a3);
        if ( ResourceStringValue < 0 )
        {
          v9 = 77LL;
          goto LABEL_54;
        }
        break;
      case 1:
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                L"SecurityProviderIconNoStatusTemplate",
                                a3);
        if ( ResourceStringValue < 0 )
        {
          v9 = 81LL;
          goto LABEL_54;
        }
        break;
    }
    return 0LL;
  }
  ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                          L"SecurityProviderIconSuccessTemplate",
                          a3);
  if ( ResourceStringValue >= 0 )
  {
    return 0LL;
  }
  v9 = 69LL;
LABEL_54:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderprovider.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return (unsigned int)ResourceStringValue;
}
