/*
 * XREFs of _lambda_63662cd9376551e4950848a042514280_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_ed86ba92a0a36c90dc1eb653ea3f75c8___1_long_::Invoke
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MoveTryPositionPropertiesToPropertySet@@YAJPEAUHWND__@@AEAVPropertySetHelper@ShellHelpers@Internal@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Remove@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_e8510bf5f3c3fdd20a56d4d8f2422311___1_long___lambda_e8510bf5f3c3fdd20a56d4d8f2422311___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_63662cd9376551e4950848a042514280_::operator()(__int64 **a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, struct Windows::Foundation::Collections::IPropertySet **); // rdi
  int v17; // eax
  __int64 v18; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  const unsigned __int16 *v22; // rdx
  __int64 *v23; // rax
  volatile int *v24; // rdx
  struct IAsyncCallback *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v31; // [rsp+48h] [rbp-49h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v32; // [rsp+50h] [rbp-41h] BYREF
  __int64 v33; // [rsp+58h] [rbp-39h] BYREF
  __int64 v34; // [rsp+60h] [rbp-31h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v35; // [rsp+68h] [rbp-29h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-21h] BYREF
  HWND v37; // [rsp+78h] [rbp-19h] BYREF
  __int64 v38; // [rsp+80h] [rbp-11h] BYREF
  __int64 v39; // [rsp+88h] [rbp-9h] BYREF
  __int64 v40; // [rsp+90h] [rbp-1h] BYREF
  __int64 v41; // [rsp+98h] [rbp+7h] BYREF
  HWND v42; // [rsp+A0h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp+17h] BYREF
  HSTRING v44; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v35 = 0LL;
  v37 = 0LL;
  v2 = *a1;
  v3 = **a1;
  v4 = *(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v3 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  v5 = v4(v3, &v35);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = WindowFromViewWrapper(
           (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v35,
           &v37);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 509LL;
      goto LABEL_5;
    }
    v31 = 0LL;
    v42 = 0LL;
    v8 = *v2;
    v9 = *(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)*v2 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v10 = v9(v8, &v31);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 513LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_40;
    }
    v10 = WindowFromViewWrapper(
            (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v31,
            &v42);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 514LL;
      goto LABEL_8;
    }
    v39 = 0LL;
    v40 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v2 + 64LL))(*v2, &v39);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 517LL;
      goto LABEL_8;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v2 + 72LL))(*v2, (char *)&v39 + 4);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 518LL;
      goto LABEL_8;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v2 + 80LL))(*v2, &v40);
    v6 = v10;
    if ( v10 < 0 )
    {
      v11 = 519LL;
      goto LABEL_8;
    }
    v33 = 0LL;
    v12 = *v2;
    v13 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v14 = v13(v12, &GUID_96c11dea_68de_44ef_a7f7_3aa869663d57, &v33);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        522LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_9;
    }
    v32 = 0LL;
    v15 = v33;
    v16 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)v33 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v17 = v16(v15, &v32);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 525LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      goto LABEL_20;
    }
    v19 = v32;
    if ( !v32 )
    {
      v44 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      v17 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
              (__int64)v44,
              (__int64 *)&v32);
      v6 = v17;
      if ( v17 < 0 )
      {
        v18 = 528LL;
        goto LABEL_23;
      }
      v19 = v32;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
      v19);
    v44 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ClientRequestedNavigationType",
      0x1Eu,
      0x1Du);
    v21 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
            v44,
            v20,
            0);
    v6 = v21;
    if ( v21 >= 0 )
    {
      MoveTryPositionPropertiesToPropertySet(v37, (struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v34);
      Windows::Internal::ShellHelpers::PropertySetHelper::Remove(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
        v22);
      v36 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
      v23 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_e8510bf5f3c3fdd20a56d4d8f2422311___1_long___lambda_e8510bf5f3c3fdd20a56d4d8f2422311___(
              &v41,
              &v36);
      v25 = (struct IAsyncCallback *)*v23;
      v38 = *v23;
      *v23 = 0LL;
      v26 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(
          v26,
          v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      if ( v25 )
      {
        v29 = CAppViewManager::_ShowViewAsyncWorker(
                (CAppViewManager *)*a1[1],
                v37,
                v42,
                (const struct CAppViewManager::ShowViewAsyncOptions *)&v39,
                v32,
                v25,
                (struct IPresentationRequestedArgs *)*a1[2]);
        v6 = v29;
        if ( v29 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          v6 = 0;
          goto LABEL_40;
        }
        v27 = (unsigned int)v29;
        v28 = 554LL;
      }
      else
      {
        v6 = -2147024882;
        v27 = 2147942414LL;
        v28 = 552LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        534LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v21);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_24;
  }
  v7 = 508LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  return v6;
}
