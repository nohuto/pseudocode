/*
 * XREFs of ??1KioskPositionerConfiguration@KioskPositioner@@QEAA@XZ
 * Callers:
 *     _KioskPositioner::LoadAssignedAccessConfiguration_::_1_::dtor$2
 *     _KioskPositioner::LoadShellLauncherConfiguration_::_1_::dtor$1
 * Callees:
 *     ??1?$unique_ptr@VGamingPostureWeeklyTelemetry@@U?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall KioskPositioner::KioskPositionerConfiguration::~KioskPositionerConfiguration(
        __int64 (__fastcall ****this)(_QWORD, __int64))
{
  std::unique_ptr<GamingPostureWeeklyTelemetry>::~unique_ptr<GamingPostureWeeklyTelemetry>(this);
}
