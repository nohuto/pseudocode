/*
 * XREFs of ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x1802B5E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetCallerInformation(const unsigned __int16 **this, unsigned __int16 **a2)
{
  return CCallerInformation::CopyTo(this + 27, a2);
}
