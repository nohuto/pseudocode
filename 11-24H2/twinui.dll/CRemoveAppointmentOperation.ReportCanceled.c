/*
 * XREFs of ?ReportCanceled@CRemoveAppointmentOperation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportCanceled(CRemoveAppointmentOperation *this)
{
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
