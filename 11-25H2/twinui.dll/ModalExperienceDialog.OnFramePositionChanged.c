/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall ModalExperienceDialog::OnFramePositionChanged(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // r14d
  __int64 (*v5)(void); // rdi
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  const char *v11; // r9
  int v12[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v16 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  *(_QWORD *)v12 = v2;
  AcquireSRWLockExclusive(v2);
  v3 = *((_QWORD *)this + 21);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 70);
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v16, (_QWORD *)(v3 + 8));
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v12);
      v15 = 0LL;
      v5 = *(__int64 (**)(void))(*(_QWORD *)v16 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      try
      {
        v6 = v5();
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2970LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v6,
            v12[0]);
        }
        v17 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2973LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v7,
            v12[0]);
        }
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        if ( (int)AgileGitPtr::CopyLocal(
                    (ModalExperienceDialog *)((char *)this + 272),
                    &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                    &v14) >= 0 )
        {
          v12[1] = 0;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
            1u,
            v8,
            v9);
          v12[0] = *(_DWORD *)(*((_QWORD *)this + 21) + 96LL);
          *(_QWORD *)&v12[2] = v17;
          v10 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v14 + 32LL))(v14, v4, v12);
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2989LL,
              (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v10,
              v12[0]);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xBB0,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v11);
      }
    }
    else if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
  }
  else if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
