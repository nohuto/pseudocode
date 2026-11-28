/*
 * XREFs of ?ReportCanceled@CAddAppointmentOperation@@UEAAJXZ @ 0x1801632A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddAppointmentOperation::ReportCanceled(CAddAppointmentOperation *this)
{
  return CReplaceAppointmentOperation::_CompleteAction(this);
}
