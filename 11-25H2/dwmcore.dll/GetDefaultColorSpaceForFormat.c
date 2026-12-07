/*
 * XREFs of ?GetDefaultColorSpaceForFormat@@YA?AW4DXGI_COLOR_SPACE_TYPE@@W4DXGI_FORMAT@@@Z
 * Callers:
 *     ?GetBlurCacheRealizationKey@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@PEAPEBX@Z
 *     ?GetDefaultDXGIColorSpaceForFormat@@YA?AW4DXGI_COLOR_SPACE_TYPE@@W4DXGI_FORMAT@@@Z
 *     ?VPBltToDecodeBitmap@CDxHandleYUVBitmapRealization@@IEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDefaultColorSpaceForFormat(enum DXGI_FORMAT a1)
{
  __int64 result; // rax

  if ( a1 == DXGI_FORMAT_R16G16B16A16_FLOAT )
  {
    return 1LL;
  }
  result = 25LL;
  if ( a1 != DXGI_FORMAT_R9G9B9E5_SHAREDEXP )
  {
    return 0LL;
  }
  return result;
}
