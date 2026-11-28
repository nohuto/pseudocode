/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@WGI@EAAKXZ @ 0x1801630B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 a1)
{
  return CImmersiveWindowFactory::Release(a1 - 104);
}
