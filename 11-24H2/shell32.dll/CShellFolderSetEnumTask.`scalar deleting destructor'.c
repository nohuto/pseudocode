/*
 * XREFs of ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ
 * Callees:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellFolderSetEnumTask *__fastcall CShellFolderSetEnumTask::`scalar deleting destructor'(
        CShellFolderSetEnumTask *this,
        char a2)
{
  CShellFolderSetEnumTask::~CShellFolderSetEnumTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
