/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x180097230
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x180096274 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x180097BDC (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18009546C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x180096E1C (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x180097A70 (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@11@Z @ 0x1800987E0 (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x1804DA828 (-GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        __int64 (__fastcall ***a4)(StateRepoHelpers *, GUID *, __int64 *),
        struct NewMenuEntry **a5)
{
  const char *v8; // r9
  NewMenuEntry *v9; // rbx
  unsigned int v10; // r15d
  HSTRING v11; // rcx
  HSTRING v12; // rcx
  HSTRING v13; // rcx
  void **cotaskmem_string_nothrow; // rax
  HSTRING *v16; // r9
  HSTRING *v17; // r9
  const unsigned __int16 *v18; // rax
  const char *v19; // r9
  void **v20; // rax
  StateRepoNewMenuCache *v21; // rcx
  int AppPackageInfo; // eax
  HSTRING v23; // rdi
  const unsigned __int16 *v24; // rax
  const char *v25; // r9
  HSTRING v26; // rsi
  const unsigned __int16 *v27; // rax
  const char *v28; // r9
  HSTRING v29; // r14
  const unsigned __int16 *v30; // rax
  const char *v31; // r9
  __int64 v32; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  const char *v34; // r9
  HSTRING *v35; // r9
  const unsigned __int16 *v36; // rax
  const char *v37; // r9
  StateRepoNewMenuCache *v38; // rcx
  int AppLaunchInfo; // eax
  const unsigned __int16 *v40; // rax
  const char *v41; // r9
  const unsigned __int16 *v42; // rax
  const char *v43; // r9
  HSTRING v44; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v45; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v46; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v48; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v49; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v50; // [rsp+60h] [rbp-20h] BYREF
  NewMenuEntry *v51; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a5 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&v51);
  v9 = v51;
  if ( !v51 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x188,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    return v10;
  }
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v44, a2, 0xFFFFFFFFFFFFFFFFuLL, v8);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v9,
    cotaskmem_string_nothrow);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*(_QWORD *)v9 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v46 = 0LL;
  WindowsDeleteString(0LL);
  v46 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
              a4,
              (const WCHAR *)&stru_180677D08,
              (const unsigned __int16 *)&v46,
              v16) >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(v46, 0LL);
    wil::make_cotaskmem_string_nothrow((wil *)&v44, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL, v34);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v9 + 1,
      (void **)&v44);
    if ( v44 )
      CoTaskMemFree(v44);
    if ( !*((_QWORD *)v9 + 1) )
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x192,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_8;
    }
  }
  v45 = 0LL;
  WindowsDeleteString(0LL);
  v45 = 0LL;
  if ( (int)StateRepoHelpers::LookupStringInPropertySet(a4, L"@ShellNewFileName", (const unsigned __int16 *)&v45, v17) < 0 )
  {
    WindowsDeleteString(v45);
    v45 = 0LL;
    if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                a4,
                L"@ShellNewCommandParameters",
                (const unsigned __int16 *)&v45,
                v35) < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AD,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x80080204LL);
      WindowsDeleteString(v45);
      v45 = 0LL;
      WindowsDeleteString(v46);
      v46 = 0LL;
      NewMenuEntry::`scalar deleting destructor'((void **)v9);
      return 2148008452LL;
    }
    v36 = WindowsGetStringRawBuffer(v45, 0LL);
    wil::make_cotaskmem_string_nothrow((wil *)&v44, v36, 0xFFFFFFFFFFFFFFFFuLL, v37);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)v9 + 4,
      (void **)&v44);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
    if ( *((_QWORD *)v9 + 4) )
    {
      v50 = 0LL;
      v49 = 0LL;
      LODWORD(v48) = 0;
      LODWORD(string) = 0;
      WindowsDeleteString(0LL);
      v49 = 0LL;
      WindowsDeleteString(v50);
      v50 = 0LL;
      AppLaunchInfo = StateRepoNewMenuCache::GetAppLaunchInfo(
                        v38,
                        a3,
                        &v50,
                        &v49,
                        (enum AppModel::RuntimeBehavior *)&v48,
                        (enum TrustLevel *)&string);
      v10 = AppLaunchInfo;
      if ( AppLaunchInfo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A5,
          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)AppLaunchInfo);
        WindowsDeleteString(v49);
        v49 = 0LL;
        WindowsDeleteString(v50);
        v50 = 0LL;
        goto LABEL_7;
      }
      v40 = WindowsGetStringRawBuffer(v50, 0LL);
      wil::make_cotaskmem_string_nothrow((wil *)&v44, v40, 0xFFFFFFFFFFFFFFFFuLL, v41);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)v9 + 5,
        (void **)&v44);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
      v42 = WindowsGetStringRawBuffer(v49, 0LL);
      wil::make_cotaskmem_string_nothrow((wil *)&v44, v42, 0xFFFFFFFFFFFFFFFFuLL, v43);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        (void **)v9 + 6,
        (void **)&v44);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
      *((_DWORD *)v9 + 14) = (_DWORD)v48;
      *((_DWORD *)v9 + 15) = (_DWORD)string;
      WindowsDeleteString(v49);
      v49 = 0LL;
      WindowsDeleteString(v50);
      goto LABEL_19;
    }
    v32 = 416LL;
LABEL_32:
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_7;
  }
  v18 = WindowsGetStringRawBuffer(v45, 0LL);
  v20 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&v44, v18, 0xFFFFFFFFFFFFFFFFuLL, v19);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v9 + 2,
    v20);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v9 + 2) )
  {
    v32 = 411LL;
    goto LABEL_32;
  }
LABEL_19:
  WindowsDeleteString(0LL);
  v48 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v44 = 0LL;
  AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v21, a3, &v44, &string, &v48);
  v10 = AppPackageInfo;
  if ( AppPackageInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)AppPackageInfo);
    WindowsDeleteString(string);
    WindowsDeleteString(v48);
    v13 = v44;
    goto LABEL_6;
  }
  v23 = v44;
  v24 = WindowsGetStringRawBuffer(v44, 0LL);
  wil::make_cotaskmem_string_nothrow((wil *)&v44, v24, 0xFFFFFFFFFFFFFFFFuLL, v25);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v9 + 8,
    (void **)&v44);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v9 + 8) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    WindowsDeleteString(string);
    v12 = v48;
    goto LABEL_5;
  }
  v26 = v48;
  v27 = WindowsGetStringRawBuffer(v48, 0LL);
  wil::make_cotaskmem_string_nothrow((wil *)&v44, v27, 0xFFFFFFFFFFFFFFFFuLL, v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v9 + 9,
    (void **)&v44);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v9 + 9) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B8,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    v11 = string;
LABEL_4:
    WindowsDeleteString(v11);
    v12 = v26;
LABEL_5:
    WindowsDeleteString(v12);
    v13 = v23;
LABEL_6:
    WindowsDeleteString(v13);
LABEL_7:
    WindowsDeleteString(v45);
    v45 = 0LL;
LABEL_8:
    WindowsDeleteString(v46);
    v46 = 0LL;
LABEL_9:
    NewMenuEntry::`scalar deleting destructor'((void **)v9);
    return v10;
  }
  v29 = string;
  v30 = WindowsGetStringRawBuffer(string, 0LL);
  wil::make_cotaskmem_string_nothrow((wil *)&v44, v30, 0xFFFFFFFFFFFFFFFFuLL, v31);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)v9 + 3,
    (void **)&v44);
  if ( v44 )
    CoTaskMemFree(v44);
  if ( !*((_QWORD *)v9 + 3) )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BA,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    v11 = v29;
    goto LABEL_4;
  }
  *a5 = v9;
  WindowsDeleteString(v29);
  WindowsDeleteString(v26);
  WindowsDeleteString(v23);
  WindowsDeleteString(v45);
  v45 = 0LL;
  WindowsDeleteString(v46);
  return 0LL;
}
