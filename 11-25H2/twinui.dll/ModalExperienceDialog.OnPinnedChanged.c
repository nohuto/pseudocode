/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  unsigned int v19; // ebx
  const char *v20; // r9
  int v21; // eax
  int v22; // eax
  unsigned int v23; // r8d
  int v24; // eax
  int v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+38h] [rbp-40h] BYREF
  __int64 v28; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v29; // [rsp+48h] [rbp-30h] BYREF
  RTL_SRWLOCK *v30[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v32; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+90h] [rbp+18h] BYREF
  void *v34; // [rsp+98h] [rbp+20h] BYREF

  v28 = 0LL;
  ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88), &v29);
  v4 = *((_QWORD *)this + 8);
  if ( !v4 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    return 0LL;
  }
  v32 = *((_DWORD *)this + 44);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v28, (_QWORD *)(v4 + 8));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
  v27 = 0LL;
  v6 = *(__int64 (**)(void))(*(_QWORD *)v28 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  try
  {
    v7 = v6();
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3018LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7,
        v25);
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v8 = AgileGitPtr::CopyLocal(
           (ModalExperienceDialog *)((char *)this + 168),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &v34);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3021LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        v25);
    }
    if ( a2 )
    {
      if ( !v32 )
      {
        goto LABEL_20;
      }
      v9 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v34 + 40LL))(v34);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3027LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v9,
          v25);
      }
      ObjectWithSrwLock::LockExclusive(
        (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88),
        &v29);
      *((_DWORD *)this + 44) = 0;
      v10 = &v29;
    }
    else
    {
      v29 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v27 + 24LL))(v27, &v29);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3036LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11,
          v25);
      }
      HIDWORD(v30[0]) = 0;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
        1u,
        v12,
        v13);
      LODWORD(v30[0]) = *(_DWORD *)(*((_QWORD *)this + 8) + 96LL);
      v30[1] = v29;
      v14 = *(_QWORD *)v34;
      if ( v32 )
      {
        v22 = (*(__int64 (__fastcall **)(void *, _QWORD, RTL_SRWLOCK **))(v14 + 32))(v34, v32, v30);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3059LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v25);
        }
        goto LABEL_20;
      }
      v15 = (*(__int64 (__fastcall **)(void *, RTL_SRWLOCK **, unsigned __int64, unsigned int *))(v14 + 24))(
              v34,
              v30,
              ((unsigned __int64)this - 8) & -(__int64)(this != (ModalExperienceDialog *)104),
              &v32);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3052LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v15,
          v25);
      }
      ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88), v30);
      *((_DWORD *)this + 44) = v32;
      v10 = v30;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v10);
LABEL_20:
    v26 = 0LL;
    v16 = v27;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v18 = v17(v16, &v26);
    v19 = v18;
    if ( v18 >= 0 )
    {
      v33 = 0;
      v21 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 96LL))(v26, &v33);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3068LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v21,
          v25);
      }
      if ( a2 )
      {
        v23 = v33 & 0xFFFFFCFF | 0x200;
      }
      else
      {
        v23 = v33 & 0xFFFFFCFF | 0x100;
      }
      v33 = v23;
      v24 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 88LL))(v26, 1023LL);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3081LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v24,
          v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3065LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      result = v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC0D,
                           (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v20);
  }
  return result;
}
