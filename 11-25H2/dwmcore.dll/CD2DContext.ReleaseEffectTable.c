/*
 * XREFs of ?ReleaseEffectTable@CD2DContext@@AEAAXXZ
 * Callers:
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 *     ?PopulateEffectTable@CD2DContext@@AEAAJXZ
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 */

void __fastcall CD2DContext::ReleaseEffectTable(CD2DContext *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 216);
  v2 = 8LL;
  do
  {
    ReleaseInterface<IDXGIFactory7>(v1++);
    --v2;
  }
  while ( v2 );
}
