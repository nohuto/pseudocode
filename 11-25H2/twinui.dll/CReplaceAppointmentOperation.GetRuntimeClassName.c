/*
 * XREFs of ?GetRuntimeClassName@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::GetRuntimeClassName(CReplaceAppointmentOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Appointments.AppointmentsProvider.ReplaceAppointmentOperation",
           0x56u,
           a2);
}
