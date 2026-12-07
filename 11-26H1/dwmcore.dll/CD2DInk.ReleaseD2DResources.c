/*
 * XREFs of ?ReleaseD2DResources@CD2DInk@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 */

void __fastcall CD2DInk::ReleaseD2DResources(CD2DInk *this)
{
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 9);
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 10);
}
