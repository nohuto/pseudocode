/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x1800FF9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800FF9D8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

_BOOL8 DoesDesktopHaveWatermarkText()
{
  return CDesktopWatermark::s_WantWatermark();
}
