/*
 * XREFs of ?get_IsApplicable@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAE@Z @ 0x1801F8B60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1801F8B10 (-IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::get_IsApplicable(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Encryption::BitLockerActionSetting::IsFveCplAvailable(this);
  return 0LL;
}
