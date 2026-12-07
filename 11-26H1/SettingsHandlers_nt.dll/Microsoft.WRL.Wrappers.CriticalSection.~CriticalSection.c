/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$5
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$6
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$2
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$3
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
