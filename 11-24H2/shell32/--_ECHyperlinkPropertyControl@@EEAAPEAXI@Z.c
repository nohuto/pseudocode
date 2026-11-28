/*
 * XREFs of ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x18040C8C0
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z @ 0x18040C710 (--_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x18040C60C (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::`vector deleting destructor'(
        CHyperlinkPropertyControl *this,
        char a2)
{
  CHyperlinkPropertyControl::~CHyperlinkPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
