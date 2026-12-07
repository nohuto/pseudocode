/*
 * XREFs of RtlpHpSegTlsCleanup
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpLfhContextTlsCleanup
 */

void __fastcall RtlpHpSegTlsCleanup(__int64 a1, __int64 a2)
{
  RtlpHpLfhContextTlsCleanup(*(_QWORD *)(a1 + 24), a2);
}
