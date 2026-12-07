/*
 * XREFs of ??$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopThumbnailFromVisual@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopThumbnailFromVisual,DesktopThumbnailFromVisual,tagSIZE const &,IDCompThumbnailParent * &,IDCompositionVisual * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __m128i **a1,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent **a3,
        struct IDCompositionVisual **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  __m128i *v10; // rax
  __m128i *v11; // rbx
  int v13; // edi
  __int64 v14; // rax
  __m128i *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (__m128i *)operator new(600LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v15 = v10;
  if ( !v10 )
  {
    return 2147942414LL;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v10);
  v11->m128i_i64[0] = (__int64)&DesktopThumbnailFromVisual::`vftable';
  v11[1].m128i_i64[1] = (__int64)&DesktopThumbnailFromVisual::`vftable'{for `IDCompThumbnail'};
  v11[2].m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  v11[37].m128i_i64[0] = 0LL;
  v15 = 0LL;
  v13 = DesktopThumbnailFromVisual::RuntimeClassInitialize(v11, a2, *a3, *a4, *a5, *a6);
  v14 = v11->m128i_i64[0];
  if ( v13 >= 0 )
  {
    (*(void (__fastcall **)(__m128i *))(v14 + 8))(v11);
    *a1 = v11;
    (*(void (__fastcall **)(__m128i *))(v11->m128i_i64[0] + 16))(v11);
    v13 = 0;
  }
  else
  {
    (*(void (__fastcall **)(__m128i *))(v14 + 16))(v11);
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v15);
  return (unsigned int)v13;
}
