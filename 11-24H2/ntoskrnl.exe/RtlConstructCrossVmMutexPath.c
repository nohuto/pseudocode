/*
 * XREFs of RtlConstructCrossVmMutexPath
 * Callers:
 *     <none>
 * Callees:
 *     RtlpConstructCrossVmObjectPath
 */

__int64 __fastcall RtlConstructCrossVmMutexPath(UNICODE_STRING *a1, GUID *a2, GUID *a3)
{
  return RtlpConstructCrossVmObjectPath(a1, a2, a3);
}
