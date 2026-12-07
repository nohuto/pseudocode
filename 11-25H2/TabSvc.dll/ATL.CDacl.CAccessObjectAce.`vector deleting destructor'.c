/*
 * XREFs of ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ
 */

ATL::CDacl::CAccessObjectAce *__fastcall ATL::CDacl::CAccessObjectAce::`vector deleting destructor'(
        ATL::CDacl::CAccessObjectAce *this,
        char a2)
{
  ATL::CDacl::CAccessObjectAce::~CAccessObjectAce(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
