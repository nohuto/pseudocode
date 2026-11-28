/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801FF35C
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801FAD04 (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180069D18 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006B648 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801FB09C (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801FD640 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801FDCF0 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180248F64 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char *v16; // rbx
  int StringOrdinal; // eax
  const char *v18; // r9
  bool v19; // bl
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v20; // rbx
  __int64 (__fastcall *v21)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *); // rdi
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  char *StringRawBuffer; // rax
  const char *v26; // r9
  bool v27; // bl
  char *v28; // rdx
  bool v29; // bl
  bool v30; // bl
  int v31; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v35; // [rsp+78h] [rbp+48h] BYREF
  struct IShellItem2 *ppv; // [rsp+80h] [rbp+50h] BYREF
  void *v37; // [rsp+88h] [rbp+58h] BYREF

  ppv = 0LL;
  v35 = 0LL;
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
    goto LABEL_41;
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    AppBackgroundColor = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v35);
    v7 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v9 = 307LL;
      goto LABEL_6;
    }
    string = (HSTRING)v35;
    if ( v35 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v35 + 8LL))(v35);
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
      v20 = v35;
      v21 = *(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v35 + 48LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v22 = v21(v20, &string);
      v7 = v22;
      if ( v22 >= 0 )
      {
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v37,
          StringRawBuffer,
          0xFFFFFFFFFFFFFFFFuLL,
          v26);
        v27 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                 (_QWORD *)this + 32,
                 &v37) == 0LL;
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v37);
        if ( !v27 )
        {
          WindowsDeleteString(string);
          goto LABEL_33;
        }
        v7 = -2147024882;
        v23 = 2147942414LL;
        v24 = 327LL;
      }
      else
      {
        v23 = (unsigned int)v22;
        v24 = 326LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v23);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_41;
    }
    v14 = a2[1];
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v16 = (char *)&v14[v15];
    if ( v15 && *((_WORD *)v16 - 1) == 92 )
      LODWORD(v15) = v15 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, v14, v15, (LPCWSTR)L"\\", 1, 1);
    if ( StringOrdinal != -1 )
      v16 = (char *)&v14[StringOrdinal + 1];
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &string,
      v16,
      0xFFFFFFFFFFFFFFFFuLL,
      v18);
    v19 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 32,
             &string) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    if ( v19 )
    {
      v7 = -2147024882;
      v8 = 2147942414LL;
      v9 = 321LL;
      goto LABEL_7;
    }
  }
LABEL_33:
  v28 = (char *)a2[4];
  if ( v28 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v37,
      v28,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    v29 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 33,
             &v37) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v37);
    if ( v29 )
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
      &v37,
      (char *)&LocaleName,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    v30 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (_QWORD *)this + 33,
             &v37) == 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v37);
    if ( v30 )
    {
      v7 = -2147024882;
      v8 = 2147942414LL;
      v9 = 338LL;
      goto LABEL_7;
    }
  }
  v31 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x155,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v31);
  *((_BYTE *)this + 309) = 1;
  v7 = 0;
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v7;
}
