/*
 * XREFs of ??_GTouchpadSettingsManager@@UEAAPEAXI@Z @ 0x180360420
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchpadSettingsManager@@UEAA@XZ @ 0x1803603F0 (--1TouchpadSettingsManager@@UEAA@XZ.c)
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
