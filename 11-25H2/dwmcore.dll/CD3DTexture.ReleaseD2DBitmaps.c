/*
 * XREFs of ?ReleaseD2DBitmaps@CD3DTexture@@QEAAXXZ
 * Callers:
 *     ?ReleaseD3DResources@CD3DTexture@@EEAAXXZ
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 */

void __fastcall CD3DTexture::ReleaseD2DBitmaps(CD3DTexture *this)
{
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 28);
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 29);
}
