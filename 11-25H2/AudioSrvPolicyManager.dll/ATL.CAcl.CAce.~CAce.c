/*
 * XREFs of ??1CAce@CAcl@ATL@@UEAA@XZ
 * Callers:
 *     ??1CAccessAce@CDacl@ATL@@UEAA@XZ
 *     ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CSid@ATL@@UEAA@XZ
 */

void __fastcall ATL::CAcl::CAce::~CAce(void **this)
{
  *this = &ATL::CAcl::CAce::`vftable';
  free(this[17]);
  ATL::CSid::~CSid((ATL::CSid *)(this + 1));
}
