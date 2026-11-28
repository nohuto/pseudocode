/*
 * XREFs of ?Release@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WJI@EAAKXZ @ 0x180163150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::Release(__int64 a1)
{
  return CContactPostActivatedEventArgs::Release(a1 - 152);
}
