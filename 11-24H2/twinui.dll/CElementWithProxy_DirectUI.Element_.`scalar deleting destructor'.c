/*
 * XREFs of ??_G?$CElementWithProxy@VElement@DirectUI@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall CElementWithProxy<DirectUI::Element>::`scalar deleting destructor'(void *a1, char a2)
{
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0xD8);
  }
  return a1;
}
