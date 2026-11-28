/*
 * XREFs of ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x1803B21E0
 * Callers:
 *     ??_ECProximityShareOperation@@WBA@EAAPEAXI@Z @ 0x1803B21D0 (--_ECProximityShareOperation@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1803B2164 (--1CProximityShareOperation@@UEAA@XZ.c)
 */

CProximityShareOperation *__fastcall CProximityShareOperation::`vector deleting destructor'(
        CProximityShareOperation *this,
        char a2)
{
  CProximityShareOperation::~CProximityShareOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
