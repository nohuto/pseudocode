/*
 * XREFs of ??_ECoverWindowAcc@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CoverWindowAcc@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CoverWindowAcc *__fastcall CoverWindowAcc::`vector deleting destructor'(CoverWindowAcc *this, char a2)
{
  CoverWindowAcc::~CoverWindowAcc(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
