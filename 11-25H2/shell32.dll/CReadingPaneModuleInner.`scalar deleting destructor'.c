/*
 * XREFs of ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::`scalar deleting destructor'(
        CReadingPaneModuleInner *this,
        char a2)
{
  CReadingPaneModuleInner::~CReadingPaneModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x188);
  }
  return this;
}
