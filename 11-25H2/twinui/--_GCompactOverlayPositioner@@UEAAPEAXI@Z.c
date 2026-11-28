/*
 * XREFs of ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x1801798E4
 * Callers:
 *     ??_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z @ 0x180179890 (--_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x18017968C (--1CompactOverlayPositioner@@UEAA@XZ.c)
 */

CompactOverlayPositioner *__fastcall CompactOverlayPositioner::`scalar deleting destructor'(
        CompactOverlayPositioner *this,
        char a2)
{
  CompactOverlayPositioner::~CompactOverlayPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x230);
  return this;
}
