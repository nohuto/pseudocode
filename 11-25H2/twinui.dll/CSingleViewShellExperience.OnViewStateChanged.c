/*
 * XREFs of ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     _lambda_acf5f06f90f65198d6029ed629ca6feb_::operator()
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
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct IUnknown **); // rbx
  int v7; // eax
  struct IUnknown *v8; // rdx
  struct IUnknown *v9; // rcx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  struct IUnknown *v14; // rcx
  struct IUnknown *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v17; // [rsp+48h] [rbp+28h] BYREF
  struct IUnknown *v18; // [rsp+50h] [rbp+30h] BYREF

  v17 = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &v17);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      358LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v18 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *, struct IUnknown **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v7 = v6(a2, &v18);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v7);
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
    }
    return v5;
  }
  if ( !v17 )
  {
    v11 = CSingleViewShellExperience::OnViewCreatedBase((__int64)this, (char *)&v18);
    v5 = v11;
    if ( v11 >= 0 )
    {
      goto LABEL_10;
    }
    v12 = 366LL;
    goto LABEL_30;
  }
  v8 = (struct IUnknown *)*((_QWORD *)this + 3);
  if ( !v8 || !(unsigned int)SHIsSameObject(v18, v8) )
  {
    goto LABEL_10;
  }
  switch ( v17 )
  {
    case 1:
      v13 = CSingleViewShellExperience::OnViewPropertiesChangedBase(this, a2);
      v5 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          380LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v13);
        v14 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
        }
        return v5;
      }
      break;
    case 2:
      v11 = CSingleViewShellExperience::OnEventQueued((HSTRING *)this, a2);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 384LL;
        goto LABEL_30;
      }
      break;
    case 3:
      v11 = CSingleViewShellExperience::OnViewDestroyedBase(this);
      v5 = v11;
      if ( v11 >= 0 )
      {
        break;
      }
      v12 = 388LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      return v5;
    case 4:
      v11 = CSingleViewShellExperience::OnViewVisibilityRevokedChangedBase((HSTRING *)this);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 392LL;
        goto LABEL_30;
      }
      break;
  }
LABEL_10:
  v9 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return 0LL;
}
