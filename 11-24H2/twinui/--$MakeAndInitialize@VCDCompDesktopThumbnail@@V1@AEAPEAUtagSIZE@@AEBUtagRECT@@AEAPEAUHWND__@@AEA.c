/*
 * XREFs of ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801C42CC
 * Callers:
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C5D08 (-CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumb.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800447C4 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x18004528C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C63D8 (-InternalRelease@-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x1801C8FD0 (-_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtag.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __m128i **a1,
        struct tagSIZE **a2,
        const struct tagRECT *a3,
        __int64 *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7)
{
  __m128i *v11; // rax
  __m128i *v12; // rdi
  int v13; // ebx
  struct ISwitchThumbnailFactory *v14; // rbp
  struct ISwitchThumbnailDeviceManager *v15; // rsi
  struct IDCompThumbnailParent *v16; // r15
  struct tagSIZE *v17; // rcx
  struct tagSIZE v18; // rax
  struct IDCompositionDesktopDevice *v19; // rax
  volatile int *v20; // rdx
  struct tagSIZE v22; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v23; // [rsp+38h] [rbp-50h] BYREF
  __m128i *v24; // [rsp+40h] [rbp-48h] BYREF

  *a1 = 0LL;
  v11 = (__m128i *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v24 = v11;
  v23 = (__int64 *)v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v11);
    v12->m128i_i64[0] = (__int64)&CDCompDesktopThumbnail::`vftable';
    v12[1].m128i_i64[1] = (__int64)&CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
    v12[2].m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v12[37].m128i_i64[0] = 0LL;
    v12[37].m128i_i64[1] = 0LL;
    v23 = (__int64 *)v12;
    v24 = 0LL;
    v14 = *a7;
    v15 = *a6;
    v16 = *a5;
    v17 = *a2;
    v12[37].m128i_i64[0] = *a4;
    if ( v17 )
      v18 = *v17;
    else
      v18 = (struct tagSIZE)__PAIR64__(a3->bottom - a3->top, a3->right - a3->left);
    v22 = v18;
    v19 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v15 + 80LL))(v15);
    v13 = CDCompDesktopThumbnail::_CreateVisual((CDCompDesktopThumbnail *)v12, v19, &v22, a3);
    if ( v13 >= 0 )
      v13 = CDCompAbstractThumbnail::RuntimeClassInitialize(v12, &v22, v16, v15, v14);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)((char *)&v12[36].m128i_u64[1] + 4),
        v20);
      *a1 = v12;
      Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(&v23);
      v13 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(&v23);
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v24);
  return (unsigned int)v13;
}
