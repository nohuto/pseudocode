/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x1802710B0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__long_::_Do_call @ 0x180114E90 (std--_Func_impl_no_alloc__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180078ECC (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?GetAppxNameFromThemeName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18026E63C (-GetAppxNameFromThemeName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x180270E90 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ThemeAppModelWrapper::UninstallTheme(__int64 a1, __int64 *a2, __int64 *a3)
{
  _QWORD *v5; // rcx
  __int64 v6; // rax
  int AppxNameFromThemeName; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  HSTRING v11; // rcx
  LPCWSTR lpValueName; // [rsp+20h] [rbp-E0h] BYREF
  DWORD cbData; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v15[1] = (__int64)a2;
  v15[2] = (__int64)a3;
  lpValueName = 0LL;
  v5 = (_QWORD *)*a2;
  v6 = *(_QWORD *)*a2;
  lpValueName = 0LL;
  AppxNameFromThemeName = (*(__int64 (__fastcall **)(_QWORD *, LPCWSTR *))(v6 + 24))(v5, &lpValueName);
  v8 = AppxNameFromThemeName;
  if ( AppxNameFromThemeName >= 0 )
  {
    cbData = 260;
    AppxNameFromThemeName = ThemeAppModelWrapper::GetAppxNameFromThemeName(lpValueName, (BYTE *)v16, &cbData);
    v8 = AppxNameFromThemeName;
    if ( AppxNameFromThemeName >= 0 )
    {
      v11 = (HSTRING)*a3;
      v15[0] = (__int64)v11;
      if ( v11 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v11 + 8LL))(v11);
      AppxNameFromThemeName = ThemeAppModelWrapper::UninstallTheme(v11, (const WCHAR *)v16, v15, v10);
      v8 = AppxNameFromThemeName;
      if ( AppxNameFromThemeName >= 0 )
      {
        v8 = 0;
        goto LABEL_11;
      }
      v9 = 316LL;
    }
    else
    {
      v9 = 314LL;
    }
  }
  else
  {
    v9 = 310LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)AppxNameFromThemeName);
LABEL_11:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpValueName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v8;
}
