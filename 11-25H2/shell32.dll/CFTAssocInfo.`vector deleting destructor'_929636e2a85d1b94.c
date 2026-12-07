/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z
 *     ?Release@CFTAssocInfo@@UEAAKXZ
 * Callees:
 *     ??1CFTAssocInfo@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  CFTAssocInfo::~CFTAssocInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x660);
  }
  return this;
}
