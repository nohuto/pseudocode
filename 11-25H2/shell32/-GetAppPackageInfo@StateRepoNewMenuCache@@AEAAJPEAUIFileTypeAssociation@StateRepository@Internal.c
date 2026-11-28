/*
 * XREFs of ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z @ 0x1800987E0
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180097230 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1800990A8 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180099F40 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802031C8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18022F7B0 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall StateRepoNewMenuCache::GetAppPackageInfo(
        StateRepoNewMenuCache *this,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a2,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5)
{
  __int64 (__fastcall *v8)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 **); // rdi
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, __int64 **); // rdi
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  const WCHAR *StringRawBuffer; // rax
  unsigned int v25; // eax
  __int64 v26; // rdx
  HSTRING v27; // rsi
  __int64 v29; // rcx
  HRESULT v30; // eax
  int v31; // edx
  unsigned int v32; // r8d
  HSTRING v33; // rbx
  int ActivationFactory; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64 *, __int64 **); // rdi
  int v37; // eax
  __int64 v38; // rax
  int v39; // eax
  HSTRING v40; // rax
  HSTRING v41; // rcx
  HSTRING v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  unsigned int packagePublisherId; // [rsp+20h] [rbp-E0h]
  HSTRING v70; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v71; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v73; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v74; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+68h] [rbp-98h] BYREF
  __int64 v76; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v77; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v78; // [rsp+80h] [rbp-80h] BYREF
  __int64 v79; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v80; // [rsp+90h] [rbp-70h] BYREF
  HSTRING string; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v82; // [rsp+A0h] [rbp-60h] BYREF
  UINT32 packagePublisherIdLength; // [rsp+A8h] [rbp-58h] BYREF
  UINT32 packageNameLength; // [rsp+ACh] [rbp-54h] BYREF
  WCHAR packageName[56]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v86[16]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *a3 = 0LL;
  *a5 = 0LL;
  *a4 = 0LL;
  v75 = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *, __int64 *))(*(_QWORD *)a2 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
  v9 = v8(a2, &v75);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v9);
    v61 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    return v10;
  }
  v76 = 0LL;
  v11 = v75;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v75 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
  v13 = v12(v11, &v76);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFC,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_15;
  }
  v74 = 0LL;
  v14 = v76;
  v15 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v76 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
  v16 = v15(v14, &v74);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFF,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_14;
  }
  v77 = 0LL;
  v17 = *v74;
  v77 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v17 + 112))(v74, &v77);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v18);
    if ( v77 )
      WindowsDeleteString(v77);
    v66 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v67 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    v68 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
    }
    return v10;
  }
  v70 = 0LL;
  v78 = 0LL;
  v19 = (__int64)v74;
  v20 = *(__int64 (__fastcall **)(__int64, __int64 **))(*v74 + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
  v21 = v20(v19, &v78);
  v10 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v21);
    v57 = (__int64)v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    if ( v77 )
      WindowsDeleteString(v77);
    v58 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
    }
    v59 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
    }
    v60 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    return v10;
  }
  string = 0LL;
  v22 = *v78;
  string = 0LL;
  v23 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v22 + 88))(v78, &string);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v23);
    if ( string )
      WindowsDeleteString(string);
    v53 = (__int64)v78;
    if ( v78 )
    {
      v78 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    if ( v77 )
      WindowsDeleteString(v77);
    v54 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
    }
    v55 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v56 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    return v10;
  }
  memset_0(packageName, 0, 0x66uLL);
  packageNameLength = 51;
  packagePublisherIdLength = 14;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v25 = PackageNameAndPublisherIdFromFamilyName(
          StringRawBuffer,
          &packageNameLength,
          packageName,
          &packagePublisherIdLength,
          v86);
  if ( v25 )
  {
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x10E,
            (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
            (const char *)v25,
            packagePublisherId);
    goto LABEL_12;
  }
  v26 = -1LL;
  do
    ++v26;
  while ( packageName[v26] );
  v71 = 0LL;
  WindowsCreateString(packageName, v26, &v71);
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &v70,
    v71);
  v27 = v70;
  if ( !v70 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
LABEL_12:
    Windows::Internal::String::~String((Windows::Internal::String *)&string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
LABEL_13:
    Windows::Internal::String::~String((Windows::Internal::String *)&v70);
    Windows::Internal::String::~String((Windows::Internal::String *)&v77);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v74);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v76);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return v10;
  }
  if ( string )
    WindowsDeleteString(string);
  v29 = (__int64)v78;
  if ( v78 )
  {
    v78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v79 = 0LL;
  v73 = 0LL;
  v30 = WindowsCreateStringReference(L"Windows.Internal.StateRepository.PackageLocation", 0x30u, &hstringHeader, &v73);
  if ( v30 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30, v31, v32);
LABEL_102:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v39);
    Windows::Internal::String::~String((Windows::Internal::String *)&v82);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
    goto LABEL_13;
  }
  v33 = v73;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v79);
  ActivationFactory = RoGetActivationFactory(v33, &GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v79);
  v10 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x116,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v62 = v79;
    if ( v79 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    WindowsDeleteString(v27);
    if ( v77 )
      WindowsDeleteString(v77);
    v63 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    v64 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v65 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
    }
    return v10;
  }
  v80 = 0LL;
  v35 = v79;
  v36 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 **))(*(_QWORD *)v79 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
  v37 = v36(v35, v74, &v80);
  v10 = v37;
  if ( v37 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v37);
    v48 = (__int64)v80;
    if ( v80 )
    {
      v80 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v49 = v79;
    if ( v79 )
    {
      v79 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    WindowsDeleteString(v27);
    if ( v77 )
      WindowsDeleteString(v77);
    v50 = (__int64)v74;
    if ( v74 )
    {
      v74 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v75;
    if ( v75 )
    {
      v75 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    return v10;
  }
  v82 = 0LL;
  v38 = *v80;
  v82 = 0LL;
  v39 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v38 + 88))(v80, &v82);
  v10 = v39;
  if ( v39 < 0 )
    goto LABEL_102;
  v40 = v77;
  v41 = 0LL;
  v77 = 0LL;
  *a3 = v40;
  v70 = 0LL;
  *a5 = v27;
  v42 = v82;
  v82 = 0LL;
  *a4 = v42;
  v43 = (__int64)v80;
  if ( v80 )
  {
    v80 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    v41 = v77;
  }
  v44 = v79;
  if ( v79 )
  {
    v79 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    v41 = v77;
  }
  if ( v41 )
    WindowsDeleteString(v41);
  v45 = (__int64)v74;
  if ( v74 )
  {
    v74 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
  }
  v46 = v76;
  if ( v76 )
  {
    v76 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  v47 = v75;
  if ( v75 )
  {
    v75 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  return 0LL;
}
