/*
 * XREFs of ??_ECNotificationsSettingProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNotificationsSettingProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CNotificationsSettingProvider *__fastcall CNotificationsSettingProvider::`vector deleting destructor'(
        CNotificationsSettingProvider *this,
        char a2)
{
  CNotificationsSettingProvider::~CNotificationsSettingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
