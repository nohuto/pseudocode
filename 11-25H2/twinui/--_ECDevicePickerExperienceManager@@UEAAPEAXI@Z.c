/*
 * XREFs of ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x1801E7570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDevicePickerExperienceManager@@UEAA@XZ @ 0x1801E73BC (--1CDevicePickerExperienceManager@@UEAA@XZ.c)
 */

CDevicePickerExperienceManager *__fastcall CDevicePickerExperienceManager::`vector deleting destructor'(
        CDevicePickerExperienceManager *this,
        char a2)
{
  CDevicePickerExperienceManager::~CDevicePickerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
