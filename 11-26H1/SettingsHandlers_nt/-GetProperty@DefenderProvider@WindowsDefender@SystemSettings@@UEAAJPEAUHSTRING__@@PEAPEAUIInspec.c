/*
 * XREFs of ?GetProperty@DefenderProvider@WindowsDefender@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F3540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2DFC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F67C0 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::WindowsDefender::DefenderProvider::GetProperty(
        const WCHAR **this,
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
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329F68, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329D90, v6) )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(this[27], a3, v10);
      if ( ResourceStringValue < 0 )
      {
        v9 = 86LL;
        goto LABEL_54;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329D70, (const unsigned __int16 *)v10) )
    {
      v12 = *((_DWORD *)this + 78);
      switch ( v12 )
      {
        case 2:
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                  (const WCHAR *)L"SystemSettings_Handler_WindowsSecurity_Status_Green",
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
                                  (const WCHAR *)L"SystemSettings_Handler_WindowsSecurity_Status_Yellow",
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
                                  (const WCHAR *)L"SystemSettings_Handler_WindowsSecurity_Status_Red",
                                  a3,
                                  v11);
          if ( ResourceStringValue < 0 )
          {
            v9 = 100LL;
            goto LABEL_54;
          }
          break;
        default:
          ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(this[30], a3, v11);
          if ( ResourceStringValue < 0 )
          {
            v9 = 104LL;
            goto LABEL_54;
          }
          break;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329D50, (const unsigned __int16 *)v11) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(this[33], a3);
      if ( ResourceStringValue < 0 )
      {
        v9 = 109LL;
        goto LABEL_54;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329E00, v13) )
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
                           (SystemSettings::DataModel *)this[27],
                           (const unsigned __int16 *)&v26,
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
                               v23,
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
                               v23,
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
                               v23,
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
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v26, a3);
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
          (void *)v17,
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
                           (__int64)&v26,
                           v23);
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
                                (const WCHAR *)L"SecurityProviderIconErrorTemplate",
                                a3);
        if ( ResourceStringValue < 0 )
        {
          v9 = 73LL;
          goto LABEL_54;
        }
        break;
      case 4:
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                (const WCHAR *)L"SecurityProviderIconWarningTemplate",
                                a3);
        if ( ResourceStringValue < 0 )
        {
          v9 = 77LL;
          goto LABEL_54;
        }
        break;
      case 1:
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                (const WCHAR *)L"SecurityProviderIconNoStatusTemplate",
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
                          (const WCHAR *)L"SecurityProviderIconSuccessTemplate",
                          a3);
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
