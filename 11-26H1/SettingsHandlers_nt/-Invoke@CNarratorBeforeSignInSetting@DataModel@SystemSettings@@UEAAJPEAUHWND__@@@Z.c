/*
 * XREFs of ?Invoke@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180086E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x180087158 (-Notify@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataM.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::Invoke(unsigned __int64 this, HWND a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Notify(
    this,
    &v4);
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 192LL))(
    this,
    this & -(__int64)(this != 32));
  return 0LL;
}
