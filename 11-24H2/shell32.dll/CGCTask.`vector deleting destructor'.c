/*
 * XREFs of ??_ECGCTask@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGCTask@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CGCTask *__fastcall CGCTask::`vector deleting destructor'(CGCTask *this, char a2)
{
  CGCTask::~CGCTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
