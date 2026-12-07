/*
 * XREFs of ??_GDynamicAudioEndpointManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DynamicAudioEndpointManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DynamicAudioEndpointManager *__fastcall DynamicAudioEndpointManager::`scalar deleting destructor'(
        DynamicAudioEndpointManager *this,
        char a2)
{
  DynamicAudioEndpointManager::~DynamicAudioEndpointManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2A0);
  }
  return this;
}
