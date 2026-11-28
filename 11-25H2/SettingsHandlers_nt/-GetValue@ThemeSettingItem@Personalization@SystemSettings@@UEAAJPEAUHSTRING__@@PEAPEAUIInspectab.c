/*
 * XREFs of ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180045320
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18002D9A0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180031A60 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800354F0 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180036C10 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18003CAB8 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800501AC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::GetValue(
        SystemSettings::Personalization::ThemeSettingItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v7; // rbx
  int v8; // edx
  unsigned int v9; // r8d
  const WCHAR *v10; // rcx
  HRESULT v11; // eax
  int v12; // edx
  unsigned int v13; // r8d
  int v14; // eax
  unsigned int v15; // ebx
  const WCHAR *v17; // rax
  int v18; // edx
  unsigned int v19; // r8d
  const WCHAR *v20; // rcx
  HRESULT v21; // eax
  int v22; // edx
  unsigned int v23; // r8d
  int v24; // eax
  unsigned int v25; // ebx
  const WCHAR *v26; // rax
  int v27; // edx
  unsigned int v28; // r8d
  const WCHAR *v29; // rcx
  HRESULT v30; // eax
  int v31; // edx
  unsigned int v32; // r8d
  int v33; // eax
  unsigned int v34; // ebx
  const WCHAR *v35; // rax
  int UInt32; // eax
  unsigned int v37; // ebx
  const WCHAR *v38; // rax
  const unsigned __int16 *v39; // r8
  int v40; // eax
  unsigned int v41; // ebx
  const unsigned __int16 *v42; // r8
  unsigned int v43; // edi
  int PVStatics; // ebx
  const unsigned __int16 *v45; // r8
  int Boolean; // eax
  unsigned int v47; // ebx
  const unsigned __int16 *v48; // r8
  int v49; // eax
  unsigned int v50; // ebx
  const unsigned __int16 *v51; // r8
  int ResourceStringById; // eax
  unsigned int v53; // ebx
  __int64 v54; // rdi
  __int64 v55; // rsi
  HSTRING v56; // rbx
  PCWSTR v57; // rax
  int v58; // eax
  unsigned int v59; // r8d
  unsigned int v60; // edi
  PVOID Reserved1; // rdi
  int v62; // eax
  unsigned int v63; // esi
  const unsigned __int16 *v64; // r8
  int v65; // eax
  unsigned int v66; // ebx
  const unsigned __int16 *v67; // r8
  int v68; // eax
  unsigned int v69; // ebx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-40h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-40h]
  BOOL bIgnoreCaseb; // [rsp+20h] [rbp-40h]
  BOOL bIgnoreCasec; // [rsp+20h] [rbp-40h]
  BOOL bIgnoreCased; // [rsp+20h] [rbp-40h]
  HSTRING v75; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeImagePath", -1, 0) == 2 )
  {
    v10 = &LocaleName;
    if ( *((_QWORD *)this + 27) )
      v10 = (const WCHAR *)*((_QWORD *)this + 27);
    string = 0LL;
    do
      ++v7;
    while ( v10[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v8, v9);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v8, v9);
      __debugbreak();
    }
    v11 = WindowsCreateStringReference(v10, v7, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, v13);
      __debugbreak();
    }
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v14,
        bIgnoreCase);
      return v15;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"ThemeName", -1, 0) == 2 )
  {
    v20 = &LocaleName;
    if ( *((_QWORD *)this + 30) )
      v20 = (const WCHAR *)*((_QWORD *)this + 30);
    string = 0LL;
    do
      ++v7;
    while ( v20[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v18, v19);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v18, v19);
      __debugbreak();
    }
    v21 = WindowsCreateStringReference(v20, v7, &hstringHeader, &string);
    if ( v21 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21, v22, v23);
      __debugbreak();
    }
    v24 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v25 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v24,
        bIgnoreCasea);
      return v25;
    }
    return 0LL;
  }
  v26 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"SecondaryText", -1, 0) == 2 )
  {
    v29 = &LocaleName;
    if ( *((_QWORD *)this + 33) )
      v29 = (const WCHAR *)*((_QWORD *)this + 33);
    string = 0LL;
    do
      ++v7;
    while ( v29[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v27, v28);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v27, v28);
      JUMPOUT(0x180045A3DLL);
    }
    v30 = WindowsCreateStringReference(v29, v7, &hstringHeader, &string);
    if ( v30 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30, v31, v32);
      __debugbreak();
    }
    v33 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v33,
        bIgnoreCaseb);
      return v34;
    }
    return 0LL;
  }
  v35 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v35, -1, L"ThemeColor", -1, 0) == 2 )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
    v37 = UInt32;
    if ( UInt32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)UInt32,
        bIgnoreCasec);
      return v37;
    }
    return 0LL;
  }
  v38 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( CompareStringOrdinal(v38, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    v40 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 73), a3);
    v41 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v40,
        bIgnoreCased);
      return v41;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038AFD0, v39) )
  {
    v43 = *((_DWORD *)this + 74);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v43,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)PVStatics,
        bIgnoreCased);
      return (unsigned int)PVStatics;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038AFE0, v42) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 300), a3);
    v47 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)Boolean,
        bIgnoreCased);
      return v47;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B0D0, v45) )
  {
    v49 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 301), a3);
    v50 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v49,
        bIgnoreCased);
      return v50;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B108, v48) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B0A8, v51) )
    {
      v65 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 302), a3);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x73,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
          (const char *)(unsigned int)v65,
          bIgnoreCased);
        return v66;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B130, v64) )
    {
      v68 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 303), a3);
      v69 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
          (const char *)(unsigned int)v68,
          bIgnoreCased);
        return v69;
      }
    }
    else
    {
      SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18038B158, v67);
    }
    return 0LL;
  }
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  WindowsDeleteString(0LL);
  v75 = 0LL;
  ResourceStringById = GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_Themes_AutomationText",
                         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 26)
                                                                                             + 64LL),
                         &v75);
  v53 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)ResourceStringById,
      bIgnoreCased);
    WindowsDeleteString(v75);
    return v53;
  }
  v54 = *((_QWORD *)this + 33);
  v55 = *((_QWORD *)this + 30);
  v56 = v75;
  v57 = WindowsGetStringRawBuffer(v75, 0LL);
  v58 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
          (__int64)&hstringHeader,
          v57,
          v55,
          v54);
  v60 = v58;
  if ( v58 >= 0 )
  {
    Reserved1 = hstringHeader.Reserved.Reserved1;
    v62 = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const WCHAR *)hstringHeader.Reserved.Reserved1,
            a3,
            v59);
    v63 = v62;
    if ( v62 >= 0 )
    {
      if ( Reserved1 )
        CoTaskMemFree(Reserved1);
      WindowsDeleteString(v56);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v62,
      bIgnoreCased);
    if ( Reserved1 )
      CoTaskMemFree(Reserved1);
    WindowsDeleteString(v56);
    return v63;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v58,
      bIgnoreCased);
    if ( hstringHeader.Reserved.Reserved1 )
      CoTaskMemFree(hstringHeader.Reserved.Reserved1);
    WindowsDeleteString(v56);
    return v60;
  }
}
