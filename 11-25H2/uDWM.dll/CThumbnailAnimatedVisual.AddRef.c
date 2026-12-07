/*
 * XREFs of ?AddRef@CThumbnailAnimatedVisual@@UEAAKXZ
 * Callers:
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

__int64 __fastcall CThumbnailAnimatedVisual::AddRef(CThumbnailAnimatedVisual *this)
{
  return CMILRefCountBase::AddRef((CThumbnailAnimatedVisual *)((char *)this - 240));
}
