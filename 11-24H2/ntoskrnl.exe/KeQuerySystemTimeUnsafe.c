/*
 * XREFs of KeQuerySystemTimeUnsafe
 * Callers:
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspExitLastThread
 *     PspExitThread
 * Callees:
 *     <none>
 */

__int64 KeQuerySystemTimeUnsafe()
{
  return *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
