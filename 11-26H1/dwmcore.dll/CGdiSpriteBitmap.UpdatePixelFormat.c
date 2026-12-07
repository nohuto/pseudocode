/*
 * XREFs of ?UpdatePixelFormat@CGdiSpriteBitmap@@AEAAXW4DXGI_FORMAT@@@Z
 * Callers:
 *     ?CreateBitmap@CGdiSpriteBitmap@@AEAAJW4DXGI_FORMAT@@@Z
 *     ?EnsureBitmapRealization@CGdiSpriteBitmap@@AEAA_NXZ
 *     ?GetCurrentRenderingRealization@CGdiSpriteBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?OnPixelFormatChanging@CGdiSpriteBitmap@@QEAAJW4DXGI_FORMAT@@@Z
 * Callees:
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     ?SetPixelFormat@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJW4DXGI_FORMAT@@@Z
 */

void __fastcall CGdiSpriteBitmap::UpdatePixelFormat(CGdiSpriteBitmap *this, int a2)
{
  int v2; // eax
  __int64 v3; // r8

  if ( *((_BYTE *)this + 155) && *((_BYTE *)this + 408) && a2 == 88 )
  {
    a2 = 87;
  }
  *((_DWORD *)this + 34) = a2;
  v2 = HasAlphaChannel(a2);
  *(_DWORD *)(v3 + 140) = v2 != 0 ? 1 : 3;
  CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::SetPixelFormat(
    (CGdiSpriteBitmap *)v3,
    *(enum DXGI_FORMAT *)(v3 + 136));
}
