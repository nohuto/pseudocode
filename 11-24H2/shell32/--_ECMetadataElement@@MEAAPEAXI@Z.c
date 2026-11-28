/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x180136040
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataElement@@MEAA@XZ @ 0x1801360C4 (--1CMetadataElement@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  CMetadataElement::~CMetadataElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
