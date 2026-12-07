/*
 * XREFs of ?IsSameAdapterLuid@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?FindCompatibleCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 *     ?RemoveInvalidTargets@CCachedVisualImage@@IEAA_NAEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 */

bool __fastcall CCachedVisualImage::CCachedTarget::IsSameAdapterLuid(
        CCachedVisualImage::CCachedTarget *this,
        const struct RenderTargetInfo *a2)
{
  _BYTE v3[40]; // [rsp+20h] [rbp-28h] BYREF

  return *(_QWORD *)CCachedVisualImage::CCachedTarget::GetRenderTargetInfo((__int64)this, (__int64)v3) == *(_QWORD *)a2;
}
