/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ActionCenterExperienceManager_CreateInstance
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // rdi
  __int64 v7; // r15
  unsigned __int64 i; // rbx
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // rdx
  HRESULT v11; // eax
  HRESULT v12; // eax
  RTL_SRWLOCK *v13; // rsi
  Microsoft::WRL::Details::WeakReferenceImpl *Ptr; // rcx
  __int64 (__fastcall *v15)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  struct IInspectable *v16; // rax
  struct IInspectable *v17; // rdx
  struct IInspectable *v18; // rcx
  __int64 (__fastcall *v19)(RTL_SRWLOCK *, struct _GUID *, void **); // r14
  RTL_SRWLOCK *v20; // rcx
  struct IInspectable *v21; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // r14
  struct IInspectable *v23; // rcx
  unsigned int v24; // ebx
  struct IInspectable *v25; // rcx
  struct IInspectable *v26; // rcx
  struct IInspectable *v28; // rcx
  __int64 (__fastcall *v29)(struct IInspectable *, struct IInspectable **); // rbx
  int v30; // eax
  struct IInspectable *v31; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v32; // rcx
  __int64 (__fastcall *v33)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  PVOID v34; // rcx
  int v35; // eax
  struct IInspectable *v36; // rcx
  struct IInspectable *v37; // rcx
  struct IInspectable *v38; // [rsp+20h] [rbp-50h] BYREF
  struct IInspectable *v39; // [rsp+28h] [rbp-48h] BYREF
  struct IInspectable *v40; // [rsp+30h] [rbp-40h] BYREF
  INT32 result[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  result[0] = 0;
  *a3 = 0LL;
  v6 = this + 4;
  AcquireSRWLockShared(this + 4);
  if ( LOBYTE(this[3].Ptr) )
  {
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    v7 = 0LL;
    for ( i = 0LL; ; i += 3LL )
    {
      if ( i >= 93 )
      {
        v24 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          254LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL);
        return v24;
      }
      string = 0LL;
      v9 = (&off_1803CCC50)[i];
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        __debugbreak();
      }
      if ( (int)v10 + 1 < (unsigned int)v10 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        __debugbreak();
      }
      v11 = WindowsCreateStringReference(v9, v10, &hstringHeader, &string);
      if ( v11 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
        JUMPOUT(0x180067134LL);
      }
      result[0] = 0;
      v12 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v12 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
        __debugbreak();
      }
      if ( !result[0] )
      {
        break;
      }
      ++v7;
    }
    v13 = &this[v7];
    v40 = 0LL;
    AcquireSRWLockExclusive(v6);
    v38 = 0LL;
    Ptr = (Microsoft::WRL::Details::WeakReferenceImpl *)v13[5].Ptr;
    if ( Ptr )
    {
      v15 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)Ptr + 24LL);
      if ( v15 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      {
        Microsoft::WRL::Details::WeakReferenceImpl::Resolve(Ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v38);
      }
      else
      {
        v15(Ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v38);
      }
    }
    v16 = v38;
    v17 = 0LL;
    v38 = 0LL;
    v18 = v40;
    v40 = v16;
    if ( v18 )
    {
      ((void (__fastcall *)(struct IInspectable *))v18->lpVtbl->Release)(v18);
      v17 = v38;
    }
    if ( v17 )
    {
      v38 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v17->lpVtbl->Release)(v17);
    }
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
    }
    if ( !v40 )
    {
      v38 = 0LL;
      v39 = 0LL;
      result[0] = 2;
      v19 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct _GUID *, void **))*((_QWORD *)this[-14].Ptr + 4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v39);
      v20 = this - 14;
      if ( v19 == CWRLObjectWithGITSite::GetSite )
      {
        CWRLObjectWithGITSite::GetSite(v20, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v39);
      }
      else
      {
        v19(v20, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v39);
      }
      v21 = v39;
      QueryInterface = v39->lpVtbl->QueryInterface;
      v23 = v38;
      if ( v38 )
      {
        v38 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v23->lpVtbl->Release)(v23);
      }
      v24 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))QueryInterface)(
              v21,
              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
              &v38);
      v25 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v25->lpVtbl->Release)(v25);
      }
      if ( (v24 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          271LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)v24);
        v26 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v26->lpVtbl->Release)(v26);
        }
        goto LABEL_35;
      }
      v29 = (__int64 (__fastcall *)(struct IInspectable *, struct IInspectable **))*(&funcs_180066F37 + 3 * v7);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
      v30 = v29(v38, &v40);
      v24 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          276LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v30);
        v37 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v37->lpVtbl->Release)(v37);
        }
        goto LABEL_35;
      }
      AcquireSRWLockExclusive(v6);
      *(_QWORD *)result = v6;
      if ( LOBYTE(this[3].Ptr) )
      {
        v39 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
        v31 = 0LL;
        v39 = 0LL;
        v32 = (Microsoft::WRL::Details::WeakReferenceImpl *)v13[5].Ptr;
        if ( v32 )
        {
          v33 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v32 + 24LL);
          if ( v33 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
          {
            Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v32, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v39);
          }
          else
          {
            v33(v32, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v39);
          }
          v31 = v39;
        }
        v39 = v31;
        if ( v31 )
        {
          v36 = v40;
          v40 = v31;
          v39 = v36;
          goto LABEL_50;
        }
        v34 = v13[5].Ptr;
        v13[5].Ptr = 0LL;
        if ( v34 )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v34 + 16LL))(v34);
        }
        v35 = Microsoft::WRL::AsWeak<IInspectable>(v40, v13 + 5);
        v24 = v35;
        if ( v35 >= 0 )
        {
LABEL_50:
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v39);
          if ( v6 )
          {
            ReleaseSRWLockExclusive(v6);
          }
          v28 = v38;
          if ( v38 )
          {
            v38 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v28->lpVtbl->Release)(v28);
          }
          goto LABEL_39;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          294LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v35);
        ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v39);
      }
      else
      {
        v24 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          283LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x8007139FLL);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)result);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
LABEL_35:
      ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v40);
      return v24;
    }
LABEL_39:
    *a3 = v40;
    return 0LL;
  }
  else
  {
    v24 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      239LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    return v24;
  }
}
