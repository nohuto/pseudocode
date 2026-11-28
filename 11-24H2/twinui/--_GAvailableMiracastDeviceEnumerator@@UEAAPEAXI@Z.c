/*
 * XREFs of ??_GAvailableMiracastDeviceEnumerator@@UEAAPEAXI@Z @ 0x1802FD350
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AvailableMiracastDeviceEnumerator@@UEAA@XZ @ 0x1802FD1E0 (--1AvailableMiracastDeviceEnumerator@@UEAA@XZ.c)
 */

AvailableMiracastDeviceEnumerator *__fastcall AvailableMiracastDeviceEnumerator::`scalar deleting destructor'(
        AvailableMiracastDeviceEnumerator *this,
        char a2)
{
  AvailableMiracastDeviceEnumerator::~AvailableMiracastDeviceEnumerator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  return this;
}
