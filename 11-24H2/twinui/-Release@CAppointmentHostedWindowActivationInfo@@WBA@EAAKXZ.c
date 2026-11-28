/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@WBA@EAAKXZ @ 0x180163090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 a1)
{
  return CImmersiveWindowFactory::Release(a1 - 16);
}
