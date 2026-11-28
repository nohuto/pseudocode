/*
 * XREFs of ?GetProperty@DefenderProvider@WindowsDefender@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18024B7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18014E2AC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180151B28 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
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
  unsigned int v16; // r8d
  unsigned int v17; // edi
  __int64 v18; // rdx
  int v19; // eax
  unsigned __int16 **v20; // r8
  unsigned __int16 **v21; // r8
  unsigned __int16 **v22; // r8
  unsigned __int16 v24[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v25; // [rsp+28h] [rbp-28h]
  __int64 v26; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v27; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h]
  __int64 v29; // [rsp+48h] [rbp-8h]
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
                              *((const WCHAR **)this + 33),
                              a3,
                              (unsigned int)v13);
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
    *(_QWORD *)v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *((SystemSettings::DataModel **)this + 27),
                           (const unsigned __int16 *)&v27,
                           v14);
    v17 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 118LL;
      goto LABEL_50;
    }
    v19 = *((_DWORD *)this + 78);
    switch ( v19 )
    {
      case 2:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
                               v24,
                               v20);
        v17 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v18 = 122LL;
          goto LABEL_50;
        }
        break;
      case 4:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
                               v24,
                               v21);
        v17 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v18 = 126LL;
          goto LABEL_50;
        }
        break;
      case 8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                               v24,
                               v22);
        v17 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v18 = 130LL;
          goto LABEL_50;
        }
        break;
      default:
LABEL_48:
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v27, a3, v16);
        v17 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
          return 0LL;
        }
        v18 = 143LL;
LABEL_50:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderprovider.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        return v17;
    }
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                           &v27,
                           (char *)L" ",
                           1uLL);
    v17 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 139LL;
      goto LABEL_50;
    }
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           (__int64)&v27,
                           v24);
    v17 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 140LL;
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
                                (const WCHAR *)L"SecurityProviderIconErrorTemplate",
                                a3,
                                (unsigned int)v6);
        if ( ResourceStringValue < 0 )
        {
          v9 = 73LL;
          goto LABEL_54;
        }
        break;
      case 4:
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                (const WCHAR *)L"SecurityProviderIconWarningTemplate",
                                a3,
                                (unsigned int)v6);
        if ( ResourceStringValue < 0 )
        {
          v9 = 77LL;
          goto LABEL_54;
        }
        break;
      case 1:
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                (const WCHAR *)L"SecurityProviderIconNoStatusTemplate",
                                a3,
                                (unsigned int)v6);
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
                          (const WCHAR *)L"SecurityProviderIconSuccessTemplate",
                          a3,
                          (unsigned int)v6);
  if ( ResourceStringValue >= 0 )
    return 0LL;
  v9 = 69LL;
LABEL_54:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderprovider.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return (unsigned int)ResourceStringValue;
}
