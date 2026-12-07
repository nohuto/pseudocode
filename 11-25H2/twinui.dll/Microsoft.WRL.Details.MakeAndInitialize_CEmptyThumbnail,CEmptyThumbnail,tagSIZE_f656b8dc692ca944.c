/*
 * XREFs of ??$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyThumbnail@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEmptyThumbnail,CEmptyThumbnail,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __m128i **a1,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent **a3,
        struct ISwitchThumbnailDeviceManager **a4,
        struct ISwitchThumbnailFactory **a5)
{
  __m128i *v9; // rax
  __m128i *v10; // rbx
  int v11; // edi
  __m128i *v13; // [rsp+30h] [rbp-28h] BYREF
  __m128i *v14; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (__m128i *)operator new(592LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v13 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v9);
    v10->m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable';
    v10[1].m128i_i64[1] = (__int64)&CEmptyThumbnail::`vftable'{for `IDCompThumbnail'};
    v10[2].m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v14 = v10;
    v13 = 0LL;
    v11 = CEmptyThumbnail::RuntimeClassInitialize(v10, a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(__m128i *))(v10->m128i_i64[0] + 8))(v10);
      *a1 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v11 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v13);
  return (unsigned int)v11;
}
