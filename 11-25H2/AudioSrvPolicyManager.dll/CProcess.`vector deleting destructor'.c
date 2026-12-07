/*
 * XREFs of ??_ECProcess@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProcess@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CProcess *__fastcall CProcess::`vector deleting destructor'(CProcess *this, char a2)
{
  CProcess::~CProcess(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x340);
  }
  return this;
}
