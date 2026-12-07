/*
 * XREFs of ?ReleaseD2DResources@CD2DEffect@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 */

void __fastcall CD2DEffect::ReleaseD2DResources(CD2DEffect *this)
{
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 9);
}
