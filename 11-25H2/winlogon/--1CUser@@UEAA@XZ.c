/*
 * XREFs of ??1CUser@@UEAA@XZ @ 0x1400657AC
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140044E30 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x1400570F0 (-CleanUp@CUser@@AEAAXXZ.c)
 */

void __fastcall CUser::~CUser(HANDLE *this)
{
  *this = &CUser::`vftable';
  CUser::CleanUp(this);
  CDataStoreObject::~CDataStoreObject((CDataStoreObject *)this);
}
