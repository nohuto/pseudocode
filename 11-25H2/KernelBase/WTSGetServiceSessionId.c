/*
 * XREFs of WTSGetServiceSessionId @ 0x1800FDAD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD WTSGetServiceSessionId(void)
{
  return RtlGetCurrentServiceSessionId();
}
