/*
 * XREFs of ??_ECDeviceActivatedEventArgs@@EEAAPEAXI@Z @ 0x180168570
 * Callers:
 *     ??_ECDeviceActivatedEventArgs@@GPI@EAAPEAXI@Z @ 0x1801684D0 (--_ECDeviceActivatedEventArgs@@GPI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDeviceActivatedEventArgs@@EEAA@XZ @ 0x1801683F4 (--1CDeviceActivatedEventArgs@@EEAA@XZ.c)
 */

CDeviceActivatedEventArgs *__fastcall CDeviceActivatedEventArgs::`vector deleting destructor'(
        CDeviceActivatedEventArgs *this,
        char a2)
{
  CDeviceActivatedEventArgs::~CDeviceActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x118);
  return this;
}
