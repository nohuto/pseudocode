/*
 * XREFs of ?ReleaseEffectTable@CD2DContext@@AEAAXXZ
 * Callers:
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     ?PopulateEffectTable@CD2DContext@@AEAAJXZ
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 */

void __fastcall CD2DContext::ReleaseEffectTable(CD2DContext *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 216);
  v2 = 7LL;
  do
  {
    ReleaseInterface<ID2D1Geometry>(v1++);
    --v2;
  }
  while ( v2 );
}
