/*
 * XREFs of ?IsHDR@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 * Callers:
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 *     ?IsHDR@RenderTargetInfo@@QEBA_NXZ
 */

bool __fastcall CCachedVisualImage::CCachedTarget::IsHDR(CCachedVisualImage::CCachedTarget *this)
{
  RenderTargetInfo *RenderTargetInfo; // rax
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  RenderTargetInfo = (RenderTargetInfo *)CCachedVisualImage::CCachedTarget::GetRenderTargetInfo(
                                           (__int64)this,
                                           (__int64)v3);
  return RenderTargetInfo::IsHDR(RenderTargetInfo);
}
