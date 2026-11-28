/*
 * XREFs of wcsnlen_0 @ 0x180112D75
 * Callers:
 *     StartMiracastDisplayDeviceWithActivityId @ 0x18037AA50 (StartMiracastDisplayDeviceWithActivityId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl wcsnlen_0(const wchar_t *Source, size_t MaxCount)
{
  return wcsnlen(Source, MaxCount);
}
