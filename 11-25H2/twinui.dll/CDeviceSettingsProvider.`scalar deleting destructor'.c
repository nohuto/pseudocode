/*
 * XREFs of ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceSettingsProvider@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDeviceSettingsProvider *__fastcall CDeviceSettingsProvider::`scalar deleting destructor'(
        CDeviceSettingsProvider *this,
        char a2)
{
  CDeviceSettingsProvider::~CDeviceSettingsProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
