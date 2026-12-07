/*
 * XREFs of ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?LaunchApplication@RetailDemoExperienceManager@@UEAAJPEAUHSTRING__@@00@Z
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z
 *     _lambda_668917084cb4c0da526c2ffad1d9f84c_::operator()
 *     _lambda_7d891eafba288d97c262b4b38c90b1d0_::operator()
 *     _lambda_fb5b1e4de9eb955c56debf88d48f37ba_::operator()
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG0PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ActivateApplicationForExperienceWithPropertySet(
        char *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4,
        char a5,
        __int64 a6)
{
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // r14
  unsigned __int64 v11; // rsi
  unsigned int v12; // eax
  UINT32 v13; // edx
  HRESULT v14; // eax
  unsigned int v15; // eax
  UINT32 v16; // edx
  HRESULT v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v24; // [rsp+40h] [rbp-89h] BYREF
  PCWSTR sourceString[3]; // [rsp+48h] [rbp-81h] BYREF
  HSTRING v26; // [rsp+60h] [rbp-69h] BYREF
  HSTRING v27; // [rsp+68h] [rbp-61h] BYREF
  __int64 v28; // [rsp+70h] [rbp-59h]
  struct Windows::Foundation::Collections::IPropertySet *v29; // [rsp+78h] [rbp-51h]
  _QWORD v30[2]; // [rsp+80h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-39h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-21h] BYREF
  HSTRING_HEADER v33; // [rsp+B0h] [rbp-19h] BYREF
  HSTRING v34; // [rsp+C8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  v29 = a4;
  v28 = a6;
  sourceString[0] = 0LL;
  v9 = -1LL;
  sourceString[1] = (PCWSTR)-1LL;
  sourceString[2] = (PCWSTR)-1LL;
  v10 = (const WCHAR *)a1;
  if ( (int)ParseAppUserModelId(a1, 0LL, (unsigned __int16 **)sourceString) >= 0 )
  {
    v10 = sourceString[0];
  }
  v24 = 0LL;
  string = 0LL;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( v10[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v11);
  v13 = v12 - 1;
  if ( (unsigned int)v11 < v12 )
  {
    v13 = v11;
  }
  v14 = WindowsCreateStringReference(v10, v13, &hstringHeader, &string);
  if ( v14 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
    __debugbreak();
  }
  v27 = string;
  v34 = 0LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v9);
  v16 = v15 - 1;
  if ( (unsigned int)v9 < v15 )
  {
    v16 = v9;
  }
  v17 = WindowsCreateStringReference(a2, v16, &v33, &v34);
  if ( v17 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
    JUMPOUT(0x1800AF679LL);
  }
  v26 = v34;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v24);
  v30[0] = &v26;
  v30[1] = &v27;
  v20 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
          v19,
          v18,
          &v24,
          (__int64)v30);
  v22 = v20;
  if ( v20 >= 0 )
  {
    v22 = ActivateApplicationForExperienceWithPropertySet((__int64)a1, v21, v24, a3, v29, a5, v28);
    if ( v22 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v20);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v24);
  if ( sourceString[0] )
  {
    CoTaskMemFree((LPVOID)sourceString[0]);
  }
  return (unsigned int)v22;
}
