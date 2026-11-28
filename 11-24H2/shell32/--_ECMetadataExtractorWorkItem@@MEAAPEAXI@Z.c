/*
 * XREFs of ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z @ 0x18034FA80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ @ 0x18034F9A8 (--1CMetadataExtractorWorkItem@@MEAA@XZ.c)
 */

CMetadataExtractorWorkItem *__fastcall CMetadataExtractorWorkItem::`vector deleting destructor'(
        CMetadataExtractorWorkItem *this,
        char a2)
{
  CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
