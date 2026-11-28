/*
 * XREFs of ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801C37E0
 * Callers:
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C2850 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800447D4 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x18004529C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x1801C857C (-_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompCustomPaintThumbnail,CDCompCustomPaintThumbnail,tagSIZE const &,enum CustomPaintThumbnailFlags &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __int64 *a1,
        const struct tagSIZE *a2,
        int *a3,
        struct IDCompThumbnailParent **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  void *v10; // rax
  __int64 v11; // rdi
  int Visual; // ebx
  struct ISwitchThumbnailFactory *v13; // rbp
  struct ISwitchThumbnailDeviceManager *v14; // r15
  struct IDCompThumbnailParent *v15; // r12
  int v16; // ebx
  struct IDCompositionDesktopDevice *v17; // rax
  void *v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v10;
  v19 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v10);
    *(_QWORD *)v11 = &CDCompCustomPaintThumbnail::`vftable';
    *(_QWORD *)(v11 + 24) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v11 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *(_QWORD *)(v11 + 592) = 0LL;
    v20 = v11;
    v19 = 0LL;
    v13 = *a6;
    v14 = *a5;
    v15 = *a4;
    v16 = *a3;
    *(struct tagSIZE *)(v11 + 600) = *a2;
    *(_BYTE *)(v11 + 440) = (v16 & 2) == 0;
    v17 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v14 + 80LL))(v14);
    Visual = CDCompCustomPaintThumbnail::_CreateVisual((CDCompCustomPaintThumbnail *)v11, v17, a2, v16 & 1);
    if ( Visual >= 0 )
      Visual = CDCompAbstractThumbnail::RuntimeClassInitialize((__m128i *)v11, a2, v15, v14, v13);
    if ( Visual >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      Visual = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
  }
  else
  {
    Visual = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
  return (unsigned int)Visual;
}
