/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@WDI@EAAKXZ @ 0x1801631B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 a1)
{
  return CImmersiveWindowFactory::Release(a1 - 56);
}
