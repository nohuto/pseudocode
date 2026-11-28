/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803189C4
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x180318AA0 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WR_ea_180318AA0.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z @ 0x1800B974C (-Attach@-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UISoftLandingUiaSearch@@@?$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEBAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803187FC (--$CopyTo@UISoftLandingUiaSearch@@@-$ComPtr@VCSoftLandingUiaSearch@@@WRL@Microsoft@@QEBAJPEAPEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  v8 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v2[3] = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingUiaSearch>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v3 = &CSoftLandingUiaSearch::`vftable';
    *(_BYTE *)(v3 + 16) = 0;
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach(&v7, v3);
    v8 = 0LL;
    v5 = v7;
    *(_BYTE *)(v7 + 16) = 0;
    v4 = Microsoft::WRL::ComPtr<CSoftLandingUiaSearch>::CopyTo<ISoftLandingUiaSearch>(&v7, (__int64)a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v8);
  return v4;
}
