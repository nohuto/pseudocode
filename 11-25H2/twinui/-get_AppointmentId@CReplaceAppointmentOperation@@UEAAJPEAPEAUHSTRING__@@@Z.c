/*
 * XREFs of ?get_AppointmentId@CReplaceAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CFAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReplaceAppointmentOperation::get_AppointmentId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
