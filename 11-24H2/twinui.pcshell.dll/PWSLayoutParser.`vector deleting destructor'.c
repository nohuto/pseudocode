/*
 * XREFs of ??_EPWSLayoutParser@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PWSLayoutParser@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

OLECHAR **__fastcall PWSLayoutParser::`vector deleting destructor'(OLECHAR **this, char a2)
{
  PWSLayoutParser::~PWSLayoutParser(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
