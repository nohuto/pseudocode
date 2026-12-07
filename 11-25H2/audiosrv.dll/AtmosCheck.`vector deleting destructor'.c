/*
 * XREFs of ??_EAtmosCheck@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AtmosCheck@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AtmosCheck *__fastcall AtmosCheck::`vector deleting destructor'(AtmosCheck *this, char a2)
{
  AtmosCheck::~AtmosCheck(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x390);
  }
  return this;
}
