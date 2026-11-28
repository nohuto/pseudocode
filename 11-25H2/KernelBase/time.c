/*
 * XREFs of time @ 0x180126F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
time_t __cdecl time(time_t *const Time)
{
  return time64(Time);
}
