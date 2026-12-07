/*
 * XREFs of ??_GCTaskLock@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskLock@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTaskLock *__fastcall CTaskLock::`scalar deleting destructor'(CTaskLock *this, char a2)
{
  CTaskLock::~CTaskLock(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
