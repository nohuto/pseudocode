/*
 * XREFs of ??_ECDesktopPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDesktopPositioner@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CDesktopPositioner@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDesktopPositioner *__fastcall CDesktopPositioner::`vector deleting destructor'(
        CDesktopPositioner *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDesktopPositioner::~CDesktopPositioner(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x250);
  }
  return this;
}
