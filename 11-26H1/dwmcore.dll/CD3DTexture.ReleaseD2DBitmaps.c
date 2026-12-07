/*
 * XREFs of ?ReleaseD2DBitmaps@CD3DTexture@@QEAAXXZ
 * Callers:
 *     ?ReleaseD3DResources@CD3DTexture@@EEAAXXZ
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 */

void __fastcall CD3DTexture::ReleaseD2DBitmaps(CD3DTexture *this)
{
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 28);
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 29);
}
