/*
 * XREFs of ??_ECSystemChannel@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationChannel@DirectComposition@@MEAA@XZ
 *     GreDeleteFastMutex
 */

DirectComposition::CApplicationChannel *__fastcall DirectComposition::CSystemChannel::`vector deleting destructor'(
        DirectComposition::CApplicationChannel *Buffer,
        char a2)
{
  DirectComposition::CApplicationChannel::~CApplicationChannel(Buffer);
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}
