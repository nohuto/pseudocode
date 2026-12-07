/*
 * XREFs of PspDereferenceQuota
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspProcessDelete
 * Callees:
 *     PspDereferenceQuotaBlock
 */

void __fastcall PspDereferenceQuota(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 516));
  PspDereferenceQuotaBlock(a1);
}
