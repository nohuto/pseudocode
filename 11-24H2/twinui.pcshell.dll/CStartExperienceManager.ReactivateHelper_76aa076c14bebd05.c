/*
 * XREFs of ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z
 * Callers:
 *     ?StartThemeChanged@CStartExperienceManager@@QEAAJW4StartThemeUpdateType@@@Z
 *     ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStartExperienceManager::ReactivateHelper(
        CStartExperienceManager *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  HSTRING v3; // rdi
  HRESULT v7; // eax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned int v10; // eax
  UINT32 v11; // edx
  HRESULT v12; // eax
  __int64 v13; // r8
  unsigned int v14; // eax
  UINT32 v15; // edx
  HRESULT v16; // eax
  HSTRING v17; // rcx
  HSTRING v19; // rcx
  HSTRING v20; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v21; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v20 = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &string);
  if ( v7 < 0 )
  {
    goto LABEL_27;
  }
  v8 = (unsigned __int64)string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  LODWORD(v8) = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v8, &v20);
  if ( (v8 & 0x80000000) != 0LL )
  {
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1240LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    v19 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return (unsigned int)v8;
  }
  v21 = v20;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
  string = 0LL;
  v8 = -1LL;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( aUint32[v9] );
  if ( v9 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_22;
  }
  v10 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v9);
  v11 = v10 - 1;
  if ( (unsigned int)v9 < v10 )
  {
    v11 = v9;
  }
  v12 = WindowsCreateStringReference(L"Uint32", v11, &hstringHeader, &string);
  if ( v12 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
    __debugbreak();
  }
  LODWORD(v3) = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v21,
                  string,
                  v13,
                  a3);
  if ( (int)v3 < 0 )
  {
    goto LABEL_28;
  }
  v3 = v20;
  string = 0LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v8);
  v15 = v14 - 1;
  if ( (unsigned int)v8 < v14 )
  {
    v15 = v8;
  }
  v16 = WindowsCreateStringReference(a2, v15, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
LABEL_27:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1242LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    return (unsigned int)v3;
  }
  LODWORD(v8) = ExperienceManagerUtils::RaiseReactivatedEvent(
                  *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 43),
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this + 114),
                  *((HSTRING *)this + 41),
                  *((HSTRING *)this + 42),
                  string,
                  v3);
  if ( (v8 & 0x80000000) != 0LL )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v17 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return 0LL;
}
