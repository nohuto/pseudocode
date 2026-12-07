/*
 * XREFs of ??_GCGetCommandStateTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGetCommandStateTask@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CGetCommandStateTask *__fastcall CGetCommandStateTask::`scalar deleting destructor'(
        CGetCommandStateTask *this,
        char a2)
{
  CGetCommandStateTask::~CGetCommandStateTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
