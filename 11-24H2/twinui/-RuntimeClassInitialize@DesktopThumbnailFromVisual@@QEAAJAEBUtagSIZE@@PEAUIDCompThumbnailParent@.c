/*
 * XREFs of ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801C76D8
 * Callers:
 *     ??$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopThumbnailFromVisual@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800CD46C (--$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800447C4 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x1800AE500 (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801001AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4Reporti.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DesktopThumbnailFromVisual::RuntimeClassInitialize(
        __m128i *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct IDCompositionVisual *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __m128i *); // rbx
  int v12; // ebx
  __int64 v13; // rdx
  LONG cx; // edx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(unsigned __int64 *, struct IDCompositionVisual **, _QWORD, _QWORD); // rax
  struct IDCompositionVisual *v18; // [rsp+30h] [rbp-68h] BYREF
  LONG v19; // [rsp+38h] [rbp-60h]
  LONG cy; // [rsp+3Ch] [rbp-5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    1u,
    0,
    (__int64)a4);
  v9 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a5 + 80LL))(a5);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(
    &this[29].m128i_i64[1],
    v9);
  v10 = this[29].m128i_i64[1];
  v11 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v10 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this[9].m128i_i64);
  v12 = v11(v10, this + 9);
  if ( v12 < 0 )
  {
    v13 = 2967LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual *, __int64))(*(_QWORD *)this[9].m128i_i64[0]
                                                                                  + 128LL))(
          this[9].m128i_i64[0],
          v18,
          1LL);
  if ( v12 < 0 )
  {
    v13 = 2968LL;
    goto LABEL_3;
  }
  v12 = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a2, a3, a5, a6);
  if ( v12 < 0 )
  {
    v13 = 2969LL;
    goto LABEL_3;
  }
  cx = a2->cx;
  v16 = this[1].m128i_i64[1];
  v18 = 0LL;
  v19 = cx;
  v17 = *(__int64 (__fastcall **)(unsigned __int64 *, struct IDCompositionVisual **, _QWORD, _QWORD))(v16 + 24);
  cy = a2->cy;
  v12 = v17(&this[1].m128i_u64[1], &v18, 0LL, 0LL);
  if ( v12 < 0 )
  {
    v13 = 2970LL;
    goto LABEL_3;
  }
  *(struct tagSIZE *)this[37].m128i_i8 = *a2;
  return 0LL;
}
