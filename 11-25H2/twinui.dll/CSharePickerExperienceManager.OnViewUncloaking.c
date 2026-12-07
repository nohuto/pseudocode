/*
 * XREFs of ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShareExperienceCallbacks@Share@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSharePickerExperienceManager::OnViewUncloaking(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  struct IInspectable *v8; // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, struct IInspectable *, _BYTE *); // rsi
  HSTRING_HEADER *v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, PVOID, struct IInspectable *, _BYTE *); // rsi
  struct IInspectable *v14; // rdi
  HSTRING_HEADER *v15; // rax
  struct IUnknown *v16; // rbx
  HSTRING_HEADER *v17; // rax
  _BYTE v19[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  struct IInspectable *v21; // [rsp+40h] [rbp-40h] BYREF
  struct IInspectable *v22; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v23; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( *((_QWORD *)this + 44) )
  {
    CSingleViewShellExperience::SetWindowBand((__int64)this + 328);
  }
  if ( !*((_BYTE *)this + 64) )
  {
    v23 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v25,
           (__int64 *)&v23);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        898LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      return v4;
    }
    v20 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v23,
           &v20);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        901LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_22;
    }
    v19[0] = 0;
    v22 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v6 = Microsoft::WRL::WeakRef::InternalResolve(
           (Microsoft::WRL::Details::WeakReferenceImpl **)this + 68,
           &GUID_baf275d3_50bc_41d0_8e9f_ea7c5ce8f7b3,
           &v22);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 908LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_21;
    }
    v6 = Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Share::IShareExperienceCallbacks>(
           (Microsoft::WRL::Details::WeakReferenceImpl **)this + 69,
           &v21);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 909LL;
      goto LABEL_20;
    }
    v8 = v22;
    if ( v22 && v21 )
    {
      v9 = v20;
      v10 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable *, _BYTE *))(*(_QWORD *)v20 + 80LL);
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403E50);
      v6 = v10(v9, v11[1].Reserved.Reserved1, v8, v19);
      v4 = v6;
      if ( v6 < 0 )
      {
        v7 = 913LL;
        goto LABEL_20;
      }
      v12 = v20;
      v13 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable *, _BYTE *))(*(_QWORD *)v20 + 80LL);
      v14 = v21;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403E48);
      v6 = v13(v12, v15[1].Reserved.Reserved1, v14, v19);
      v4 = v6;
      if ( v6 < 0 )
      {
        v7 = 914LL;
        goto LABEL_20;
      }
    }
    v16 = (struct IUnknown *)v23;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403E58);
    v6 = CSingleViewShellExperience::Reactivate(
           (CSharePickerExperienceManager *)((char *)this + 328),
           (HSTRING)v17[1].Reserved.Reserved1,
           0LL,
           v16);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 918LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  return 0LL;
}
