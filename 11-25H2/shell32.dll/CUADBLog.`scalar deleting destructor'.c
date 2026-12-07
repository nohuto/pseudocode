/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ
 * Callees:
 *     ??1CUADBLog@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB20);
  }
  return this;
}
