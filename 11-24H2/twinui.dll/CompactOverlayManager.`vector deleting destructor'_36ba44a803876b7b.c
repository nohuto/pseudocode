/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECompactOverlayManager@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CompactOverlayManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CompactOverlayManager *__fastcall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x358);
  }
  return this;
}
