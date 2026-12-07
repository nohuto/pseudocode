/*
 * XREFs of BgConvertResources
 * Callers:
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     BgpGxConvertRectangle
 */

__int64 __fastcall BgConvertResources(unsigned int a1)
{
  return BgpGxConvertRectangle(&qword_140EF0678, a1);
}
