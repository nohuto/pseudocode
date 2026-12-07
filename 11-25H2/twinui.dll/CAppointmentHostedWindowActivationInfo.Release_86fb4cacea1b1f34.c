/*
 * XREFs of ?Release@CAppointmentHostedWindowActivationInfo@@WKI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::Release(__int64 a1)
{
  return CImmersiveWindowFactory::Release(a1 - 168);
}
