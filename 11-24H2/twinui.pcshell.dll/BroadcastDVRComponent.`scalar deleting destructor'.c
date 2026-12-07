/*
 * XREFs of ??_GBroadcastDVRComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_EBroadcastDVRComponent@@WDI@EAAPEAXI@Z
 * Callees:
 *     ??1BroadcastDVRComponent@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

BroadcastDVRComponent *__fastcall BroadcastDVRComponent::`scalar deleting destructor'(
        BroadcastDVRComponent *this,
        char a2)
{
  BroadcastDVRComponent::~BroadcastDVRComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x238);
  }
  return this;
}
