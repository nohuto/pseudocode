/*
 * XREFs of ??_ECMetadataLabel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMetadataLabel *__fastcall CMetadataLabel::`vector deleting destructor'(CMetadataLabel *this, char a2)
{
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return this;
}
