/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1805C78E0
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z @ 0x1805C78D0 (--_ECFTAssocInfo@@G7EAAPEAXI@Z.c)
 *     ?Release@CFTAssocInfo@@UEAAKXZ @ 0x1805C8C00 (-Release@CFTAssocInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFTAssocInfo@@EEAA@XZ @ 0x1805C78B0 (--1CFTAssocInfo@@EEAA@XZ.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  CFTAssocInfo::~CFTAssocInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x660);
  return this;
}
