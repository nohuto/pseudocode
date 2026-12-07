/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataElement@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  CMetadataElement::~CMetadataElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return this;
}
