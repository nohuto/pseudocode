/*
 * XREFs of ?OnResuming@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !std::_Atomic_storage<bool,1>::load((__int64)this + 241, this, a3) )
  {
    return 0LL;
  }
  v4 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(*(SystemSettings::NotificationsDataModel::CTrayNotifyImpl **)(v3 + 232));
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    170LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
