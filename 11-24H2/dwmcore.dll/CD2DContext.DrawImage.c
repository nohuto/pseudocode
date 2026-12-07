/*
 * XREFs of ?DrawImage@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Effect@@PEBUD2D_POINT_2F@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 */

__int64 __fastcall CD2DContext::DrawImage(
        ID2D1DeviceContext **this,
        const struct ID2DContextOwner *a2,
        struct ID2D1Effect *a3,
        const struct D2D_POINT_2F *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8

  CD2DContext::FlushDrawList((CD2DContext *)this, (__int64)a2, (__int64)a3);
  CD2DContext::EnsureBeginDraw((CD2DContext *)this, v7, v8);
  ID2D1DeviceContext::DrawImage(this[25], a3, a4, 0LL, D2D1_INTERPOLATION_MODE_LINEAR, D2D1_COMPOSITE_MODE_SOURCE_OVER);
  return 0LL;
}
