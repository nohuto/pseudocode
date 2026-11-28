/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ @ 0x1801630C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 a1)
{
  return CImmersiveWindowFactory::Release(a1 - 168);
}
