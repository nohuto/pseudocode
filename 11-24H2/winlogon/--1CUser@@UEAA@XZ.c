/*
 * XREFs of ??1CUser@@UEAA@XZ @ 0x14006552C
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140044BA0 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x140056E70 (-CleanUp@CUser@@AEAAXXZ.c)
 */

void __fastcall CUser::~CUser(HANDLE *this)
{
  *this = &CUser::`vftable';
  CUser::CleanUp(this);
  CDataStoreObject::~CDataStoreObject((CDataStoreObject *)this);
}
