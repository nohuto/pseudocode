/*
 * XREFs of PsGetThreadCreateTime
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONGLONG PsGetThreadCreateTime(PETHREAD Thread)
{
  return *(_QWORD *)&Thread[1].Header.Lock;
}
