/*
 * XREFs of ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSafeElementProxy **__fastcall CElementWithProxy<DirectUI::HWNDElement>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x110);
  }
  return a1;
}
