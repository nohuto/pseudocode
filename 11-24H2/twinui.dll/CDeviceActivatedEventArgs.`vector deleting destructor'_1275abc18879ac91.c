/*
 * XREFs of ??_ECDeviceActivatedEventArgs@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECDeviceActivatedEventArgs@@GPI@EAAPEAXI@Z
 * Callees:
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDeviceActivatedEventArgs *__fastcall CDeviceActivatedEventArgs::`vector deleting destructor'(
        CDeviceActivatedEventArgs *this,
        char a2)
{
  CDeviceActivatedEventArgs::~CDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return this;
}
