/*
 * XREFs of ?ReleaseD2DResources@CD2DInk@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 */

void __fastcall CD2DInk::ReleaseD2DResources(CD2DInk *this)
{
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 9);
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 10);
}
