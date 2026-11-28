/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@AEA_N@Z @ 0x180318AC4
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@AEA_N@Z @ 0x180318BAC (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@_ea_180318BAC.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z @ 0x1800B974C (-Attach@-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UISoftLandingUiaSearch@@@?$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEBAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803187FC (--$CopyTo@UISoftLandingUiaSearch@@@-$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEBAJPEAPEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(
        _QWORD *a1,
        _BYTE *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  v10 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v4[3] = 1;
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingUiaSearch>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v5 = &CSoftLandingUiaSearch::`vftable';
    *(_BYTE *)(v5 + 16) = 0;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach(&v9, v5);
    v10 = 0LL;
    v7 = v9;
    *(_BYTE *)(v9 + 16) = *a2;
    v6 = Microsoft::WRL::ComPtr<CSoftLandingUiaSearch>::CopyTo<ISoftLandingUiaSearch>(&v9, (__int64)a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
  return v6;
}
