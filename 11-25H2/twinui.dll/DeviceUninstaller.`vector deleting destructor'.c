/*
 * XREFs of ??_EDeviceUninstaller@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DeviceUninstaller@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DeviceUninstaller *__fastcall DeviceUninstaller::`vector deleting destructor'(DeviceUninstaller *this, char a2)
{
  DeviceUninstaller::~DeviceUninstaller(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
