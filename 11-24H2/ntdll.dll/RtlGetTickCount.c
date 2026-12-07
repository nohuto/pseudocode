/*
 * XREFs of RtlGetTickCount
 * Callers:
 *     NtGetTickCount_syscall_thunk
 * Callees:
 *     <none>
 */

unsigned __int64 RtlGetTickCount()
{
  return (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
}
