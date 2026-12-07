/*
 * XREFs of ?Initialize@CD2DResource@@MEAAJXZ
 * Callers:
 *     ?Create@CD2DBitmap@@KAJPEAVCD2DResourceManager@@_NPEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@IPEAPEAV1@@Z
 * Callees:
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 */

__int64 __fastcall CD2DResource::Initialize(CD2DResourceManager **this)
{
  CD2DResourceManager::AddResource(this[5], (struct CD2DResource *)this);
  return 0LL;
}
