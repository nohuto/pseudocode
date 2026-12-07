/*
 * XREFs of ??_E_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *__fastcall CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::`vector deleting destructor'(
        CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *this,
        char a2)
{
  CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::~_CEndpointVolumeNotificationDelegator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
