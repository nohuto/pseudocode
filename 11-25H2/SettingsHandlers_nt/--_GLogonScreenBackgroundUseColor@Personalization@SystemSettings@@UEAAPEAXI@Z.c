/*
 * XREFs of ??_GLogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180193660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180193560 (--1LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::LogonScreenBackgroundUseColor::~LogonScreenBackgroundUseColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
