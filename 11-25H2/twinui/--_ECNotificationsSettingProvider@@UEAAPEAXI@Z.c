/*
 * XREFs of ??_ECNotificationsSettingProvider@@UEAAPEAXI@Z @ 0x1802DE250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNotificationsSettingProvider@@UEAA@XZ @ 0x1802DE1F0 (--1CNotificationsSettingProvider@@UEAA@XZ.c)
 */

CNotificationsSettingProvider *__fastcall CNotificationsSettingProvider::`vector deleting destructor'(
        CNotificationsSettingProvider *this,
        char a2)
{
  CNotificationsSettingProvider::~CNotificationsSettingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
