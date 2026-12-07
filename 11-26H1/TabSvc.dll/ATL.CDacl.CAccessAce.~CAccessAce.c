/*
 * XREFs of ??1CAccessAce@CDacl@ATL@@UEAA@XZ
 * Callers:
 *     _ATL::CDacl::CAccessObjectAce::CAccessObjectAce_::_1_::dtor$0
 * Callees:
 *     ??1CAce@CAcl@ATL@@UEAA@XZ
 */

void __fastcall ATL::CDacl::CAccessAce::~CAccessAce(void **this)
{
  *this = &ATL::CDacl::CAccessAce::`vftable';
  ATL::CAcl::CAce::~CAce(this);
}
