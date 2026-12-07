/*
 * XREFs of ??_ECCommandModuleSite@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CCommandModuleSite@@UEAAKXZ
 * Callees:
 *     ??1CCommandModuleSite@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCommandModuleSite *__fastcall CCommandModuleSite::`vector deleting destructor'(CCommandModuleSite *this, char a2)
{
  CCommandModuleSite::~CCommandModuleSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
