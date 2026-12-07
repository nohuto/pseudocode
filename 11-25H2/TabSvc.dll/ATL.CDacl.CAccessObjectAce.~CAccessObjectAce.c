/*
 * XREFs of ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ
 * Callers:
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAce@CAcl@ATL@@UEAA@XZ
 */

void __fastcall ATL::CDacl::CAccessObjectAce::~CAccessObjectAce(ATL::CDacl::CAccessObjectAce *this)
{
  *(_QWORD *)this = &ATL::CDacl::CAccessObjectAce::`vftable';
  operator delete(*((_QWORD *)this + 19));
  operator delete(*((_QWORD *)this + 20));
  *(_QWORD *)this = &ATL::CDacl::CAccessAce::`vftable';
  ATL::CAcl::CAce::~CAce((void **)this);
}
