/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$3
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$7
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$0
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$4
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 */

// attributes: thunk
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1);
}
