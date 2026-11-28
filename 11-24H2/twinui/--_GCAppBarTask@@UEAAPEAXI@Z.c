/*
 * XREFs of ??_GCAppBarTask@@UEAAPEAXI@Z @ 0x1801D6120
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800B96C4 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAppBarTask *__fastcall CAppBarTask::`scalar deleting destructor'(CAppBarTask *this, char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
