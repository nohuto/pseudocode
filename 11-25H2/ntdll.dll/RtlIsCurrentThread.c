/*
 * XREFs of RtlIsCurrentThread
 * Callers:
 *     <none>
 * Callees:
 *     NtCompareObjects
 */

BOOLEAN RtlIsCurrentThread(HANDLE ThreadHandle)
{
  return ThreadHandle == (HANDLE)-2LL || NtCompareObjects((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadHandle) >= 0;
}
