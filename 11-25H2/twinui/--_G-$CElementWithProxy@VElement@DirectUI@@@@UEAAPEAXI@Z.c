/*
 * XREFs of ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z @ 0x180309890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x180309480 (--1-$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ.c)
 */

CSafeElementProxy **__fastcall CElementWithProxy<DirectUI::Element>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0xD8);
  return a1;
}
