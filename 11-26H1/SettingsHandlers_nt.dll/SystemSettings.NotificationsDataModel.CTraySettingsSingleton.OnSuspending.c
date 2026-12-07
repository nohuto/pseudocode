/*
 * XREFs of ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending(
        RTL_SRWLOCK **this,
        struct IInspectable *a2,
        struct Windows::ApplicationModel::ISuspendingEventArgs *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)this) < 0 )
  {
    return 0LL;
  }
  if ( !std::_Atomic_storage<bool,1>::load((__int64)this + 241) )
  {
    return 0LL;
  }
  v4 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(this[29]);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    161LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
