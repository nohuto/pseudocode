/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18001FCA0
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$0 @ 0x18027694E (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCon.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$4 @ 0x1802769A9 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1802769A9.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$3 @ 0x18027EEC4 (_SystemSettings--DataModel--_dynamic_initializer_for__g_QuickMachineRecoverySinglet_ea_18027EEC4.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$7 @ 0x18027EF1F (_SystemSettings--DataModel--_dynamic_initializer_for__g_QuickMachineRecoverySinglet_ea_18027EF1F.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CAutoHandle<void *>::~CAutoHandle<void *>()
{
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release();
}
