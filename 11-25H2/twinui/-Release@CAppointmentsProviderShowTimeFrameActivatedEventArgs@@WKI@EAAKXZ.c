/*
 * XREFs of ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WKI@EAAKXZ @ 0x1801632A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release(a1 - 168);
}
