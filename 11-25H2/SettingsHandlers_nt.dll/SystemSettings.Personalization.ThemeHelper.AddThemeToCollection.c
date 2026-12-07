/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callers:
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_HighlightEduThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 *     ?TryAddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAA_NAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1111PEAPEAV123@@Z
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsVideoThemeFile@Personalization@SystemSettings@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=36
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  struct ITheme *v7; // rcx
  int v8; // eax
  struct ITheme *v9; // rcx
  __int64 v10; // rax
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  const unsigned __int16 *v12; // rdx
  int v13; // eax
  struct ITheme *v14; // rcx
  struct ITheme *v15; // rcx
  int v16; // eax
  struct ITheme *v17; // rcx
  int v18; // eax
  struct ITheme *v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  struct ITheme *v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  struct ITheme *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  SystemSettings::Personalization::ThemeHelper *v28; // rcx
  __int64 v29; // rcx
  struct ITheme *v30; // rcx
  int ThemeImageCount; // eax
  __int64 v32; // rcx
  struct ITheme *v33; // rcx
  HSTRING v34; // rbx
  int ResourceStringById; // eax
  unsigned int v36; // edi
  __int64 v37; // rcx
  struct ITheme *v38; // rcx
  struct ITheme *v39; // rdi
  __int64 (__fastcall *v40)(struct ITheme *, BSTR *); // r12
  OLECHAR *v41; // r14
  DWORD LastError; // esi
  int v43; // eax
  __int64 v44; // rcx
  struct ITheme *v45; // rcx
  HSTRING v46; // rsi
  const WCHAR *StringRawBuffer; // rax
  int v48; // eax
  __int64 v49; // rcx
  struct ITheme *v50; // rcx
  bool v52; // r14
  __int64 v53; // rax
  int v54; // eax
  LSTATUS ValueW; // eax
  __int64 v56; // rcx
  struct ITheme *v57; // rcx
  HSTRING v58; // rdi
  int v59; // eax
  __int64 v60; // rcx
  struct ITheme *v61; // rcx
  int v62; // eax
  unsigned int v63; // r14d
  __int64 v64; // rcx
  struct ITheme *v65; // rcx
  HSTRING v66; // r14
  PCWSTR v67; // rax
  int v68; // eax
  unsigned int v69; // r15d
  __int64 v70; // rcx
  struct ITheme *v71; // rcx
  int v72; // eax
  __int64 v73; // rcx
  struct ITheme *v74; // rcx
  PCWSTR v75; // r12
  PCWSTR v76; // r15
  PCWSTR v77; // rax
  int v78; // eax
  __int64 v79; // rcx
  struct ITheme *v80; // rcx
  void *v81; // r15
  int v82; // eax
  unsigned int v83; // r12d
  struct SystemSettings::Personalization::ThemeSettingItem *v84; // rcx
  __int64 v85; // rcx
  struct ITheme *v86; // rcx
  int v87; // eax
  struct SystemSettings::Personalization::ThemeSettingItem *v88; // rcx
  __int64 v89; // rcx
  struct ITheme *v90; // rcx
  struct SystemSettings::Personalization::ThemeSettingItem *v91; // rcx
  __int64 v92; // rcx
  struct ITheme *v93; // rcx
  bool v94; // [rsp+50h] [rbp-B0h]
  struct ITheme *v95; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v96; // [rsp+68h] [rbp-98h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp-90h] BYREF
  bool v98; // [rsp+78h] [rbp-88h]
  char v99; // [rsp+79h] [rbp-87h]
  BSTR v100; // [rsp+80h] [rbp-80h] BYREF
  BSTR v101; // [rsp+88h] [rbp-78h] BYREF
  BSTR v102; // [rsp+90h] [rbp-70h] BYREF
  DWORD pcbData[2]; // [rsp+98h] [rbp-68h] BYREF
  struct SystemSettings::Personalization::ThemeSettingItem *v104; // [rsp+A0h] [rbp-60h] BYREF
  int v105; // [rsp+A8h] [rbp-58h] BYREF
  int v106; // [rsp+ACh] [rbp-54h] BYREF
  int v107; // [rsp+B0h] [rbp-50h] BYREF
  int v108; // [rsp+B4h] [rbp-4Ch] BYREF
  int v109; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v110; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v111; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v113; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING v114; // [rsp+D8h] [rbp-28h] BYREF
  int v115; // [rsp+E0h] [rbp-20h]
  LPVOID pv[5]; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR String1[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v115 = a3;
  pv[3] = a2;
  v95 = 0LL;
  v106 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct ITheme **))(**(_QWORD **)(a1 + 272) + 72LL))(
         *(_QWORD *)(a1 + 272),
         a3,
         &v95);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1428LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    v7 = v95;
    if ( v95 )
    {
      v95 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v7 + 16LL))(v7);
    }
LABEL_114:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)a2);
    return v6;
  }
  v8 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v95 + 384LL))(v95, &v106);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1429LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v8);
    v9 = v95;
    if ( v95 )
    {
      v95 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    goto LABEL_114;
  }
  if ( v106 == 3 )
  {
    goto LABEL_263;
  }
  bstrString = 0LL;
  v111 = 0;
  v99 = 1;
  v10 = *(_QWORD *)v95;
  bstrString = 0LL;
  if ( (*(int (__fastcall **)(struct ITheme *, BSTR *))(v10 + 168))(v95, &bstrString) < 0
    || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v11, bstrString) )
  {
    v99 = 0;
    v13 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v95 + 520LL))(v95, &v111);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1440LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v13);
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v14 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_114;
    }
  }
  if ( !SystemSettings::Personalization::IsVideoThemeFile(bstrString, v12) )
  {
    v110 = 0;
    v98 = 0;
    v107 = 0;
    if ( (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v95 + 416LL))(v95, &v107) >= 0 && v107 )
    {
      v98 = 1;
    }
    else
    {
      v18 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v95 + 104LL))(v95, &v110);
      v6 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1477LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v18);
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v19 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        goto LABEL_114;
      }
    }
    v109 = 0;
    v16 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v95 + 152LL))(v95, &v109);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1481LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v16);
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v17 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      goto LABEL_114;
    }
    v105 = 0;
    v96 = 0LL;
    v20 = (**(__int64 (__fastcall ***)(struct ITheme *, GUID *, __int64 *))v95)(
            v95,
            &GUID_6a0522b4_8e09_4aa8_985a_9e52d534977a,
            &v96);
    v6 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1488LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v20);
      v21 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v22 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      goto LABEL_114;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v96 + 32LL))(v96, &v105);
    v6 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1489LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v23);
      v24 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v25 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v25 + 16LL))(v25);
      }
      goto LABEL_114;
    }
    v100 = 0LL;
    v26 = *(_QWORD *)v95;
    v100 = 0LL;
    v27 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(v26 + 24))(v95, &v100);
    v6 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1493LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v27);
      if ( v100 )
      {
        SysFreeString(v100);
      }
      v29 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v30 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v30 + 16LL))(v30);
      }
      goto LABEL_114;
    }
    v108 = 0;
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v28, v95, &v108);
    v6 = ThemeImageCount;
    if ( ThemeImageCount != -2147024893 && ThemeImageCount < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1501LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeImageCount);
      if ( v100 )
      {
        SysFreeString(v100);
      }
      v32 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v33 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v33 + 16LL))(v33);
      }
      goto LABEL_114;
    }
    v101 = 0LL;
    v34 = 0LL;
    v113 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = GetResourceStringById(
                           L"SystemSettings_Personalize_Themes_DefaultText",
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 240)
                                                                                               + 64LL),
                           &string);
    v36 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1506LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(0LL);
      WindowsDeleteString(string);
      if ( v101 )
      {
        SysFreeString(v101);
      }
      if ( v100 )
      {
        SysFreeString(v100);
      }
      v37 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v38 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v38 + 16LL))(v38);
      }
LABEL_150:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)a2);
      return v36;
    }
    v39 = v95;
    v40 = *(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v95 + 320LL);
    v41 = v101;
    if ( v101 )
    {
      LastError = GetLastError();
      SysFreeString(v41);
      SetLastError(LastError);
    }
    v101 = 0LL;
    v43 = v40(v39, &v101);
    v36 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1507LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v43);
      WindowsDeleteString(0LL);
      WindowsDeleteString(string);
      if ( v101 )
      {
        SysFreeString(v101);
      }
      if ( v100 )
      {
        SysFreeString(v100);
      }
      v44 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v45 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v45 + 16LL))(v45);
      }
      goto LABEL_150;
    }
    v46 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v101, -1, StringRawBuffer, -1, 1) != 2 )
    {
      WindowsDeleteString(0LL);
      v113 = 0LL;
      v48 = GetResourceStringById(
              L"SystemSettings_Personalize_Themes_SecondarySoundText",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 240) + 64LL),
              &v113);
      v6 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1510LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v48);
        WindowsDeleteString(v113);
        WindowsDeleteString(v46);
        if ( v101 )
        {
          SysFreeString(v101);
        }
        if ( v100 )
        {
          SysFreeString(v100);
        }
        v49 = v96;
        if ( v96 )
        {
          v96 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
        }
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v50 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v50 + 16LL))(v50);
        }
        goto LABEL_114;
      }
      v34 = v113;
    }
    v52 = 0;
    v102 = 0LL;
    v53 = *(_QWORD *)v95;
    v102 = 0LL;
    v54 = (*(__int64 (__fastcall **)(struct ITheme *, const WCHAR *, BSTR *))(v53 + 304))(v95, L"Arrow", &v102);
    if ( v54 >= 0 )
    {
      pcbData[0] = 520;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Default",
                 L"Arrow",
                 2u,
                 0LL,
                 String1,
                 pcbData);
      v36 = ValueW;
      if ( ValueW )
      {
        String1[0] = 0;
        if ( ValueW > 0 )
        {
          v36 = (unsigned __int16)ValueW | 0x80070000;
        }
      }
      if ( (v36 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1522LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)v36);
        if ( v102 )
        {
          SysFreeString(v102);
        }
        WindowsDeleteString(v34);
        WindowsDeleteString(v46);
        if ( v101 )
        {
          SysFreeString(v101);
        }
        if ( v100 )
        {
          SysFreeString(v100);
        }
        v56 = v96;
        if ( v96 )
        {
          v96 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
        }
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v57 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v57 + 16LL))(v57);
        }
        goto LABEL_150;
      }
      v52 = CompareStringOrdinal(String1, -1, v102, -1, 1) != 2;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1515LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v54);
    }
    v58 = 0LL;
    v114 = 0LL;
    if ( v52 )
    {
      WindowsDeleteString(0LL);
      v114 = 0LL;
      v59 = GetResourceStringById(
              L"SystemSettings_Personalize_Themes_SecondaryCursorText",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 240) + 64LL),
              &v114);
      v36 = v59;
      if ( v59 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1533LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v59);
        WindowsDeleteString(v114);
        if ( v102 )
        {
          SysFreeString(v102);
        }
        WindowsDeleteString(v34);
        WindowsDeleteString(v46);
        if ( v101 )
        {
          SysFreeString(v101);
        }
        if ( v100 )
        {
          SysFreeString(v100);
        }
        v60 = v96;
        if ( v96 )
        {
          v96 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
        }
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v61 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v61 + 16LL))(v61);
        }
        goto LABEL_150;
      }
      v58 = v114;
    }
    memset(pv, 0, 24);
    if ( v105 )
    {
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v62 = GetResourceStringById(
              L"SystemSettings_Personalize_Themes_Spotlight_SecondaryText",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 240) + 64LL),
              (HSTRING *)pcbData);
      v63 = v62;
      if ( v62 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1540LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v62);
        WindowsDeleteString(*(HSTRING *)pcbData);
        WindowsDeleteString(v58);
        if ( v102 )
        {
          SysFreeString(v102);
        }
        WindowsDeleteString(v34);
        WindowsDeleteString(v46);
        if ( v101 )
        {
          SysFreeString(v101);
        }
        if ( v100 )
        {
          SysFreeString(v100);
        }
        v64 = v96;
        if ( v96 )
        {
          v96 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
        }
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v65 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v65 + 16LL))(v65);
        }
LABEL_166:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)a2);
        return v63;
      }
      v66 = *(HSTRING *)pcbData;
      v67 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v68 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (WCHAR **)pv,
              v67);
      v69 = v68;
      if ( v68 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1541LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v68);
        if ( pv[0] )
        {
          CoTaskMemFree(pv[0]);
        }
        WindowsDeleteString(v66);
        WindowsDeleteString(v58);
        if ( v102 )
        {
          SysFreeString(v102);
        }
        WindowsDeleteString(v34);
        WindowsDeleteString(v46);
        if ( v101 )
        {
          SysFreeString(v101);
        }
        if ( v100 )
        {
          SysFreeString(v100);
        }
        v70 = v96;
        if ( v96 )
        {
          v96 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
        }
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v71 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v71 + 16LL))(v71);
        }
LABEL_182:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)a2);
        return v69;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v72 = GetResourceStringById(
              L"SystemSettings_Personalize_Themes_SecondaryText",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 240) + 64LL),
              (HSTRING *)pcbData);
      v63 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1553LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v72);
        WindowsDeleteString(*(HSTRING *)pcbData);
        WindowsDeleteString(v58);
        if ( v102 )
        {
          SysFreeString(v102);
        }
        WindowsDeleteString(v34);
        WindowsDeleteString(v46);
        if ( v101 )
        {
          SysFreeString(v101);
        }
        if ( v100 )
        {
          SysFreeString(v100);
        }
        v73 = v96;
        if ( v96 )
        {
          v96 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
        }
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v74 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v74 + 16LL))(v74);
        }
        goto LABEL_166;
      }
      v75 = WindowsGetStringRawBuffer(v58, 0LL);
      v76 = WindowsGetStringRawBuffer(v34, 0LL);
      v66 = *(HSTRING *)pcbData;
      v77 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v78 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (WCHAR **)pv,
              v77,
              (unsigned int)v108,
              v76,
              v75);
      v69 = v78;
      if ( v78 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1554LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v78);
        if ( pv[0] )
        {
          CoTaskMemFree(pv[0]);
        }
        WindowsDeleteString(v66);
        WindowsDeleteString(v58);
        if ( v102 )
        {
          SysFreeString(v102);
        }
        WindowsDeleteString(v34);
        WindowsDeleteString(v46);
        if ( v101 )
        {
          SysFreeString(v101);
        }
        if ( v100 )
        {
          SysFreeString(v100);
        }
        v79 = v96;
        if ( v96 )
        {
          v96 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
        }
        if ( bstrString )
        {
          SysFreeString(bstrString);
        }
        v80 = v95;
        if ( v95 )
        {
          v95 = 0LL;
          (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v80 + 16LL))(v80);
        }
        goto LABEL_182;
      }
    }
    v104 = 0LL;
    v81 = pv[0];
    v82 = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
            v115,
            bstrString,
            v111,
            v99,
            v100,
            (char *)pv[0],
            v110,
            v98,
            v109 != 0,
            v105 != 0,
            v94,
            &v104);
    v83 = v82;
    if ( v82 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1571LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v82);
      v84 = v104;
      if ( v104 )
      {
        v104 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v84 + 16LL))(v84);
      }
      if ( v81 )
      {
        CoTaskMemFree(v81);
      }
      WindowsDeleteString(v66);
      WindowsDeleteString(v58);
      if ( v102 )
      {
        SysFreeString(v102);
      }
      WindowsDeleteString(v34);
      WindowsDeleteString(v46);
      if ( v101 )
      {
        SysFreeString(v101);
      }
      if ( v100 )
      {
        SysFreeString(v100);
      }
      v85 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v86 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v86 + 16LL))(v86);
      }
LABEL_230:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)a2);
      return v83;
    }
    v87 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *a2,
            0,
            (volatile signed __int32 *)v104,
            1);
    v83 = v87;
    if ( v87 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1573LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v87);
      v88 = v104;
      if ( v104 )
      {
        v104 = 0LL;
        (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v88 + 16LL))(v88);
      }
      if ( v81 )
      {
        CoTaskMemFree(v81);
      }
      WindowsDeleteString(v66);
      WindowsDeleteString(v58);
      if ( v102 )
      {
        SysFreeString(v102);
      }
      WindowsDeleteString(v34);
      WindowsDeleteString(v46);
      if ( v101 )
      {
        SysFreeString(v101);
      }
      if ( v100 )
      {
        SysFreeString(v100);
      }
      v89 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
      }
      if ( bstrString )
      {
        SysFreeString(bstrString);
      }
      v90 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v90 + 16LL))(v90);
      }
      goto LABEL_230;
    }
    v91 = v104;
    if ( v104 )
    {
      v104 = 0LL;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v91 + 16LL))(v91);
    }
    if ( v81 )
    {
      CoTaskMemFree(v81);
    }
    WindowsDeleteString(v66);
    WindowsDeleteString(v58);
    if ( v102 )
    {
      SysFreeString(v102);
    }
    WindowsDeleteString(v34);
    WindowsDeleteString(v46);
    if ( v101 )
    {
      SysFreeString(v101);
    }
    if ( v100 )
    {
      SysFreeString(v100);
    }
    v92 = v96;
    if ( v96 )
    {
      v96 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
    }
    if ( bstrString )
    {
      SysFreeString(bstrString);
    }
LABEL_263:
    v93 = v95;
    if ( v95 )
    {
      v95 = 0LL;
      (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v93 + 16LL))(v93);
    }
    goto LABEL_265;
  }
  if ( bstrString )
  {
    SysFreeString(bstrString);
  }
  v15 = v95;
  if ( v95 )
  {
    v95 = 0LL;
    (*(void (__fastcall **)(struct ITheme *))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_265:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)a2);
  return 0LL;
}
