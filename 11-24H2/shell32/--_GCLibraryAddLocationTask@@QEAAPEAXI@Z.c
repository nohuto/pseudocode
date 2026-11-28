/*
 * XREFs of ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x1805235EC
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x180523DA0 (-s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z.c)
 *     CreateLibraryFromLocationAsync @ 0x180523ED4 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180524014 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryAddLocationTask@@QEAA@XZ @ 0x18052341C (--1CLibraryAddLocationTask@@QEAA@XZ.c)
 */

CLibraryAddLocationTask *__fastcall CLibraryAddLocationTask::`scalar deleting destructor'(
        CLibraryAddLocationTask *this)
{
  CLibraryAddLocationTask::~CLibraryAddLocationTask(this);
  operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
