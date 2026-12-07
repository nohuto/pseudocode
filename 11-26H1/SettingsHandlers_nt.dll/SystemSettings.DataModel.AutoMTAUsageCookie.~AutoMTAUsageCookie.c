/*
 * XREFs of ??1AutoMTAUsageCookie@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     _SystemSettings::DataModel::_dynamic_initializer_for__g_QuickMachineRecoverySingleton___::_1_::dtor$8
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&__::_1_::dtor$5
 * Callees:
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::AutoMTAUsageCookie::~AutoMTAUsageCookie(CO_MTA_USAGE_COOKIE *this)
{
  SystemSettings::DataModel::AutoMTAUsageCookie::Release(this);
}
