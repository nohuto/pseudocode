/*
 * XREFs of ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x18001BDA0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18001B470 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800B8758 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
