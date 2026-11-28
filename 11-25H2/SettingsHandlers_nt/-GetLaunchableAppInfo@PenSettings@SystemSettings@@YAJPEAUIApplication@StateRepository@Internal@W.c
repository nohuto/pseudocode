/*
 * XREFs of ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1802C6938
 * Callers:
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x180270AF0 (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057AE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x1802C6C74 (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::PenSettings::GetLaunchableAppInfo(
        SystemSettings::PenSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *a3,
        struct SystemSettings::PenSettings::AppInfo *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  char v10; // r15
  bool v11; // al
  __int64 (__fastcall *v12)(SystemSettings::PenSettings *, HSTRING *); // rbx
  int v13; // eax
  __int64 (__fastcall *v14)(struct Windows::Internal::StateRepository::IApplication *, SystemSettings::PenSettings *, __int64 *); // rbx
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rdi
  int v18; // eax
  SystemSettings::PenSettings *StringRawBuffer; // rax
  const unsigned __int16 *v20; // rdx
  PCWSTR v21; // rax
  unsigned __int64 v22; // rcx
  WCHAR *v23; // rax
  __int64 v24; // r8
  WCHAR *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  __int64 v29; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v30[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v32; // [rsp+70h] [rbp+8h] BYREF
  __int64 v33; // [rsp+88h] [rbp+20h]

  v32 = 0;
  v7 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, int *, struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *, struct SystemSettings::PenSettings::AppInfo *))(*(_QWORD *)this + 528LL))(
         this,
         &v32,
         a3,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = 1;
  v11 = v32 != 1;
  *((_BYTE *)a3 + 64) = v32 != 1;
  if ( v11 )
  {
    v30[0] = 0LL;
    v12 = *(__int64 (__fastcall **)(SystemSettings::PenSettings *, HSTRING *))(*(_QWORD *)this + 232LL);
    WindowsDeleteString(0LL);
    v30[0] = 0LL;
    v13 = v12(this, v30);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
        (const char *)(unsigned int)v13);
LABEL_23:
      WindowsDeleteString(v30[0]);
      return v8;
    }
    v29 = 0LL;
    v14 = *(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *, SystemSettings::PenSettings *, __int64 *))(*(_QWORD *)a2 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v15 = v14(a2, this, &v29);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
        (const char *)(unsigned int)v15);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      goto LABEL_23;
    }
    string = 0LL;
    v16 = v29;
    v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v18 = v17(v16, &string);
    v8 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
        (const char *)(unsigned int)v18);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_9;
    }
    StringRawBuffer = (SystemSettings::PenSettings *)WindowsGetStringRawBuffer(v30[0], 0LL);
    if ( SystemSettings::PenSettings::IsBlockedAumid(StringRawBuffer, v20) )
      goto LABEL_19;
    v21 = WindowsGetStringRawBuffer(string, 0LL);
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    if ( v22 >= 3 && *v21 == 64 && v21[1] == 123 && v21[v22 - 1] == 125 )
LABEL_19:
      v10 = 0;
    *((_BYTE *)a3 + 64) = v10;
    try
    {
      v23 = (WCHAR *)WindowsGetStringRawBuffer(v30[0], 0LL);
      std::wstring::assign(a3, v23, v24);
      v25 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((_QWORD *)a3 + 4, v25, v26);
    }
    catch ( ... )
    {
      LODWORD(v33) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x3D,
                       (int)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penblocklist.cpp",
                       v27);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v8 = v33;
      goto LABEL_23;
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    WindowsDeleteString(v30[0]);
  }
  return 0LL;
}
