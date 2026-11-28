/*
 * XREFs of ??_GCReadingPaneModuleInner@@MEAAPEAXI@Z @ 0x180235D00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneModuleInner@@MEAA@XZ @ 0x180097C04 (--1CReadingPaneModuleInner@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CReadingPaneModuleInner *__fastcall CReadingPaneModuleInner::`scalar deleting destructor'(
        CReadingPaneModuleInner *this,
        char a2)
{
  CReadingPaneModuleInner::~CReadingPaneModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x188);
  return this;
}
