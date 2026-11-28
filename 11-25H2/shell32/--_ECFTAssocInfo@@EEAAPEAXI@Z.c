/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1805DE320
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z @ 0x1805DE310 (--_ECFTAssocInfo@@G7EAAPEAXI@Z.c)
 *     ?Release@CFTAssocInfo@@UEAAKXZ @ 0x1805DF640 (-Release@CFTAssocInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFTAssocInfo@@EEAA@XZ @ 0x1805DE2F0 (--1CFTAssocInfo@@EEAA@XZ.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  CFTAssocInfo::~CFTAssocInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x660);
  return this;
}
