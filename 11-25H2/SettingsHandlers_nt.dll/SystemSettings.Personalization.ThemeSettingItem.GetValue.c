/*
 * XREFs of ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::GetValue(
        SystemSettings::Personalization::ThemeSettingItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v7; // rbx
  const WCHAR *v8; // rcx
  HRESULT v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  const WCHAR *v13; // rax
  const WCHAR *v14; // rcx
  HRESULT v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rcx
  HRESULT v20; // eax
  int v21; // eax
  unsigned int v22; // ebx
  const WCHAR *v23; // rax
  int UInt32; // eax
  unsigned int v25; // ebx
  const WCHAR *v26; // rax
  const unsigned __int16 *v27; // r8
  int v28; // eax
  unsigned int v29; // ebx
  const unsigned __int16 *v30; // r8
  unsigned int v31; // edi
  int PVStatics; // ebx
  const unsigned __int16 *v33; // r8
  int Boolean; // eax
  unsigned int v35; // ebx
  const unsigned __int16 *v36; // r8
  int v37; // eax
  unsigned int v38; // ebx
  const unsigned __int16 *v39; // r8
  int ResourceStringById; // eax
  unsigned int v41; // ebx
  __int64 v42; // rdi
  __int64 v43; // rsi
  HSTRING v44; // rbx
  PCWSTR v45; // rax
  int v46; // eax
  unsigned int v47; // edi
  PVOID Reserved1; // rdi
  int v49; // eax
  unsigned int v50; // esi
  const unsigned __int16 *v51; // r8
  int v52; // eax
  unsigned int v53; // ebx
  const unsigned __int16 *v54; // r8
  int v55; // eax
  unsigned int v56; // ebx
  HSTRING v57; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeImagePath", -1, 0) == 2 )
  {
    v8 = &LocaleName;
    if ( *((_QWORD *)this + 27) )
    {
      v8 = (const WCHAR *)*((_QWORD *)this + 27);
    }
    string = 0LL;
    do
    {
      ++v7;
    }
    while ( v8[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v9 = WindowsCreateStringReference(v8, v7, &hstringHeader, &string);
    if ( v9 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
      __debugbreak();
    }
    v10 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        74LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v10);
      return v11;
    }
    return 0LL;
  }
  v13 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"ThemeName", -1, 0) == 2 )
  {
    v14 = &LocaleName;
    if ( *((_QWORD *)this + 30) )
    {
      v14 = (const WCHAR *)*((_QWORD *)this + 30);
    }
    string = 0LL;
    do
    {
      ++v7;
    }
    while ( v14[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v15 = WindowsCreateStringReference(v14, v7, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
      __debugbreak();
    }
    v16 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        78LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v16);
      return v17;
    }
    return 0LL;
  }
  v18 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"SecondaryText", -1, 0) == 2 )
  {
    v19 = &LocaleName;
    if ( *((_QWORD *)this + 33) )
    {
      v19 = (const WCHAR *)*((_QWORD *)this + 33);
    }
    string = 0LL;
    do
    {
      ++v7;
    }
    while ( v19[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x180045A3DLL);
    }
    v20 = WindowsCreateStringReference(v19, v7, &hstringHeader, &string);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
      __debugbreak();
    }
    v21 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v21);
      return v22;
    }
    return 0LL;
  }
  v23 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"ThemeColor", -1, 0) == 2 )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
    v25 = UInt32;
    if ( UInt32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)UInt32);
      return v25;
    }
    return 0LL;
  }
  v26 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    v28 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 73), a3);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        90LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v28);
      return v29;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038AFD0, v27) )
  {
    v31 = *((_DWORD *)this + 74);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v31,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038AFE0, v30) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 300), a3);
    v35 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        98LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)Boolean);
      return v35;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B0D0, v33) )
  {
    v37 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 301), a3);
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        102LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v37);
      return v38;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B108, v36) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B0A8, v39) )
    {
      v52 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 302), a3);
      v53 = v52;
      if ( v52 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          115LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
          (const char *)(unsigned int)v52);
        return v53;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B130, v51) )
    {
      v55 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 303), a3);
      v56 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          119LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
          (const char *)(unsigned int)v55);
        return v56;
      }
    }
    else
    {
      SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B158, v54);
    }
    return 0LL;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  WindowsDeleteString(0LL);
  v57 = 0LL;
  ResourceStringById = GetResourceStringById(
                         L"SystemSettings_Personalize_Themes_AutomationText",
                         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 26)
                                                                                             + 64LL),
                         &v57);
  v41 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      108LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v57);
    return v41;
  }
  v42 = *((_QWORD *)this + 33);
  v43 = *((_QWORD *)this + 30);
  v44 = v57;
  v45 = WindowsGetStringRawBuffer(v57, 0LL);
  v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          (WCHAR **)&hstringHeader,
          v45,
          v43,
          v42);
  v47 = v46;
  if ( v46 >= 0 )
  {
    Reserved1 = hstringHeader.Reserved.Reserved1;
    v49 = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            a3);
    v50 = v49;
    if ( v49 >= 0 )
    {
      if ( Reserved1 )
      {
        CoTaskMemFree(Reserved1);
      }
      WindowsDeleteString(v44);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      111LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v49);
    if ( Reserved1 )
    {
      CoTaskMemFree(Reserved1);
    }
    WindowsDeleteString(v44);
    return v50;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v46);
    if ( hstringHeader.Reserved.Reserved1 )
    {
      CoTaskMemFree(hstringHeader.Reserved.Reserved1);
    }
    WindowsDeleteString(v44);
    return v47;
  }
}
