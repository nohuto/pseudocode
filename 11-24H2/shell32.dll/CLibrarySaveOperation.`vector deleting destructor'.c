/*
 * XREFs of ??_ECLibrarySaveOperation@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLibrarySaveOperation@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLibrarySaveOperation *__fastcall CLibrarySaveOperation::`vector deleting destructor'(
        CLibrarySaveOperation *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl

  v3 = a2;
  CLibrarySaveOperation::~CLibrarySaveOperation(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
