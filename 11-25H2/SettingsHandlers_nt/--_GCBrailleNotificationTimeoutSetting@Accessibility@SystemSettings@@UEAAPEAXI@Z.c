/*
 * XREFs of ??_GCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x180079638
 * Callers:
 *     ??_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180078D50 (--_ECBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAA@XZ @ 0x1800783C4 (--1CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *__fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::`scalar deleting destructor'(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::~CBrailleNotificationTimeoutSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
