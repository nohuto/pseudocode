/*
 * XREFs of ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z
 * Callers:
 *     ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callees:
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InsertExperienceIdAndSerialize(
        struct Windows::Foundation::Collections::IPropertySet *a1,
        const unsigned __int16 *a2,
        struct Windows::Storage::Streams::IBuffer **a3)
{
  int PropertySetSerializer; // eax
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 v10; // rdi
  unsigned int v11; // eax
  UINT32 v12; // edx
  HRESULT v13; // eax
  HSTRING v14; // rsi
  unsigned int v15; // eax
  UINT32 v16; // edx
  HRESULT v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // r8
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22[2]; // [rsp+28h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v25; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v26; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a3 = 0LL;
  v22[0] = (__int64)a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v22);
  if ( !a2 )
  {
    goto LABEL_2;
  }
  string = 0LL;
  v7 = -1LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a2[v10] );
  if ( v10 > 0xFFFFFFFF )
  {
LABEL_22:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_23;
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v10);
  v12 = v11 - 1;
  if ( (unsigned int)v10 < v11 )
  {
    v12 = v10;
  }
  v13 = WindowsCreateStringReference(a2, v12, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
LABEL_27:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v7);
LABEL_4:
    v8 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    goto LABEL_6;
  }
  v14 = string;
  v26 = 0LL;
  do
  {
    ++v7;
  }
  while ( aExperienceid[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    goto LABEL_22;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7);
  v16 = v15 - 1;
  if ( (unsigned int)v7 < v15 )
  {
    v16 = v7;
  }
  v17 = WindowsCreateStringReference(L"ExperienceId", v16, &v25, &v26);
  if ( v17 < 0 )
  {
    goto LABEL_27;
  }
  v19 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)v22,
          v26,
          v18,
          (__int64)v14);
  LODWORD(v7) = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_6;
  }
LABEL_2:
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v21);
  LODWORD(v7) = PropertySetSerializer;
  if ( PropertySetSerializer >= 0 )
  {
    v22[1] = 0LL;
    LODWORD(v7) = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v21 + 48LL))(
                    v21,
                    a1,
                    a3);
    if ( (v7 & 0x80000000) == 0LL )
    {
      goto LABEL_4;
    }
    goto LABEL_28;
  }
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    77LL,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
    (const char *)(unsigned int)PropertySetSerializer);
  v20 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  return (unsigned int)v7;
}
