/*
 * XREFs of ?get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ
 */

__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::get_IsApplicable(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Encryption::BitLockerActionSetting::IsFveCplAvailable(this);
  return 0LL;
}
