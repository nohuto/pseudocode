/*
 * XREFs of ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x1805DABA4
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x1801CBF04 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x1805DB800 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 * Callees:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x18005674C (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CThumbnailLookupTable *__fastcall CThumbnailLookupTable::`scalar deleting destructor'(
        CThumbnailLookupTable *this,
        __int64 a2,
        unsigned int a3)
{
  CThumbnailLookupTable::~CThumbnailLookupTable(this, a2, a3);
  operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
