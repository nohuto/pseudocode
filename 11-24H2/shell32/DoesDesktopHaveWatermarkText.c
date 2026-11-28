/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x180106E80
 * Callers:
 *     <none>
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180106E98 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 */

_BOOL8 DoesDesktopHaveWatermarkText()
{
  return CDesktopWatermark::s_WantWatermark();
}
