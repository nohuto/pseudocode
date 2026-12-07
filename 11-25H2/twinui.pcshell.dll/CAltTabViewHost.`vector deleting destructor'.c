/*
 * XREFs of ??_ECAltTabViewHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAltTabViewHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAltTabViewHost *__fastcall CAltTabViewHost::`vector deleting destructor'(CAltTabViewHost *this, char a2)
{
  CAltTabViewHost::~CAltTabViewHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
