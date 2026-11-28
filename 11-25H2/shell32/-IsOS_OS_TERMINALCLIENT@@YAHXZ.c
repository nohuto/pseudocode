/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x18029366C
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x180295020 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180295660 (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
