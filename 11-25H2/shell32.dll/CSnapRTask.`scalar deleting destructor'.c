/*
 * XREFs of ??_GCSnapRTask@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSnapRTask@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSnapRTask *__fastcall CSnapRTask::`scalar deleting destructor'(CSnapRTask *this, char a2)
{
  CSnapRTask::~CSnapRTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
