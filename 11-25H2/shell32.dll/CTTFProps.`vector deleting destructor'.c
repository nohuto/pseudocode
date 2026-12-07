/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTTFProps@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall CTTFProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
