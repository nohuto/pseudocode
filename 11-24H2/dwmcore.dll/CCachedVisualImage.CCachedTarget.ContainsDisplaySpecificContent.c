/*
 * XREFs of ?ContainsDisplaySpecificContent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 * Callers:
 *     ?IsDisplayDependent@CCachedTarget@CCachedVisualImage@@QEBA_NXZ
 *     ?Snapshot@CCachedVisualImage@@IEAAJXZ
 *     ?SnapshotWebColorSpaces@CCachedVisualImage@@IEAAJXZ
 * Callees:
 *     ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 */

bool __fastcall CCachedVisualImage::CCachedTarget::ContainsDisplaySpecificContent(
        CCachedVisualImage::CCachedTarget *this)
{
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  return ((*(_DWORD *)(CCachedVisualImage::CCachedTarget::GetRenderTargetInfo((__int64)this, (__int64)v2) + 8) + 3) & 0xFFFFFFFD) != 0;
}
