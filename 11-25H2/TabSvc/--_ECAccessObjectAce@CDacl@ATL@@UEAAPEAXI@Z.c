/*
 * XREFs of ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x180032460
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ @ 0x180032220 (--1CAccessObjectAce@CDacl@ATL@@UEAA@XZ.c)
 */

void **__fastcall ATL::CDacl::CAccessObjectAce::`vector deleting destructor'(void **this, char a2)
{
  ATL::CDacl::CAccessObjectAce::~CAccessObjectAce(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
