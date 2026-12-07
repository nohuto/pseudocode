/*
 * XREFs of ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenWithTypeOverride@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COpenWithTypeOverride *__fastcall COpenWithTypeOverride::`vector deleting destructor'(
        COpenWithTypeOverride *this,
        char a2)
{
  COpenWithTypeOverride::~COpenWithTypeOverride(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
