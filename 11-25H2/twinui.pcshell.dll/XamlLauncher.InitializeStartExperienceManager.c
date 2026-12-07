/*
 * XREFs of ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall XamlLauncher::InitializeStartExperienceManager(
        XamlLauncher *this,
        struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *a2)
{
  __int64 (__fastcall *v4)(struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, HSTRING, __int64 *); // rdi
  HRESULT v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  IUnknown **v10; // r15
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, GUID *, char *); // rdi
  int v13; // eax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  int v21; // eax
  unsigned int v22; // esi
  _QWORD *v23; // rax
  _QWORD *v24; // rsi
  int v25; // eax
  unsigned int v26; // r14d
  __int64 v27[3]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v27[0] = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *, HSTRING, __int64 *))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.StartMenu", 0x2Au, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
  }
  v6 = v4(a2, string, v27);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      805LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v6);
    v8 = v27[0];
    if ( v27[0] )
    {
      v27[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
  v10 = (IUnknown **)((char *)this + 168);
  v11 = v27[0];
  v12 = **(__int64 (__fastcall ***)(__int64, GUID *, char *))v27[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  v13 = v12(v11, &GUID_94bd88e6_2b15_469b_8b49_352bb7d48d4e, (char *)this + 168);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      806LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    return v7;
  }
  v14 = v27[0];
  if ( v27[0] )
  {
    v27[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  IUnknown_SetSite(*v10, *((IUnknown **)this + 2));
  v15 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>>((__int64)v15);
    v16[2] = this;
    *v16 = &off_18078A330;
  }
  else
  {
    v16 = 0LL;
  }
  v27[0] = (__int64)v16;
  v17 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *, char *))(*v10)->lpVtbl[10].QueryInterface)(
          *v10,
          v16,
          (char *)this + 232);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v19 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v20 = v19;
    if ( v19 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>>((__int64)v19);
      v20[2] = this;
      *v20 = &off_18078A2B8;
    }
    else
    {
      v20 = 0LL;
    }
    v27[1] = (__int64)v20;
    v21 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *, char *))(*v10)->lpVtbl[10].Release)(
            *v10,
            v20,
            (char *)this + 240);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v23 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
      v24 = v23;
      if ( v23 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>>((__int64)v23);
        v24[2] = this;
        *v24 = &off_1807BB8F0;
      }
      else
      {
        v24 = 0LL;
      }
      v27[2] = (__int64)v24;
      v25 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *, char *))(*v10)->lpVtbl[9].AddRef)(
              *v10,
              v24,
              (char *)this + 248);
      v26 = v25;
      if ( v25 >= 0 )
      {
        if ( v24 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v24 + 16LL))(v24);
        }
        if ( v20 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
        }
        if ( v16 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
        }
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          855LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v25);
        if ( v24 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v24 + 16LL))(v24);
        }
        if ( v20 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
        }
        if ( v16 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
        }
        return v26;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        829LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v21);
      if ( v20 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v20 + 16LL))(v20);
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
      }
      return v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      818LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v17);
    if ( v16 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
    }
    return v18;
  }
}
