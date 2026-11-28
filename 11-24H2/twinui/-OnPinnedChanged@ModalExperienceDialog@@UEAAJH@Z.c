/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z @ 0x18026A130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800CBCA8 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD2C0 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026B2AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOption.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::OnPinnedChanged(ModalExperienceDialog *this, int a2)
{
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 (*v6)(void); // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  RTL_SRWLOCK **v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  unsigned int v18; // ebx
  const char *v19; // r9
  int v20; // eax
  int v21; // eax
  unsigned int v22; // r8d
  int v23; // eax
  int v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+30h] [rbp-48h] BYREF
  __int64 v26; // [rsp+38h] [rbp-40h] BYREF
  __int64 v27; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v28; // [rsp+48h] [rbp-30h] BYREF
  RTL_SRWLOCK *v29[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v31; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+90h] [rbp+18h] BYREF
  void *v33; // [rsp+98h] [rbp+20h] BYREF

  v27 = 0LL;
  ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88), &v28);
  v4 = *((_QWORD *)this + 8);
  if ( !v4 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return 0LL;
  }
  v31 = *((_DWORD *)this + 44);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v27, (_QWORD *)(v4 + 8));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
  v26 = 0LL;
  v6 = *(__int64 (**)(void))(*(_QWORD *)v27 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  try
  {
    v7 = v6();
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBCA,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7,
        v24);
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v8 = AgileGitPtr::CopyLocal(
           (ModalExperienceDialog *)((char *)this + 168),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &v33);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBCD,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        v24);
    if ( a2 )
    {
      if ( !v31 )
        goto LABEL_20;
      v9 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v33 + 40LL))(v33);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBD3,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v9,
          v24);
      ObjectWithSrwLock::LockExclusive(
        (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88),
        &v28);
      *((_DWORD *)this + 44) = 0;
      v10 = &v28;
    }
    else
    {
      v28 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v26 + 24LL))(v26, &v28);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBDC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11,
          v24);
      HIDWORD(v29[0]) = 0;
      LOBYTE(v12) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
        v12);
      LODWORD(v29[0]) = *(_DWORD *)(*((_QWORD *)this + 8) + 96LL);
      v29[1] = v28;
      v13 = *(_QWORD *)v33;
      if ( v31 )
      {
        v21 = (*(__int64 (__fastcall **)(void *, _QWORD, RTL_SRWLOCK **))(v13 + 32))(v33, v31, v29);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xBF3,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v21,
            v24);
        goto LABEL_20;
      }
      v14 = (*(__int64 (__fastcall **)(void *, RTL_SRWLOCK **, unsigned __int64, unsigned int *))(v13 + 24))(
              v33,
              v29,
              ((unsigned __int64)this - 8) & -(__int64)(this != (ModalExperienceDialog *)104),
              &v31);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBEC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v14,
          v24);
      ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88), v29);
      *((_DWORD *)this + 44) = v31;
      v10 = v29;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v10);
LABEL_20:
    v25 = 0LL;
    v15 = v26;
    v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v17 = v16(v15, &v25);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v32 = 0;
      v20 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 96LL))(v25, &v32);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBFC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v20,
          v24);
      if ( a2 )
        v22 = v32 & 0xFFFFFCFF | 0x200;
      else
        v22 = v32 & 0xFFFFFCFF | 0x100;
      v32 = v22;
      v23 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 88LL))(v25, 1023LL);
      if ( v23 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC09,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v23,
          v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF9,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      result = v18;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC0D,
                           (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v19);
  }
  return result;
}
