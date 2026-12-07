/*
 * XREFs of ??_GFullScreenPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_EFullScreenPositioner@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1FullScreenPositioner@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

FullScreenPositioner *__fastcall FullScreenPositioner::`scalar deleting destructor'(
        FullScreenPositioner *this,
        char a2)
{
  FullScreenPositioner::~FullScreenPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x190);
  }
  return this;
}
