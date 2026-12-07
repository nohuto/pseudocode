/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 * Callers:
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Do_call
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        char *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4,
        char a5,
        __int64 a6)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // rsi
  unsigned int v11; // eax
  UINT32 v12; // edx
  HRESULT v13; // eax
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  int v17; // ebx
  __int64 v19; // rcx
  int v20[2]; // [rsp+20h] [rbp-89h] BYREF
  PCWSTR sourceString[3]; // [rsp+28h] [rbp-81h] BYREF
  PVOID *p_Reserved1; // [rsp+40h] [rbp-69h] BYREF
  HSTRING *v23; // [rsp+48h] [rbp-61h]
  __int64 v24; // [rsp+50h] [rbp-59h]
  __int64 v25; // [rsp+58h] [rbp-51h]
  PVOID Reserved1; // [rsp+60h] [rbp-49h] BYREF
  HSTRING v27; // [rsp+68h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-39h] BYREF
  HSTRING string; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v30; // [rsp+90h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  p_Reserved1 = (PVOID *)a2;
  sourceString[0] = 0LL;
  v9 = -1LL;
  sourceString[1] = (PCWSTR)-1LL;
  sourceString[2] = (PCWSTR)-1LL;
  v10 = (const WCHAR *)a1;
  if ( (int)ParseAppUserModelId(a1, 0LL, (unsigned __int16 **)sourceString) >= 0 )
  {
    v10 = sourceString[0];
  }
  *(_QWORD *)v20 = 0LL;
  string = 0LL;
  do
  {
    ++v9;
  }
  while ( v10[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x18002F635LL);
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v9);
  v12 = v11 - 1;
  if ( (unsigned int)v9 < v11 )
  {
    v12 = v9;
  }
  v13 = WindowsCreateStringReference(v10, v12, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
  }
  v27 = string;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&p_Reserved1)[1].Reserved.Reserved1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
  p_Reserved1 = &Reserved1;
  v23 = &v27;
  v16 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v15,
          v14,
          (void **)v20,
          (__int64)&p_Reserved1);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
    return (unsigned int)v17;
  }
  p_Reserved1 = (PVOID *)a1;
  v23 = (HSTRING *)L"Windows.Launch";
  v24 = *(_QWORD *)v20;
  v25 = a6;
  v17 = ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f_(
          a3,
          a4,
          a5,
          (__int64)&p_Reserved1);
  if ( v17 < 0 )
  {
    v19 = *(_QWORD *)v20;
    if ( *(_QWORD *)v20 )
    {
      *(_QWORD *)v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    if ( sourceString[0] )
    {
      CoTaskMemFree((LPVOID)sourceString[0]);
    }
    return (unsigned int)v17;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
  return 0LL;
}
