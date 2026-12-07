/*
 * XREFs of ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SwapAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceDispatcher____Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::_)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_acf5f06f90f65198d6029ed629ca6feb___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_acf5f06f90f65198d6029ed629ca6feb___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSingleViewShellExperience::RegisterAumid(
        CSingleViewShellExperience *this,
        volatile int *a2,
        struct EventRegistrationToken *a3)
{
  char v4; // di
  Microsoft::WRL::Details *v5; // rbx
  __int64 (__fastcall *v6)(Microsoft::WRL::Details *, volatile int *); // rax
  Microsoft::WRL::Details *v7; // rcx
  unsigned int v8; // ecx
  HRESULT v9; // eax
  HSTRING v10; // rax
  HSTRING v11; // r12
  int v12; // r14d
  __int64 v13; // r15
  __int64 (__fastcall *v14)(__int64, volatile int *, HSTRING, _QWORD, int, __int64, struct EventRegistrationToken *); // r13
  __int64 (__fastcall *v15)(Microsoft::WRL::Details *, volatile int *); // rax
  void *v16; // rax
  __int64 v17; // rdi
  int v18; // esi
  Microsoft::WRL::Details *v20; // [rsp+40h] [rbp-39h] BYREF
  struct EventRegistrationToken *v21; // [rsp+48h] [rbp-31h]
  volatile int *v22; // [rsp+50h] [rbp-29h]
  __int64 v23[3]; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-9h] BYREF
  HSTRING string; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v21 = a3;
  v22 = a2;
  v4 = 0;
  LODWORD(v20) = 0;
  a3->value = 0LL;
  v5 = (Microsoft::WRL::Details *)*((_QWORD *)this + 12);
  v20 = v5;
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v5 + 8LL);
    v7 = v5;
    if ( v6 != Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      goto LABEL_25;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, a2);
  }
  while ( 1 )
  {
    v8 = *((_DWORD *)this + 35);
    if ( (v8 & 2) == 0 )
    {
      break;
    }
    string = 0LL;
    v9 = WindowsCreateStringReference(L"ShellExperience", 0xFu, &hstringHeader, &string);
    if ( v9 >= 0 )
    {
      v4 = 1;
      v10 = string;
      v11 = string;
      v8 = *((_DWORD *)this + 35);
      goto LABEL_8;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
LABEL_25:
    ((void (__fastcall *)(Microsoft::WRL::Details *))v6)(v7);
  }
  v11 = 0LL;
  v10 = string;
LABEL_8:
  if ( (v4 & 1) != 0 )
  {
    v10 = 0LL;
  }
  string = v10;
  v12 = (v8 >> 3) & 1;
  if ( (v8 & 0x10) != 0 )
  {
    goto LABEL_20;
  }
  v13 = *((_QWORD *)this + 13);
  v14 = *(__int64 (__fastcall **)(__int64, volatile int *, HSTRING, _QWORD, int, __int64, struct EventRegistrationToken *))(*(_QWORD *)v13 + 48LL);
  v23[0] = (__int64)v5;
  if ( v5 )
  {
    v15 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v5 + 8LL);
    if ( v15 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v5, a2);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details *))v15)(v5);
    }
  }
  v23[1] = (__int64)this;
  v16 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v16 )
  {
    v17 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceDispatcher____Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::___Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_acf5f06f90f65198d6029ed629ca6feb___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_acf5f06f90f65198d6029ed629ca6feb___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___(
            (__int64)v16,
            v23);
  }
  else
  {
    v17 = 0LL;
  }
  v23[2] = v17;
  v18 = v14(v13, v22, v11, *((_QWORD *)this + 2), v12, v17, v21);
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
  if ( v18 == -2147483629 || v18 >= 0 )
  {
LABEL_20:
    if ( v5 )
    {
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      148LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    return (unsigned int)v18;
  }
}
