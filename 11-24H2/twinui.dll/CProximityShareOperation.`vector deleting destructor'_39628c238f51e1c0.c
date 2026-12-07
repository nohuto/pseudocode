/*
 * XREFs of ??_ECProximityShareOperation@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECProximityShareOperation@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CProximityShareOperation@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CProximityShareOperation *__fastcall CProximityShareOperation::`vector deleting destructor'(
        CProximityShareOperation *this,
        char a2)
{
  CProximityShareOperation::~CProximityShareOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
