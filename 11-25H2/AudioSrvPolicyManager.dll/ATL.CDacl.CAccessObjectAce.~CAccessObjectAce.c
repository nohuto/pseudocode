/*
 * XREFs of ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ
 * Callers:
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAce@CAcl@ATL@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall ATL::CDacl::CAccessObjectAce::~CAccessObjectAce(void **this)
{
  *this = &ATL::CDacl::CAccessObjectAce::`vftable';
  operator delete(this[19], (const struct std::nothrow_t *)0x10);
  operator delete(this[20], (const struct std::nothrow_t *)0x10);
  *this = &ATL::CDacl::CAccessAce::`vftable';
  ATL::CAcl::CAce::~CAce(this);
}
