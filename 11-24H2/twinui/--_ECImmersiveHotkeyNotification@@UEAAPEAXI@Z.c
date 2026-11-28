/*
 * XREFs of ??_ECImmersiveHotkeyNotification@@UEAAPEAXI@Z @ 0x180220DD4
 * Callers:
 *     ??_ECImmersiveHotkeyNotification@@WCI@EAAPEAXI@Z @ 0x180220D40 (--_ECImmersiveHotkeyNotification@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveHotkeyNotification@@UEAA@XZ @ 0x180220AD8 (--1CImmersiveHotkeyNotification@@UEAA@XZ.c)
 */

CImmersiveHotkeyNotification *__fastcall CImmersiveHotkeyNotification::`vector deleting destructor'(
        CImmersiveHotkeyNotification *this,
        char a2)
{
  CImmersiveHotkeyNotification::~CImmersiveHotkeyNotification(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
