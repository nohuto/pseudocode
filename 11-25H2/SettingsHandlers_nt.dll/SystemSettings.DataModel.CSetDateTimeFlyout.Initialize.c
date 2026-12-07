/*
 * XREFs of ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Initialize(
        SystemSettings::DataModel::CSetDateTimeFlyout *this)
{
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *v3; // rax

  if ( !*((_BYTE *)this + 248) && SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      (char *)Current + 40,
      ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    v3 = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *, SystemSettings::DataModel::CSetDateTimeFlyout *))(*(_QWORD *)v3 + 64LL))(
      v3,
      this);
    *((_BYTE *)this + 248) = 1;
  }
  return *((_BYTE *)this + 248);
}
