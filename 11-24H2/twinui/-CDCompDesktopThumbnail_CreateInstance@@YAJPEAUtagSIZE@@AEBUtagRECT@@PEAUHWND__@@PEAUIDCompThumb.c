/*
 * XREFs of ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C5D08
 * Callers:
 *     ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C3300 (-CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18005A7B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompAbstractThumbnail@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800FC94C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1800FC94C.c)
 *     ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801C42CC (--$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEA.c)
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C63D8 (-InternalRelease@-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompDesktopThumbnail_CreateInstance(
        struct tagSIZE *a1,
        const struct tagRECT *a2,
        __int64 a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        GUID *rguid1,
        void **a8)
{
  void **v9; // rdi
  int CanCastTo; // ebx
  _DWORD *v11; // rcx
  void **v12; // rcx
  struct tagSIZE *v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  struct IDCompThumbnailParent *v16; // [rsp+78h] [rbp+38h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a1;
  v9 = a8;
  *a8 = 0LL;
  a8 = 0LL;
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(&a8);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
                (__m128i **)&a8,
                &v14,
                a2,
                &v15,
                &v16,
                &a5,
                &a6);
  if ( CanCastTo >= 0 )
  {
    *v9 = 0LL;
    if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v12 = a8;
      *v9 = a8;
      (*((void (__fastcall **)(void **))*v12 + 1))(v12);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>>::CanCastTo(
                    (__int64)a8,
                    v11,
                    v9);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v9 + 8LL))(*v9);
    }
  }
  Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(&a8);
  return (unsigned int)CanCastTo;
}
