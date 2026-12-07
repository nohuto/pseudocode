/*
 * XREFs of ??_ECSoftLandingQueryEntry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingQueryEntry@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSoftLandingQueryEntry *__fastcall CSoftLandingQueryEntry::`vector deleting destructor'(
        CSoftLandingQueryEntry *this,
        char a2)
{
  CSoftLandingQueryEntry::~CSoftLandingQueryEntry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
