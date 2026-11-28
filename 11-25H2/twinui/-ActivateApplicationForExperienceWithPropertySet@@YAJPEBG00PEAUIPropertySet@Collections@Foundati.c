/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18002F460
 * Callers:
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1802149F8 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Do_call @ 0x18026D910 (std--_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows--Fo_ea_18026D910.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18039C674 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x18002F64C (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x18002F758 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18002FA1C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003271C (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned __int64 v9; // rbx
  int v10; // edx
  unsigned int v11; // r8d
  const WCHAR *v12; // rsi
  unsigned int v13; // eax
  UINT32 v14; // edx
  HRESULT v15; // eax
  int v16; // edx
  unsigned int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  __int64 v23; // rcx
  int v24[2]; // [rsp+20h] [rbp-89h] BYREF
  PCWSTR sourceString[3]; // [rsp+28h] [rbp-81h] BYREF
  const unsigned __int16 *v26; // [rsp+40h] [rbp-69h] BYREF
  HSTRING *v27; // [rsp+48h] [rbp-61h]
  __int64 v28; // [rsp+50h] [rbp-59h]
  __int64 v29; // [rsp+58h] [rbp-51h]
  __int64 v30; // [rsp+60h] [rbp-49h] BYREF
  HSTRING v31; // [rsp+68h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-39h] BYREF
  HSTRING string; // [rsp+88h] [rbp-21h] BYREF
  char v34[32]; // [rsp+90h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v26 = a2;
  sourceString[0] = 0LL;
  v9 = -1LL;
  sourceString[1] = (PCWSTR)-1LL;
  sourceString[2] = (PCWSTR)-1LL;
  v12 = (const WCHAR *)a1;
  if ( (int)ParseAppUserModelId(a1, 0LL, (unsigned __int16 **)sourceString) >= 0 )
    v12 = sourceString[0];
  *(_QWORD *)v24 = 0LL;
  string = 0LL;
  do
    ++v9;
  while ( v12[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v10, v11);
    JUMPOUT(0x18002F645LL);
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v9);
  v14 = v13 - 1;
  if ( (unsigned int)v9 < v13 )
    v14 = v9;
  v15 = WindowsCreateStringReference(v12, v14, &hstringHeader, &string);
  if ( v15 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
  v31 = string;
  v30 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v34, &v26) + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
  v26 = (const unsigned __int16 *)&v30;
  v27 = &v31;
  v20 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v19,
          v18,
          v24,
          &v26);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
    return (unsigned int)v21;
  }
  v26 = a1;
  v27 = (HSTRING *)L"Windows.Launch";
  v28 = *(_QWORD *)v24;
  v29 = a6;
  v21 = ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(a3, a4, a5, &v26);
  if ( v21 < 0 )
  {
    v23 = *(_QWORD *)v24;
    if ( *(_QWORD *)v24 )
    {
      *(_QWORD *)v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( sourceString[0] )
      CoTaskMemFree((LPVOID)sourceString[0]);
    return (unsigned int)v21;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
  return 0LL;
}
