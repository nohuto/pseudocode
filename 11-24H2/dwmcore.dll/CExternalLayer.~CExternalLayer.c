/*
 * XREFs of ??1CExternalLayer@@UEAA@XZ
 * Callers:
 *     ??1CResampleLayer@@UEAA@XZ
 *     ??_ECColorSpaceLayer@@UEAAPEAXI@Z
 *     ??_ECColorTransformLayer@@UEAAPEAXI@Z
 *     ??_ECExternalLayer@@UEAAPEAXI@Z
 *     ??_ECFilterEffectLayer@@UEAAPEAXI@Z
 *     ??_ECTreeEffectLayer@@UEAAPEAXI@Z
 *     ??_GCLinearInterpolationLayer@@UEAAPEAXI@Z
 *     ??_GCValueColorTransformLayer@@UEAAPEAXI@Z
 *     ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExternalLayer::~CExternalLayer(CExternalLayer *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &CExternalLayer::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
