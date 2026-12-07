/*
 * XREFs of ?IsDisplayDependent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 * Callers:
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?CreateCompatibleCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?MayContainMonitorSpecificContent@CCachedVisualImage@@IEBA_NXZ
 * Callees:
 *     ?ContainsDisplaySpecificContent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?IsBlackedOutForMonitor@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 */

char __fastcall CCachedVisualImage::CCachedTarget::IsDisplayDependent(CCachedVisualImage::CCachedTarget *this)
{
  char v2; // bl

  v2 = 0;
  if ( CCachedVisualImage::CCachedTarget::ContainsDisplaySpecificContent(this)
    || (unsigned __int8)CCachedVisualImage::CCachedTarget::IsBlackedOutForMonitor(this) )
  {
    return 1;
  }
  return v2;
}
