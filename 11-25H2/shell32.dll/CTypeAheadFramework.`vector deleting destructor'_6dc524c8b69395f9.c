/*
 * XREFs of ??_ECTypeAheadFramework@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECTypeAheadFramework@@GBI@EAAPEAXI@Z
 *     ?Release@CTypeAheadFramework@@UEAAKXZ
 * Callees:
 *     ??1CTypeAheadFramework@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTypeAheadFramework *__fastcall CTypeAheadFramework::`vector deleting destructor'(CTypeAheadFramework *this, char a2)
{
  CTypeAheadFramework::~CTypeAheadFramework(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E0);
  }
  return this;
}
