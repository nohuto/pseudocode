/*
 * XREFs of ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ
 * Callees:
 *     ??1CBurnAudioCDExtension@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBurnAudioCDExtension *__fastcall CBurnAudioCDExtension::`scalar deleting destructor'(
        CBurnAudioCDExtension *this,
        char a2)
{
  CBurnAudioCDExtension::~CBurnAudioCDExtension(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
