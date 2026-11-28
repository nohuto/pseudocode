/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x180256FD8
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1802528DC (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180036D00 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C083C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x180252C6C (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18025510C (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1802557F0 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x18029F488 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        LPCWSTR *a2)
{
  const char *v4; // r9
  bool v5; // bl
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int AppBackgroundColor; // eax
  char *v11; // rdx
  bool v12; // bl
  const char *v13; // r9
  const WCHAR *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // rbx
  int StringOrdinal; // eax
  const char *v18; // r9
  char *v19; // rdx
  bool v20; // bl
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v21; // rbx
  __int64 (__fastcall *v22)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *); // rdi
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  char *StringRawBuffer; // rax
  const char *v27; // r9
  bool v28; // bl
  char *v29; // rdx
  bool v30; // bl
  bool v31; // bl
  int v32; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v36; // [rsp+78h] [rbp+48h] BYREF
  struct IShellItem2 *ppv; // [rsp+80h] [rbp+50h] BYREF
  void *v38; // [rsp+88h] [rbp+58h] BYREF

  ppv = 0LL;
  v36 = 0LL;
  *((_BYTE *)this + 308) = anonymous_namespace_::IsDesktopApp(a2[1]);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &string,
    (char *)a2[1],
    0xFFFFFFFFFFFFFFFFuLL,
    v4);
  v5 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (_QWORD *)this + 31,
          &string) == 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
  if ( v5 )
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 302LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v8);
    goto LABEL_42;
  }
  if ( !*((_BYTE *)this + 308) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    AppBackgroundColor = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           *((PCWSTR *)this + 31),
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           (void **)&ppv);
    v7 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v9 = 306LL;
LABEL_6:
      v8 = (unsigned int)AppBackgroundColor;
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    AppBackgroundColor = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v36);
    v7 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v9 = 307LL;
      goto LABEL_6;
    }
    string = (HSTRING)v36;
    if ( v36 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v36 + 8LL))(v36);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor((__int64 *)&string, (unsigned int *)this + 76);
    v7 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v9 = 308LL;
      goto LABEL_6;
    }
  }
  v11 = (char *)a2[2];
  if ( v11 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &string,
      v11,
      0xFFFFFFFFFFFFFFFFuLL,
      v6);
    v12 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 32,
             &string) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    if ( v12 )
    {
      v7 = -2147024882;
      v8 = 2147942414LL;
      v9 = 313LL;
      goto LABEL_7;
    }
  }
  else
  {
    if ( !*((_BYTE *)this + 308) )
    {
      string = 0LL;
      v21 = v36;
      v22 = *(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v36 + 48LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v23 = v22(v21, &string);
      v7 = v23;
      if ( v23 >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v38,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL,
          v27);
        v28 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                 (_QWORD *)this + 32,
                 &v38) == 0LL;
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v38);
        if ( !v28 )
        {
          WindowsDeleteString(string);
          goto LABEL_34;
        }
        v7 = -2147024882;
        v24 = 2147942414LL;
        v25 = 327LL;
      }
      else
      {
        v24 = (unsigned int)v23;
        v25 = 326LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v24);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_42;
    }
    v14 = a2[1];
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = v15;
    if ( v15 && v14[v16 - 1] == 92 )
      LODWORD(v15) = v15 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, v14, v15, (LPCWSTR)L"\\", 1, 1);
    if ( StringOrdinal == -1 )
      v19 = (char *)&v14[v16];
    else
      v19 = (char *)&v14[StringOrdinal + 1];
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &string,
      v19,
      0xFFFFFFFFFFFFFFFFuLL,
      v18);
    v20 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 32,
             &string) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    if ( v20 )
    {
      v7 = -2147024882;
      v8 = 2147942414LL;
      v9 = 321LL;
      goto LABEL_7;
    }
  }
LABEL_34:
  v29 = (char *)a2[4];
  if ( v29 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v38,
      v29,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    v30 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 33,
             &v38) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v38);
    if ( v30 )
    {
      v7 = -2147024882;
      v8 = 2147942414LL;
      v9 = 333LL;
      goto LABEL_7;
    }
  }
  else
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v38,
      (char *)&LocaleName,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    v31 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 33,
             &v38) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v38);
    if ( v31 )
    {
      v7 = -2147024882;
      v8 = 2147942414LL;
      v9 = 338LL;
      goto LABEL_7;
    }
  }
  v32 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v32 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      341LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v32);
  *((_BYTE *)this + 309) = 1;
  v7 = 0;
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
