/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDiscImageMountVerb@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CDiscImageMountVerb::`vector deleting destructor'(void **this, char a2)
{
  CDiscImageMountVerb::~CDiscImageMountVerb(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
