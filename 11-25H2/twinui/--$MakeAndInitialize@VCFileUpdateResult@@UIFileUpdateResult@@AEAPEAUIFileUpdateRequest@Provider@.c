/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x180297BF8
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x18028A750 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004AF90 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x180136538 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x180297ECC (-RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
        _QWORD *a1,
        struct Windows::Storage::Provider::IFileUpdateRequest **a2,
        struct IShellItem **a3)
{
  CFileUpdateResult *v6; // rax
  CFileUpdateResult *v7; // rbx
  int v8; // ebx
  _QWORD *v9; // rdi
  CFileUpdateResult *v11; // [rsp+50h] [rbp+8h] BYREF
  CFileUpdateResult *v12; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = (CFileUpdateResult *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v11 = v6;
  v12 = v6;
  if ( v6 )
  {
    CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(v6);
    v9 = (_QWORD *)((char *)v7 + 16);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v7 + 16);
    *((_QWORD *)v7 + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v7 = &CFileUpdateResult::`vftable'{for `CSTARequiringThreadRefTaker'};
    *v9 = &CFileUpdateResult::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileUpdateResult>'};
    *((_QWORD *)v7 + 4) = 0LL;
    *((_QWORD *)v7 + 5) = 0LL;
    v12 = v7;
    v11 = 0LL;
    v8 = CFileUpdateResult::RuntimeClassInitialize(v7, *a2, *a3);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v9)(
             v9,
             &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
             a1);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v11);
  return (unsigned int)v8;
}
