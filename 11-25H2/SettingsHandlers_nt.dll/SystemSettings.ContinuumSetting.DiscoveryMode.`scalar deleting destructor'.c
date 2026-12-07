/*
 * XREFs of ??_GDiscoveryMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DiscoveryMode@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::ContinuumSetting::DiscoveryMode *__fastcall SystemSettings::ContinuumSetting::DiscoveryMode::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DiscoveryMode::~DiscoveryMode(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
