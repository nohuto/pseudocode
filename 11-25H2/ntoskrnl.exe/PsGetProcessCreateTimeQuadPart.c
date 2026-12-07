/*
 * XREFs of PsGetProcessCreateTimeQuadPart
 * Callers:
 *     NtTerminateProcess
 * Callees:
 *     <none>
 */

LONGLONG __stdcall PsGetProcessCreateTimeQuadPart(PEPROCESS Process)
{
  return (LONGLONG)Process[1].ThreadListHead.Flink;
}
