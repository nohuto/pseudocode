/*
 * XREFs of BgGetDisplayContext
 * Callers:
 *     BgkSetVirtualFrameBuffer
 *     Phase1InitializationDiscard
 * Callees:
 *     <none>
 */

__int128 *BgGetDisplayContext()
{
  return &BgInternal;
}
