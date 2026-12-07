/*
 * XREFs of ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceDispatcher____Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::_)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_acf5f06f90f65198d6029ed629ca6feb___1_Windows::Internal::Shell::Experience::IShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs___::Invoke
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnEventQueued@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewVisibilityRevokedChangedBase@CSingleViewShellExperience@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::OnViewStateChanged(
        CSingleViewShellExperience *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *a2)
{
  unsigned int v4; // edi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct IUnknown **); // rbx
  int v8; // eax
  struct IUnknown *v9; // rdx
  int v10; // ebx
  struct IUnknown *v11; // rcx
  __int64 v13; // rdx
  struct IUnknown *v14; // rcx
  int v15; // eax
  struct IUnknown *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v18; // [rsp+48h] [rbp+28h] BYREF
  struct IUnknown *v19; // [rsp+50h] [rbp+30h] BYREF

  v4 = 0;
  v18 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v19 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct IUnknown **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v8 = v7(a2, &v19);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v8);
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
    }
    return v6;
  }
  if ( !v18 )
  {
    v15 = CSingleViewShellExperience::OnViewCreatedBase((__int64)this, (char *)&v19);
    v6 = v15;
    if ( v15 >= 0 )
    {
      goto LABEL_17;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      366LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v15);
    v16 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
    }
    return v6;
  }
  v9 = (struct IUnknown *)*((_QWORD *)this + 3);
  if ( v9 && (unsigned int)SHIsSameObject(v19, v9) )
  {
    switch ( v18 )
    {
      case 1:
        v10 = CSingleViewShellExperience::OnViewPropertiesChangedBase(this, a2);
        if ( v10 >= 0 )
        {
          break;
        }
        v13 = 380LL;
        goto LABEL_16;
      case 2:
        v10 = CSingleViewShellExperience::OnEventQueued((HSTRING *)this, a2);
        if ( v10 >= 0 )
        {
          break;
        }
        v13 = 384LL;
        goto LABEL_16;
      case 3:
        v10 = CSingleViewShellExperience::OnViewDestroyedBase(this);
        if ( v10 >= 0 )
        {
          break;
        }
        v13 = 388LL;
        goto LABEL_16;
      case 4:
        v10 = CSingleViewShellExperience::OnViewVisibilityRevokedChangedBase((HSTRING *)this);
        if ( v10 < 0 )
        {
          v13 = 392LL;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v10);
          v4 = v10;
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          return v4;
        }
        break;
    }
  }
  v11 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
  }
  return 0LL;
}
