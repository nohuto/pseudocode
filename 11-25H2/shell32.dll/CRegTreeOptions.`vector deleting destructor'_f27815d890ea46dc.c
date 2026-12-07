/*
 * XREFs of ??_ECRegTreeOptions@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECRegTreeOptions@@O7EAAPEAXI@Z
 *     ?Release@CRegTreeOptions@@UEAAKXZ
 * Callees:
 *     ??1CRegTreeOptions@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CRegTreeOptions *__fastcall CRegTreeOptions::`vector deleting destructor'(CRegTreeOptions *this, char a2)
{
  CRegTreeOptions::~CRegTreeOptions(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
