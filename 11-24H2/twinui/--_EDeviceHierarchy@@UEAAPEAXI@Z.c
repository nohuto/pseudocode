/*
 * XREFs of ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x1803B2220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DeviceHierarchy@@UEAA@XZ @ 0x1803B219C (--1DeviceHierarchy@@UEAA@XZ.c)
 */

DeviceHierarchy *__fastcall DeviceHierarchy::`vector deleting destructor'(DeviceHierarchy *this, char a2)
{
  DeviceHierarchy::~DeviceHierarchy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  return this;
}
