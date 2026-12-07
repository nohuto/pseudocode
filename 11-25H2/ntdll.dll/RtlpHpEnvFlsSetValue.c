/*
 * XREFs of RtlpHpEnvFlsSetValue
 * Callers:
 *     RtlpHpEnvTlsSetValue
 * Callees:
 *     RtlpFlsSetValue
 */

__int64 __fastcall RtlpHpEnvFlsSetValue(int a1, __int64 a2)
{
  return RtlpFlsSetValue(&RtlpHpEnvFlsContext, (unsigned __int64 *)&NtCurrentTeb()->HeapFlsData, a1, a2);
}
