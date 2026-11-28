/*
 * XREFs of ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x1801C857C
 * Callers:
 *     ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801C37E0 (--$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::_CreateVisual(
        CDCompCustomPaintThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        unsigned __int8 a4)
{
  _QWORD *v4; // rdi
  int v6; // ebp
  __int64 (__fastcall *v9)(struct IDCompositionDesktopDevice *, _QWORD *); // rbx
  __int64 result; // rax
  __int64 *v11; // r14
  __int64 (__fastcall *v12)(struct IDCompositionDesktopDevice *, _QWORD, _QWORD, __int64, unsigned int, __int64 *); // rbx

  v4 = (_QWORD *)((char *)this + 144);
  v6 = a4;
  v9 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  result = v9(a2, v4);
  if ( (int)result >= 0 )
  {
    v11 = (__int64 *)((char *)this + 592);
    v12 = *(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD, _QWORD, __int64, unsigned int, __int64 *))(*(_QWORD *)a2 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    result = v12(a2, (unsigned int)a3->cx, (unsigned int)a3->cy, 87LL, 2 * (v6 ^ 1u) + 1, v11);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 120LL))(*v4, *v11);
  }
  return result;
}
