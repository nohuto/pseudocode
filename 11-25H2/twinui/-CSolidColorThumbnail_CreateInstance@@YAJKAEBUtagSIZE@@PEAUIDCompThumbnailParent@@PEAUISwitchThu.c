/*
 * XREFs of ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FA6B0
 * Callers:
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800454E0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800FA754 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSolidColorThumbnail_CreateInstance(
        int a1,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5,
        const struct _GUID *a6,
        void **a7)
{
  void **v8; // rdi
  int v9; // ebx
  void **v10; // rcx
  int v12; // [rsp+50h] [rbp+20h] BYREF
  struct IDCompThumbnailParent *v13; // [rsp+60h] [rbp+30h] BYREF
  struct ISwitchThumbnailDeviceManager *v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a1;
  v8 = a7;
  *a7 = 0LL;
  a7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a7);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CSolidColorThumbnail,CSolidColorThumbnail,unsigned long &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         &a7,
         &v12,
         a2,
         &v13,
         &v14,
         &a5);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a7)(a7, a6, v8);
  v10 = a7;
  if ( a7 )
  {
    a7 = 0LL;
    (*((void (__fastcall **)(void **))*v10 + 2))(v10);
  }
  return (unsigned int)v9;
}
