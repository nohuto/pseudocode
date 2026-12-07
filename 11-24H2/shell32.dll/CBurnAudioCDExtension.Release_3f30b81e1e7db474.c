/*
 * XREFs of ?Release@CBurnAudioCDExtension@@UEAAKXZ
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@WBA@EAAKXZ
 *     ?Release@CBurnAudioCDExtension@@WBI@EAAKXZ
 *     ?Release@CBurnAudioCDExtension@@WCA@EAAKXZ
 *     ?Release@CBurnAudioCDExtension@@WCI@EAAKXZ
 *     CBurnAudioCDExtension_CreateInstance
 * Callees:
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z
 */

__int64 __fastcall CBurnAudioCDExtension::Release(CBurnAudioCDExtension *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
  {
    CBurnAudioCDExtension::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
