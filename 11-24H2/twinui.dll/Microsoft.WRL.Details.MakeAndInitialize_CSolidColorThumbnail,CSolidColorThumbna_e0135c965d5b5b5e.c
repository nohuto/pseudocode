/*
 * XREFs of ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSolidColorThumbnail,CSolidColorThumbnail,unsigned long &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __m128i **a1,
        int *a2,
        const struct tagSIZE *a3,
        struct IDCompThumbnailParent **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  __m128i *v10; // rax
  __m128i *v11; // rbx
  int v13; // edi
  __m128i *v14; // [rsp+30h] [rbp-28h] BYREF
  __m128i *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (__m128i *)operator new(592LL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  v15 = v10;
  if ( !v10 )
  {
    return 2147942414LL;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v10);
  v11->m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable';
  v11[1].m128i_i64[1] = (__int64)&CSolidColorThumbnail::`vftable'{for `IDCompThumbnail'};
  v11[2].m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  v14 = v11;
  v15 = 0LL;
  v13 = CSolidColorThumbnail::RuntimeClassInitialize(v11, *a2, a3, *a4, *a5, *a6);
  if ( v13 >= 0 )
  {
    (*(void (__fastcall **)(__m128i *))(v11->m128i_i64[0] + 8))(v11);
    *a1 = v11;
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v15);
  return (unsigned int)v13;
}
