/*
 * XREFs of ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DetailsPaneHwndHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DetailsPaneHwndHost *__fastcall DetailsPaneHwndHost::`vector deleting destructor'(DetailsPaneHwndHost *this, char a2)
{
  DetailsPaneHwndHost::~DetailsPaneHwndHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x158);
  }
  return this;
}
