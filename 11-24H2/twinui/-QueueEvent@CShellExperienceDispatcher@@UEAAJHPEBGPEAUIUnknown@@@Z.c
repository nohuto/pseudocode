/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180051890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002FE78 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180030840 (-WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180050BE0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800D5C8C (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const WCHAR *a3,
        struct IUnknown *a4)
{
  RTL_SRWLOCK *v8; // r13
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v9; // rbx
  RTL_SRWLOCK *v10; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rdx
  ShellExperienceUtils **Ptr; // rdi
  ShellExperienceUtils *v13; // r15
  struct Windows::Foundation::Collections::IPropertySet *v14; // rdi
  unsigned __int64 v15; // rbx
  UINT32 v16; // edx
  const WCHAR *v17; // rcx
  unsigned __int32 v18; // ebx
  struct Windows::Foundation::Collections::IPropertySet *v19; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v21; // eax
  HRESULT v22; // eax
  int v23; // edx
  unsigned int v24; // r8d
  HSTRING v25; // rbx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  struct Windows::Foundation::Collections::IPropertySet *v32; // rcx
  __int64 v33; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  unsigned int v40; // edi
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v47; // rcx
  __int64 v48; // rcx
  ShellExperienceUtils **v49; // rsi
  __int64 v50; // r13
  int v51; // eax
  HSTRING string; // [rsp+30h] [rbp-59h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v53; // [rsp+38h] [rbp-51h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v54; // [rsp+40h] [rbp-49h] BYREF
  __int64 v55; // [rsp+48h] [rbp-41h] BYREF
  __int64 v56; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v57; // [rsp+58h] [rbp-31h] BYREF
  int v58; // [rsp+60h] [rbp-29h]
  RTL_SRWLOCK *v59; // [rsp+68h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v61; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v58 = a2;
  v53 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  v53 = 0LL;
  v55 = ~a2;
  v9 = 0LL;
  v57 = 0LL;
  v10 = v8 + 38;
  AcquireSRWLockShared(v8 + 38);
  v59 = v8 + 38;
  Ptr = (ShellExperienceUtils **)v8[30].Ptr;
  if ( Ptr != *((ShellExperienceUtils ***)this + 9) )
  {
    v49 = (ShellExperienceUtils **)*((_QWORD *)this + 9);
    v50 = v55;
    do
    {
      if ( ShellExperienceUtils::WindowFromViewWrapper(*Ptr, v11) == v50 )
        break;
      Ptr += 3;
    }
    while ( Ptr != v49 );
    v8 = (RTL_SRWLOCK *)((char *)this - 176);
    v10 = (RTL_SRWLOCK *)((char *)this + 128);
  }
  if ( Ptr == *((ShellExperienceUtils ***)this + 9) )
  {
    if ( v10 )
      ReleaseSRWLockShared(v10);
  }
  else
  {
    v13 = Ptr[1];
    v14 = *Ptr;
    if ( v14 )
    {
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v14 + 8LL))(v14);
      v9 = v14;
      v57 = v14;
    }
    if ( v10 )
      ReleaseSRWLockShared(v10);
    if ( !v13 )
    {
      v39 = CShellExperienceDispatcher::_InitializeExperienceId(v8, v9);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C4,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x354,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)v40);
        v41 = (__int64)v53;
        if ( v53 )
        {
          v53 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
        return v40;
      }
    }
    if ( v9 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 8LL))(v9);
    v53 = v9;
    if ( v9 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  string = 0LL;
  if ( a3 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a3[v15] );
    if ( v15 > 0xFFFFFFFF )
    {
      v18 = -2147024362;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x357,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)v18);
      WindowsDeleteString(string);
      string = 0LL;
      v35 = (__int64)v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      return v18;
    }
    WindowsDeleteString(0LL);
    v16 = v15;
    v17 = a3;
  }
  else
  {
    WindowsDeleteString(0LL);
    v16 = 0;
    v17 = &pszDefault;
  }
  string = 0LL;
  v18 = WindowsCreateString(v17, v16, &string);
  if ( (v18 & 0x80000000) != 0 )
    goto LABEL_43;
  v19 = 0LL;
  v54 = 0LL;
  if ( !a4 )
    goto LABEL_34;
  v55 = 0LL;
  QueryInterface = a4->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
  v21 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          a4,
          &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
          &v55);
  v18 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35E,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v21);
    v36 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v37 + 16LL))(v37);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v38 = (__int64)v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    return v18;
  }
  v61 = 0LL;
  v22 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v61);
  if ( v22 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, v24);
LABEL_83:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x363,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
LABEL_86:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    return v18;
  }
  v25 = v61;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  v54 = 0LL;
  v57 = 0LL;
  v18 = RoActivateInstance(v25, &v57);
  if ( (v18 & 0x80000000) == 0 )
  {
    v26 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
        - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v26 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
          - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v26 )
    {
      v18 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v57)(
              v57,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              &v54);
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v57 + 16LL))(v57);
    }
    else
    {
      v54 = v57;
    }
  }
  if ( (v18 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35F,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v18);
    v46 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v47 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v47 + 16LL))(v47);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v48 = (__int64)v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    return v18;
  }
  v56 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
  v27 = RoCreatePropertySetSerializer(&v56);
  v18 = v27;
  if ( v27 < 0 )
    goto LABEL_83;
  v28 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, __int64))(*(_QWORD *)v56 + 56LL))(
          v56,
          v54,
          v55);
  v18 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x364,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v28);
    v42 = v56;
    if ( v56 )
    {
      v56 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v55;
    if ( v55 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v44 + 16LL))(v44);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v45 = (__int64)v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    return v18;
  }
  v29 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v19 = v54;
LABEL_34:
  if ( v53 )
  {
    v31 = CShellExperienceDispatcher::_NotifyListener((__int64)v8, (__int64)v53, 2, string, (__int64)v19);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36A,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v31);
    goto LABEL_37;
  }
  v51 = CShellExperienceDispatcher::_BufferQueuedEvent((CShellExperienceDispatcher *)v8, v58, string, v19);
  v18 = v51;
  if ( v51 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x375,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v51);
    goto LABEL_86;
  }
LABEL_37:
  v32 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v33 = (__int64)v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return 0LL;
}
