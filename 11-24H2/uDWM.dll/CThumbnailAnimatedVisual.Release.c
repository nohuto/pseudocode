/*
 * XREFs of ?Release@CThumbnailAnimatedVisual@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CThumbnailAnimatedVisual::Release(CThumbnailAnimatedVisual *this)
{
  return CBaseObject::Release((CThumbnailAnimatedVisual *)((char *)this - 240));
}
