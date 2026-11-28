/*
 * XREFs of ?RuntimeClassInitialize@CFileExtensionVector@@QEAAJW4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803573B0
 * Callers:
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x180350E8C (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F78D0 (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@QEAA@AEBVCCaseInsensitiveStringEqualityPredicate@@Upermission@01234@@Z @ 0x1803518FC (--0-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTraits@PE.c)
 */

__int64 __fastcall CFileExtensionVector::RuntimeClassInitialize(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 *v5; // r14
  unsigned int v10; // ebx
  void *v11; // rax
  __int64 v12; // rsi
  int v13; // eax
  void *v15; // [rsp+50h] [rbp+8h] BYREF

  v5 = (__int64 *)(a1 + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((__int64 *)(a1 + 56));
  v10 = 0;
  *v5 = 0LL;
  v11 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v11;
  v12 = 0LL;
  if ( v11 )
  {
    v12 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v11);
    v15 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
  if ( v12 )
  {
    v13 = a5;
    *v5 = v12;
    *(_DWORD *)(a1 + 100) = a2;
    *(_DWORD *)(a1 + 88) = a3;
    *(_DWORD *)(a1 + 92) = a4;
    *(_DWORD *)(a1 + 96) = v13;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
