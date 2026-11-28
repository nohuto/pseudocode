/*
 * XREFs of ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180192DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180020D14 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18003311C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18004E90C (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A3838 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z @ 0x18019287C (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z.c)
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
  __int64 v14; // rdx
  const WCHAR *v15; // rcx
  int ResourceStringById; // eax
  __int64 v17; // rdx
  int v18; // eax
  bool v19; // zf
  int v20; // edx
  HSTRING v21; // rsi
  PCWSTR v22; // r15
  PCWSTR v23; // rax
  HSTRING v24; // rbx
  PCWSTR v25; // r14
  PCWSTR v26; // rax
  int v27; // eax
  int v28; // r14d
  int v29; // esi
  __int64 v30; // rdx
  __int64 v31; // r14
  PCWSTR StringRawBuffer; // rax
  PCWSTR v33; // rsi
  PCWSTR v34; // rax
  HSTRING v35; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v36[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v38; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBF60, (const unsigned __int16 *)a3) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3);
    if ( UInt32 < 0 )
    {
      v8 = 237LL;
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
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031B9D0, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031B9F0, v10) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 34), a3);
      if ( UInt32 < 0 )
      {
        v8 = 245LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031BA18, v11) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 75), a3);
      if ( UInt32 < 0 )
      {
        v8 = 249LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031BA40, v12) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 296), a3);
      if ( UInt32 < 0 )
      {
        v8 = 253LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031BA68, v13) )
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
        (void *)0x102,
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
        (void *)0x104,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v18);
      WindowsDeleteString(string);
      goto LABEL_30;
    }
    v19 = *((_BYTE *)this + 296) == 0;
    memset(v36, 0, sizeof(v36));
    if ( v19 )
    {
      v31 = *((_QWORD *)this + 34);
      StringRawBuffer = WindowsGetStringRawBuffer(v38, 0LL);
      v24 = string;
      v33 = StringRawBuffer;
      v34 = WindowsGetStringRawBuffer(string, 0LL);
      v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v36,
              v34,
              v33,
              v31);
      if ( v29 < 0 )
      {
        v30 = 271LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v30,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
        WindowsDeleteString(v24);
        UInt32 = v29;
        goto LABEL_30;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      v20 = *((_DWORD *)this + 75);
      v35 = 0LL;
      SystemSettings::Personalization::ThemePreviewItem::GetColorName(this, v20, &v35);
      v21 = v35;
      v22 = WindowsGetStringRawBuffer(v35, 0LL);
      v23 = WindowsGetStringRawBuffer(v38, 0LL);
      v24 = string;
      v25 = v23;
      v26 = WindowsGetStringRawBuffer(string, 0LL);
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v36,
              v26,
              v25,
              v22);
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v27);
        WindowsDeleteString(v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
        WindowsDeleteString(v24);
        UInt32 = v28;
        goto LABEL_30;
      }
      WindowsDeleteString(v21);
    }
    v29 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v36[0], a3);
    if ( v29 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
      WindowsDeleteString(v24);
      WindowsDeleteString(v38);
      return 0LL;
    }
    v30 = 274LL;
    goto LABEL_29;
  }
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 31), a3);
  if ( UInt32 < 0 )
  {
    v8 = 241LL;
    goto LABEL_4;
  }
  return 0LL;
}
