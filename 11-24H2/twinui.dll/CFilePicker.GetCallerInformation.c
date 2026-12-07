/*
 * XREFs of ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z
 */

__int64 __fastcall CFilePicker::GetCallerInformation(const unsigned __int16 **this, unsigned __int16 **a2)
{
  return CCallerInformation::CopyTo(this + 27, a2);
}
