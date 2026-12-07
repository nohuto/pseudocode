/*
 * XREFs of ??_GCReadingPaneModuleHost@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleHost@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CReadingPaneModuleHost *__fastcall CReadingPaneModuleHost::`scalar deleting destructor'(
        CReadingPaneModuleHost *this,
        char a2)
{
  CReadingPaneModuleHost::~CReadingPaneModuleHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x180);
  }
  return this;
}
