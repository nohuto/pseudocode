/*
 * XREFs of ??0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1802885EC
 * Callers:
 *     ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x180287288 (--$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802881CC (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileOpenPicke.c)
 *     ??0CFileOpenPickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180288540 (--0CFileOpenPickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerUIInternal::CFileOpenPickerUIInternal(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>(
    a1,
    (__int64)a2,
    a3);
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::`vftable'{for `IInspectable'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal'};
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v6 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
  CFileOpenPickerUIBase::CFileOpenPickerUIBase((RTL_SRWLOCK *)(a1 + 48), &v6);
  *(_QWORD *)a1 = &CFileOpenPickerUIInternal::`vftable'{for `IInspectable'};
  *(_QWORD *)(a1 + 8) = &CFileOpenPickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,IWeakReferenceSource,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  *(_QWORD *)(a1 + 16) = &CFileOpenPickerUIInternal::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal'};
  *(_QWORD *)(a1 + 24) = &CFileOpenPickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>'};
  *(_QWORD *)(a1 + 48) = &CFileOpenPickerUIInternal::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  *(_QWORD *)(a1 + 56) = &CFileOpenPickerUIInternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  *(_QWORD *)(a1 + 72) = &CFileOpenPickerUIInternal::`vftable';
  *(_QWORD *)(a1 + 224) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 232));
  InitializeSRWLock((PSRWLOCK)(a1 + 240));
  *(_QWORD *)(a1 + 248) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 256));
  InitializeSRWLock((PSRWLOCK)(a1 + 264));
  *(_BYTE *)(a1 + 272) = 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return a1;
}
