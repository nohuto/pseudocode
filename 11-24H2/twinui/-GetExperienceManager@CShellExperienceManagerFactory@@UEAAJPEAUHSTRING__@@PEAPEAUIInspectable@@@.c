/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180066C10
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x1801E4E20 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025320 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x18006712C (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800674B0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180067C60 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ActionCenterExperienceManager_CreateInstance @ 0x1801E5220 (ActionCenterExperienceManager_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // rdi
  unsigned int v7; // r8d
  __int64 v8; // r15
  unsigned __int64 i; // rbx
  const WCHAR *v10; // rcx
  unsigned __int64 v11; // rdx
  HRESULT v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  HRESULT v15; // eax
  int v16; // edx
  RTL_SRWLOCK *v17; // rsi
  Microsoft::WRL::Details::WeakReferenceImpl *Ptr; // rcx
  __int64 (__fastcall *v19)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  struct IInspectable *v20; // rax
  struct IInspectable *v21; // rdx
  struct IInspectable *v22; // rcx
  __int64 (__fastcall *v23)(RTL_SRWLOCK *, const struct _GUID *, void **); // r14
  RTL_SRWLOCK *v24; // rcx
  struct IInspectable *v25; // rbx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // r14
  struct IInspectable *v27; // rcx
  unsigned int v28; // ebx
  struct IInspectable *v29; // rcx
  struct IInspectable *v30; // rcx
  struct IInspectable *v32; // rcx
  __int64 (__fastcall *v33)(struct IInspectable *, struct IInspectable **); // rbx
  int v34; // eax
  struct IInspectable *v35; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v36; // rcx
  __int64 (__fastcall *v37)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  PVOID v38; // rcx
  int v39; // eax
  struct IInspectable *v40; // rcx
  struct IInspectable *v41; // rcx
  struct IInspectable *v42; // [rsp+20h] [rbp-50h] BYREF
  struct IInspectable *v43; // [rsp+28h] [rbp-48h] BYREF
  struct IInspectable *v44; // [rsp+30h] [rbp-40h] BYREF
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
      ReleaseSRWLockShared(v6);
    v8 = 0LL;
    for ( i = 0LL; ; i += 3LL )
    {
      if ( i >= 93 )
      {
        v28 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFE,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL);
        return v28;
      }
      string = 0LL;
      v10 = (const WCHAR *)(&off_1803CCC50)[i];
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      if ( v11 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v11, v7);
        __debugbreak();
      }
      if ( (int)v11 + 1 < (unsigned int)v11 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v11, v7);
        __debugbreak();
      }
      v12 = WindowsCreateStringReference(v10, v11, &hstringHeader, &string);
      if ( v12 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
        JUMPOUT(0x180067124LL);
      }
      result[0] = 0;
      v15 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v15 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v7);
        __debugbreak();
      }
      if ( !result[0] )
        break;
      ++v8;
    }
    v17 = &this[v8];
    v44 = 0LL;
    AcquireSRWLockExclusive(v6);
    v42 = 0LL;
    Ptr = (Microsoft::WRL::Details::WeakReferenceImpl *)v17[5].Ptr;
    if ( Ptr )
    {
      v19 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)Ptr + 24LL);
      if ( v19 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
        Microsoft::WRL::Details::WeakReferenceImpl::Resolve(Ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v42);
      else
        v19(Ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v42);
    }
    v20 = v42;
    v21 = 0LL;
    v42 = 0LL;
    v22 = v44;
    v44 = v20;
    if ( v22 )
    {
      ((void (__fastcall *)(struct IInspectable *))v22->lpVtbl->Release)(v22);
      v21 = v42;
    }
    if ( v21 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v21->lpVtbl->Release)(v21);
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    if ( !v44 )
    {
      v42 = 0LL;
      v43 = 0LL;
      result[0] = 2;
      v23 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_QWORD *)this[-14].Ptr + 4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
      v24 = this - 14;
      if ( v23 == CWRLObjectWithGITSite::GetSite )
        CWRLObjectWithGITSite::GetSite(v24, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v43);
      else
        v23(v24, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v43);
      v25 = v43;
      QueryInterface = v43->lpVtbl->QueryInterface;
      v27 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v27->lpVtbl->Release)(v27);
      }
      v28 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct IInspectable **))QueryInterface)(
              v25,
              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
              &v42);
      v29 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v29->lpVtbl->Release)(v29);
      }
      if ( (v28 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10F,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)v28);
        v30 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v30->lpVtbl->Release)(v30);
        }
        goto LABEL_35;
      }
      v33 = (__int64 (__fastcall *)(struct IInspectable *, struct IInspectable **))*(&funcs_180066F27 + 3 * v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
      v34 = v33(v42, &v44);
      v28 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x114,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v34);
        v41 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v41->lpVtbl->Release)(v41);
        }
        goto LABEL_35;
      }
      AcquireSRWLockExclusive(v6);
      *(_QWORD *)result = v6;
      if ( LOBYTE(this[3].Ptr) )
      {
        v43 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
        v35 = 0LL;
        v43 = 0LL;
        v36 = (Microsoft::WRL::Details::WeakReferenceImpl *)v17[5].Ptr;
        if ( v36 )
        {
          v37 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v36 + 24LL);
          if ( v37 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
            Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v36, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v43);
          else
            v37(v36, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v43);
          v35 = v43;
        }
        v43 = v35;
        if ( v35 )
        {
          v40 = v44;
          v44 = v35;
          v43 = v40;
          goto LABEL_50;
        }
        v38 = v17[5].Ptr;
        v17[5].Ptr = 0LL;
        if ( v38 )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v38 + 16LL))(v38);
        v39 = Microsoft::WRL::AsWeak<IInspectable>(v44, &v17[5]);
        v28 = v39;
        if ( v39 >= 0 )
        {
LABEL_50:
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v43);
          if ( v6 )
            ReleaseSRWLockExclusive(v6);
          v32 = v42;
          if ( v42 )
          {
            v42 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v32->lpVtbl->Release)(v32);
          }
          goto LABEL_39;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x126,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v39);
        ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v43);
      }
      else
      {
        v28 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11B,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x8007139FLL);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)result);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
LABEL_35:
      ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v44);
      return v28;
    }
LABEL_39:
    *a3 = v44;
    return 0LL;
  }
  else
  {
    v28 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEF,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    if ( v6 )
      ReleaseSRWLockShared(v6);
    return v28;
  }
}
