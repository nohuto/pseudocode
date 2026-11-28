/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x18029400C
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x1802959C0 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180296000 (-_DefaultVisualEffects@@YAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
