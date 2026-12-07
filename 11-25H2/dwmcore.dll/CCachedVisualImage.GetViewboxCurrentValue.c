/*
 * XREFs of ?GetViewboxCurrentValue@CCachedVisualImage@@IEBA?AUD2D_RECT_F@@XZ
 * Callers:
 *     ?GetMonitorRenderTarget@CCachedVisualImage@@IEBAPEAVIMonitorTarget@@XZ
 *     ?UpdateCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     <none>
 */

struct D2D_RECT_F *__fastcall CCachedVisualImage::GetViewboxCurrentValue(
        CCachedVisualImage *this,
        struct D2D_RECT_F *__return_ptr retstr)
{
  __int64 v2; // rax
  struct D2D_RECT_F v3; // xmm0
  struct D2D_RECT_F *result; // rax

  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    v3 = *(struct D2D_RECT_F *)(v2 + 72);
  }
  else
  {
    v3 = (struct D2D_RECT_F)*((_OWORD *)this + 6);
  }
  result = retstr;
  *retstr = v3;
  return result;
}
