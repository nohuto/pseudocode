/*
 * XREFs of ??_ECACWordBreaker@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CACWordBreaker@@UEAAKXZ
 * Callees:
 *     ??1CACWordBreaker@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CACWordBreaker *__fastcall CACWordBreaker::`vector deleting destructor'(CACWordBreaker *this, char a2)
{
  CACWordBreaker::~CACWordBreaker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
