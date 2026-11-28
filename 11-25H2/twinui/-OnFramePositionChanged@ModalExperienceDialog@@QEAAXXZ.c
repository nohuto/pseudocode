/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x1800A89A4
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800A8760 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BE4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800FD210 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026A3AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOption.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v8; // rdx
  int v9; // eax
  const char *v10; // r9
  int v11[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  *(_QWORD *)v11 = v2;
  AcquireSRWLockExclusive(v2);
  v3 = *((_QWORD *)this + 21);
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 70);
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v15, v3 + 8);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v11);
      v14 = 0LL;
      v5 = *(__int64 (**)(void))(*(_QWORD *)v15 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      try
      {
        v6 = v5();
        if ( v6 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB9A,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v6,
            v11[0]);
        v16 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v16);
        if ( v7 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xB9D,
            (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v7,
            v11[0]);
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        if ( (int)AgileGitPtr::CopyLocal(
                    (ModalExperienceDialog *)((char *)this + 272),
                    &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                    &v13) >= 0 )
        {
          v11[1] = 0;
          LOBYTE(v8) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
            v8);
          v11[0] = *(_DWORD *)(*((_QWORD *)this + 21) + 96LL);
          *(_QWORD *)&v11[2] = v16;
          v9 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v13 + 32LL))(v13, v4, v11);
          if ( v9 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xBAD,
              (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v9,
              v11[0]);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xBB0,
          (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v10);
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
