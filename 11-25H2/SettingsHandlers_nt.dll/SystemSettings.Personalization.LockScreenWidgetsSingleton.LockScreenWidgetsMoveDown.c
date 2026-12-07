/*
 * XREFs of ?LockScreenWidgetsMoveDown@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?Invoke@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMoveDown(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        winrt::impl **a2)
{
  __int64 v3; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v4[24]; // [rsp+28h] [rbp-18h] BYREF
  winrt::impl **v5; // [rsp+60h] [rbp+20h] BYREF

  memset(v4, 0, sizeof(v4));
  v3 = 4LL;
  winrt::hstring::operator=((volatile signed __int32 **)v4, a2);
  v5 = (winrt::impl **)&v3;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
    (__int64)this,
    &v5);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification((volatile signed __int32 **)&v3);
}
