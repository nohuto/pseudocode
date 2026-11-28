/*
 * XREFs of ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x18024B6D0
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x18024ECE0 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBurnAudioCDExtension@@EEAA@XZ @ 0x18024B564 (--1CBurnAudioCDExtension@@EEAA@XZ.c)
 */

CBurnAudioCDExtension *__fastcall CBurnAudioCDExtension::`scalar deleting destructor'(
        CBurnAudioCDExtension *this,
        char a2)
{
  CBurnAudioCDExtension::~CBurnAudioCDExtension(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
