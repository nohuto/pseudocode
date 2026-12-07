/*
 * XREFs of ??_GDEVICE_EVENT@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DEVICE_EVENT@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall DEVICE_EVENT::`scalar deleting destructor'(void **this, char a2)
{
  DEVICE_EVENT::~DEVICE_EVENT(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
