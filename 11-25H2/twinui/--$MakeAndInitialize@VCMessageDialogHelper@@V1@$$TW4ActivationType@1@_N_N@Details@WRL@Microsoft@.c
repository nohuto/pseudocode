/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@$$QEA$$T$$QEAW4ActivationType@3@$$QEA_N3@Z @ 0x180134648
 * Callers:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z @ 0x18013472C (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@W_ea_18013472C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Attach@?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z @ 0x1800B974C (-Attach@-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@QEAAXPEAVCMessageDialogHelper@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMessageDialogHelper@@QEAA@XZ @ 0x180136460 (--0CMessageDialogHelper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N2@Z @ 0x1801413F0 (-RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
        __int64 *a1,
        _QWORD *a2,
        unsigned int *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  void *v9; // rax
  int v10; // edi
  CMessageDialogHelper *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  void *v15; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v9;
  v16 = (__int64)v9;
  if ( v9 )
  {
    v11 = CMessageDialogHelper::CMessageDialogHelper((CMessageDialogHelper *)v9);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CMessageDialogHelper>::Attach(&v16, (__int64)v11);
    v15 = 0LL;
    LOBYTE(v12) = *a4;
    v13 = v16;
    v10 = CMessageDialogHelper::RuntimeClassInitialize(v16, *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
      *a1 = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v10 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
  return (unsigned int)v10;
}
