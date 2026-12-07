/*
 * XREFs of ??_ECMonitorNotification@CMonitor@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BluetoothAudioResourceManagerTokenContext@CBluetoothAudioEndpointResourceManagerProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMonitor::CMonitorNotification *__fastcall CMonitor::CMonitorNotification::`vector deleting destructor'(
        CMonitor::CMonitorNotification *this,
        char a2)
{
  CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext::~BluetoothAudioResourceManagerTokenContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
