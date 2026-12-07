/*
 * XREFs of ?Release@CHolographicExclusivePresentData@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CHolographicFrameProcessor@@UEAAKXZ
 */

__int64 __fastcall CHolographicExclusivePresentData::Release(__int64 a1)
{
  return CHolographicFrameProcessor::Release((CHolographicFrameProcessor *)(a1 - 8));
}
