/*
 * XREFs of ?Initialize@CSecondaryD2DBitmap@@MEAAJXZ
 * Callers:
 *     ?Create@CSecondaryCrossAdapterDirectBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?Create@CSecondaryCrossAdapterIndirectBitmap@@SAJPEAVCD2DResourceManager@@UD2D_SIZE_U@@PEAUID3D11Texture2D@@2AEBUD3D11_TEXTURE2D_DESC@@AEBUD2D1_BITMAP_PROPERTIES1@@W4DXGI_COLOR_SPACE_TYPE@@VDisplayId@@PEAPEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 *     ?SetRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 */

__int64 __fastcall CSecondaryD2DBitmap::Initialize(CD2DResourceManager **this)
{
  CRegion::SetRectangle((CRegion *)(this + 32), (const struct MilRectU *)(this + 30));
  CD2DResourceManager::AddResource(this[5], (struct CD2DResource *)this);
  return 0LL;
}
