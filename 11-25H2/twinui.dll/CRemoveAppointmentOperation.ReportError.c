/*
 * XREFs of ?ReportError@CRemoveAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CRemoveAppointmentOperation::ReportError(CRemoveAppointmentOperation *this, HSTRING string)
{
  const wchar_t *StringRawBuffer; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100) != 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AppointmentActions_RemoveAppointmentFailure,
      StringRawBuffer);
  }
  return CRemoveAppointmentOperation::_CompleteAction(this, 0);
}
