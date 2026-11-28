/*
 * XREFs of ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EDEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800354F0 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18003CAB8 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z @ 0x1801ED998 (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetProperty(
        SystemSettings::Personalization::ThemePreviewItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int UInt32; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  int ResourceStringById; // eax
  __int64 v17; // rax
  int v18; // eax
  int v19; // edx
  HSTRING v20; // rsi
  PCWSTR StringRawBuffer; // r15
  PCWSTR v22; // rax
  HSTRING v23; // rbx
  PCWSTR v24; // r14
  PCWSTR v25; // rax
  int v26; // eax
  int v27; // r14d
  unsigned int v28; // r8d
  int v29; // esi
  __int64 v30; // rdx
  __int64 v31; // r14
  PCWSTR v32; // rax
  PCWSTR v33; // rsi
  PCWSTR v34; // rax
  HSTRING v35; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v36[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v38; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037A218, (const unsigned __int16 *)a3) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(
               *((const WCHAR **)this + 28),
               a3,
               (unsigned int)v6);
    if ( UInt32 < 0 )
    {
      v8 = 249LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039A528, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039A548, v10) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(
                 *((const WCHAR **)this + 34),
                 a3,
                 (unsigned int)v11);
      if ( UInt32 < 0 )
      {
        v8 = 257LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039A570, v11) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 75), a3);
      if ( UInt32 < 0 )
      {
        v8 = 261LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039A598, v12) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 296), a3);
      if ( UInt32 < 0 )
      {
        v8 = 265LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039A5C0, v13) )
      return 0LL;
    WindowsDeleteString(0LL);
    v14 = *((_QWORD *)this + 38);
    v15 = (const WCHAR *)*((_QWORD *)this + 31);
    v38 = 0LL;
    ResourceStringById = GetResourceStringById(
                           v15,
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(v14 + 64),
                           &v38);
    UInt32 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_30:
      WindowsDeleteString(v38);
      return (unsigned int)UInt32;
    }
    WindowsDeleteString(0LL);
    v17 = *((_QWORD *)this + 38);
    string = 0LL;
    v18 = GetResourceStringById(
            (const WCHAR *)L"SystemSettings_Personalize_Themes_Preview_AutomationText",
            *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(v17 + 64),
            &string);
    UInt32 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v18);
      WindowsDeleteString(string);
      goto LABEL_30;
    }
    memset(v36, 0, sizeof(v36));
    if ( *((_BYTE *)this + 296) )
    {
      WindowsDeleteString(0LL);
      v19 = *((_DWORD *)this + 75);
      v35 = 0LL;
      SystemSettings::Personalization::ThemePreviewItem::GetColorName(this, v19, &v35);
      v20 = v35;
      StringRawBuffer = WindowsGetStringRawBuffer(v35, 0LL);
      v22 = WindowsGetStringRawBuffer(v38, 0LL);
      v23 = string;
      v24 = v22;
      v25 = WindowsGetStringRawBuffer(string, 0LL);
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v36,
              v25,
              v24,
              StringRawBuffer);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x117,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v26);
        WindowsDeleteString(v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
        WindowsDeleteString(v23);
        UInt32 = v27;
        goto LABEL_30;
      }
      WindowsDeleteString(v20);
    }
    else
    {
      v31 = *((_QWORD *)this + 34);
      v32 = WindowsGetStringRawBuffer(v38, 0LL);
      v23 = string;
      v33 = v32;
      v34 = WindowsGetStringRawBuffer(string, 0LL);
      v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v36,
              v34,
              v33,
              v31);
      if ( v29 < 0 )
      {
        v30 = 283LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
        WindowsDeleteString(v23);
        UInt32 = v29;
        goto LABEL_30;
      }
    }
    v29 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v36[0], a3, v28);
    if ( v29 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
      WindowsDeleteString(v23);
      WindowsDeleteString(v38);
      return 0LL;
    }
    v30 = 286LL;
    goto LABEL_29;
  }
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 31), a3, (unsigned int)v10);
  if ( UInt32 < 0 )
  {
    v8 = 253LL;
    goto LABEL_4;
  }
  return 0LL;
}
