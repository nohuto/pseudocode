/*
 * XREFs of ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x1800A6F30
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A6600 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x180067DB8 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShellFolderSetEnumTask *__fastcall CShellFolderSetEnumTask::`scalar deleting destructor'(
        CShellFolderSetEnumTask *this,
        char a2)
{
  CShellFolderSetEnumTask::~CShellFolderSetEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
