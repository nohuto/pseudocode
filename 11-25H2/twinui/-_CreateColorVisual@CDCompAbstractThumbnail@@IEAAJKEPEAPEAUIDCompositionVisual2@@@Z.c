/*
 * XREFs of ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x180043D58
 * Callers:
 *     ?_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z @ 0x180043B1C (-_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801C6F20 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1800FEE14 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_CreateColorVisual(
        CDCompAbstractThumbnail *this,
        int a2,
        unsigned __int8 a3,
        struct IDCompositionVisual2 **a4)
{
  int v5; // r12d
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, struct IDCompositionVisual2 **); // rbx
  int SinglePixelSurfaceFrom; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct IDCompositionVisual2 *v13; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+30h]
  struct IDCompositionVisual2 *v17; // [rsp+78h] [rbp+48h] BYREF

  v5 = a3;
  *a4 = 0LL;
  v17 = 0LL;
  v8 = *((_QWORD *)this + 59);
  v9 = *(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 **))(*(_QWORD *)v8 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  SinglePixelSurfaceFrom = v9(v8, &v17);
  if ( SinglePixelSurfaceFrom < 0 )
    goto LABEL_10;
  v15[0] = 0LL;
  HIBYTE(v16) = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  v11 = 3LL;
  if ( (_BYTE)v5 != 0xFF )
    v11 = 1LL;
  LOBYTE(v16) = v5 * (unsigned int)BYTE2(a2) / 0xFF;
  BYTE1(v16) = v5 * BYTE1(a2) / 0xFFu;
  BYTE2(v16) = v5 * (unsigned int)(unsigned __int8)a2 / 0xFF;
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                             *((_QWORD *)this + 59),
                             v11,
                             v16,
                             v15);
  if ( SinglePixelSurfaceFrom >= 0 )
    SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v17 + 120LL))(
                               v17,
                               v15[0]);
  v12 = v15[0];
  if ( v15[0] )
  {
    v15[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( SinglePixelSurfaceFrom < 0 )
  {
LABEL_10:
    v13 = v17;
  }
  else
  {
    v13 = 0LL;
    *a4 = v17;
  }
  if ( v13 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct IDCompositionVisual2 *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)SinglePixelSurfaceFrom;
}
