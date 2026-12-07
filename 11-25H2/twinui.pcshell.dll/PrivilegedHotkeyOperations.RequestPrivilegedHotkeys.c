/*
 * XREFs of ?RequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PrivilegedHotkeyOperations::RequestPrivilegedHotkeys(
        PrivilegedHotkeyOperations *this,
        unsigned int a2,
        const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a3,
        struct IImmersiveWindowMessageNotification *a4,
        struct IInspectable *a5)
{
  struct IInspectable *v9; // r14
  struct IInspectable *v10; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl *v11; // rcx
  __int64 (__fastcall *v12)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, GUID *, GUID *, __int64 *); // rdi
  int v18; // eax
  RTL_SRWLOCK *v19; // rbx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  struct IInspectable *v23; // rcx
  struct IInspectable *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  struct IInspectable *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  struct IInspectable *v31; // rcx
  __int64 v32; // rcx
  struct IInspectable *v33; // rcx
  __int64 v34; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v35; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v37; // [rsp+70h] [rbp+30h] BYREF

  v9 = a5;
  LODWORD(a5->lpVtbl) = 0;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  v10 = 0LL;
  a5 = 0LL;
  v11 = (Microsoft::WRL::Details::WeakReferenceImpl *)*((_QWORD *)this + 7);
  if ( v11 )
  {
    v12 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v11 + 24LL);
    if ( v12 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    {
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &a5);
    }
    else
    {
      v12(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &a5);
    }
    v10 = a5;
  }
  if ( !v10 )
  {
    v15 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      489LL,
      (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)0x80070490LL);
    v25 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v25->lpVtbl->Release)(v25);
    }
    return v15;
  }
  v37 = 0LL;
  QueryInterface = v10->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v14 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
          v10,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v37);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      491LL,
      (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v14);
    v32 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v33->lpVtbl->Release)(v33);
    }
    return v15;
  }
  v34 = 0LL;
  v16 = v37;
  v17 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v37 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v18 = v17(v16, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, &v34);
  v15 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      494LL,
      (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v18);
    v29 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    v31 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v31->lpVtbl->Release)(v31);
    }
    return v15;
  }
  v35 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v19 = v35;
  Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalAddRef((__int64 *)&v35);
  AcquireSRWLockExclusive(v19 + 6);
  EnableIAMAccess((__int64)v19[5].Ptr, 1LL);
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *, struct IImmersiveWindowMessageNotification *, struct IInspectable *))(*(_QWORD *)v34 + 56LL))(
          v34,
          a2,
          a3,
          a4,
          v9);
  v15 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      501LL,
      (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v20);
    IamAccess::SyncIamAccess::~SyncIamAccess(&v35);
    v26 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = a5;
    if ( a5 )
    {
      a5 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v28->lpVtbl->Release)(v28);
    }
    return v15;
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v35);
  v21 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = a5;
  if ( a5 )
  {
    a5 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v23->lpVtbl->Release)(v23);
  }
  return 0LL;
}
