/*
 * XREFs of ??_GTouchpadSettingsManager@@UEAAPEAXI@Z @ 0x180361140
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadSettingsManager@@UEAA@XZ @ 0x180361110 (--1TouchpadSettingsManager@@UEAA@XZ.c)
 */

TouchpadSettingsManager *__fastcall TouchpadSettingsManager::`scalar deleting destructor'(
        TouchpadSettingsManager *this,
        char a2)
{
  TouchpadSettingsManager::~TouchpadSettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
