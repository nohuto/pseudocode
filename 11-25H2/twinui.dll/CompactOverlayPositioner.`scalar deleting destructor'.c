/*
 * XREFs of ??_GCompactOverlayPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CompactOverlayPositioner@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CompactOverlayPositioner *__fastcall CompactOverlayPositioner::`scalar deleting destructor'(
        CompactOverlayPositioner *this,
        char a2)
{
  CompactOverlayPositioner::~CompactOverlayPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x230);
  }
  return this;
}
