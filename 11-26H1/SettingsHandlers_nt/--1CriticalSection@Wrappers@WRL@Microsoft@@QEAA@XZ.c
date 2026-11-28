/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180013E7C
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$2 @ 0x18027697A (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18027697A.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$3 @ 0x180276990 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_180276990.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$5 @ 0x18027EEF0 (_SystemSettings--DataModel--_dynamic_initializer_for__g_QuickMachineRecoverySinglet_ea_18027EEF0.c)
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$6 @ 0x18027EF06 (_SystemSettings--DataModel--_dynamic_initializer_for__g_QuickMachineRecoverySinglet_ea_18027EF06.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4 @ 0x1802801E8 (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
