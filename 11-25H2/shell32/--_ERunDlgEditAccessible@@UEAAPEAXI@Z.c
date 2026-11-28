/*
 * XREFs of ??_ERunDlgEditAccessible@@UEAAPEAXI@Z @ 0x1802B4FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RunDlgEditAccessible@@UEAA@XZ @ 0x1802B4880 (--1RunDlgEditAccessible@@UEAA@XZ.c)
 */

RunDlgEditAccessible *__fastcall RunDlgEditAccessible::`vector deleting destructor'(
        RunDlgEditAccessible *this,
        char a2)
{
  RunDlgEditAccessible::~RunDlgEditAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
