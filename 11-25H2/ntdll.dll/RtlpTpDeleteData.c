/*
 * XREFs of RtlpTpDeleteData
 * Callers:
 *     RtlCreateTimer
 *     RtlpTpTimerRundown
 *     RtlpTpWorkUnposted
 * Callees:
 *     NtClose
 */

NTSTATUS __fastcall RtlpTpDeleteData(void **a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return NtClose(v1);
  }
  return result;
}
