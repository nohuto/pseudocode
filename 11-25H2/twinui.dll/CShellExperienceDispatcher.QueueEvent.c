/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const unsigned __int16 *a3,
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
  const unsigned __int16 *v17; // rcx
  unsigned int v18; // ebx
  struct Windows::Foundation::Collections::IPropertySet *v19; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v21; // eax
  HRESULT v22; // eax
  HSTRING v23; // rbx
  __int64 v24; // rcx
  int PropertySetSerializer; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  struct Windows::Foundation::Collections::IPropertySet *v30; // rcx
  __int64 (__fastcall ***v31)(__int64, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v33)(__int64, GUID *, __int64 *); // rcx
  __int64 v34; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v35; // rcx
  __int64 (__fastcall ***v36)(__int64, GUID *, __int64 *); // rcx
  int v37; // eax
  unsigned int v38; // edi
  __int64 (__fastcall ***v39)(__int64, GUID *, __int64 *); // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v42; // rcx
  __int64 (__fastcall ***v43)(__int64, GUID *, __int64 *); // rcx
  __int64 v44; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v45; // rcx
  __int64 (__fastcall ***v46)(__int64, GUID *, __int64 *); // rcx
  ShellExperienceUtils **v47; // rsi
  __int64 v48; // r13
  int v49; // eax
  HSTRING string; // [rsp+30h] [rbp-59h] BYREF
  __int64 (__fastcall ***v51)(__int64, GUID *, __int64 *); // [rsp+38h] [rbp-51h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v52; // [rsp+40h] [rbp-49h] BYREF
  __int64 v53; // [rsp+48h] [rbp-41h] BYREF
  __int64 v54; // [rsp+50h] [rbp-39h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v55; // [rsp+58h] [rbp-31h] BYREF
  int v56; // [rsp+60h] [rbp-29h]
  RTL_SRWLOCK *v57; // [rsp+68h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v59; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v56 = a2;
  v51 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this - 176);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  v51 = 0LL;
  v53 = ~a2;
  v9 = 0LL;
  v55 = 0LL;
  v10 = v8 + 38;
  AcquireSRWLockShared(v8 + 38);
  v57 = v8 + 38;
  Ptr = (ShellExperienceUtils **)v8[30].Ptr;
  if ( Ptr != *((ShellExperienceUtils ***)this + 9) )
  {
    v47 = (ShellExperienceUtils **)*((_QWORD *)this + 9);
    v48 = v53;
    do
    {
      if ( ShellExperienceUtils::WindowFromViewWrapper(*Ptr, v11) == v48 )
      {
        break;
      }
      Ptr += 3;
    }
    while ( Ptr != v47 );
    v8 = (RTL_SRWLOCK *)((char *)this - 176);
    v10 = (RTL_SRWLOCK *)((char *)this + 128);
  }
  if ( Ptr == *((ShellExperienceUtils ***)this + 9) )
  {
    if ( v10 )
    {
      ReleaseSRWLockShared(v10);
    }
  }
  else
  {
    v13 = Ptr[1];
    v14 = *Ptr;
    if ( v14 )
    {
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v14 + 8LL))(v14);
      v9 = v14;
      v55 = v14;
    }
    if ( v10 )
    {
      ReleaseSRWLockShared(v10);
    }
    if ( !v13 )
    {
      v37 = CShellExperienceDispatcher::_InitializeExperienceId(v8, v9);
      v38 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1220LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          852LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)v38);
        v39 = v51;
        if ( v51 )
        {
          v51 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v39)[2])(v39);
        }
        return v38;
      }
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v51 = (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  string = 0LL;
  if ( a3 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( a3[v15] );
    if ( v15 > 0xFFFFFFFF )
    {
      v18 = -2147024362;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        855LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)v18);
      WindowsDeleteString(string);
      string = 0LL;
      v33 = v51;
      if ( v51 )
      {
        v51 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v33)[2])(v33);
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
  {
    goto LABEL_43;
  }
  v19 = 0LL;
  v52 = 0LL;
  if ( !a4 )
  {
    goto LABEL_34;
  }
  v53 = 0LL;
  QueryInterface = a4->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  v21 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          a4,
          &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
          &v53);
  v18 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      862LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v21);
    v34 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v35 + 16LL))(v35);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v36 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v36)[2])(v36);
    }
    return v18;
  }
  v59 = 0LL;
  v22 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v59);
  if ( v22 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
LABEL_83:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      867LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)PropertySetSerializer);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
LABEL_86:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    return v18;
  }
  v23 = v59;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  v52 = 0LL;
  v55 = 0LL;
  v18 = RoActivateInstance((__int64)v23, (__int64)&v55);
  if ( (v18 & 0x80000000) == 0 )
  {
    v24 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
        - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    {
      v24 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
          - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    }
    if ( v24 )
    {
      v18 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))v55)(
              v55,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              &v52);
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v55 + 16LL))(v55);
    }
    else
    {
      v52 = v55;
    }
  }
  if ( (v18 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      863LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v18);
    v44 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v45 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v45 + 16LL))(v45);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v46 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v46)[2])(v46);
    }
    return v18;
  }
  v54 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v54);
  v18 = PropertySetSerializer;
  if ( PropertySetSerializer < 0 )
  {
    goto LABEL_83;
  }
  v26 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, __int64))(*(_QWORD *)v54 + 56LL))(
          v54,
          v52,
          v53);
  v18 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      868LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v26);
    v40 = v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    WindowsDeleteString(string);
    string = 0LL;
    v43 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v43)[2])(v43);
    }
    return v18;
  }
  v27 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  v19 = v52;
LABEL_34:
  if ( v51 )
  {
    v29 = CShellExperienceDispatcher::_NotifyListener((__int64)v8, v51, 2, string, (__int64)v19);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        874LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v29);
    }
    goto LABEL_37;
  }
  v49 = CShellExperienceDispatcher::_BufferQueuedEvent(v8, v56, string, v19);
  v18 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      885LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v49);
    goto LABEL_86;
  }
LABEL_37:
  v30 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  WindowsDeleteString(string);
  string = 0LL;
  v31 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v31)[2])(v31);
  }
  return 0LL;
}
