/*
 * XREFs of ??_ECFONProps@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFONProps@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LPVOID *__fastcall CFONProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  CFONProps::~CFONProps(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
