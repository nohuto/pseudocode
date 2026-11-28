/*
 * XREFs of ??_GCManageLibraryTaskBase@@MEAAPEAXI@Z @ 0x1805241C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180524110 (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 */

CManageLibraryTaskBase *__fastcall CManageLibraryTaskBase::`scalar deleting destructor'(
        CManageLibraryTaskBase *this,
        char a2)
{
  CManageLibraryTaskBase::~CManageLibraryTaskBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
