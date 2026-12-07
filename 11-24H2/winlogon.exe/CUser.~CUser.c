/*
 * XREFs of ??1CUser@@UEAA@XZ
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z
 * Callees:
 *     ??1CDataStoreObject@@MEAA@XZ
 *     ?CleanUp@CUser@@AEAAXXZ
 */

void __fastcall CUser::~CUser(CUser *this)
{
  *(_QWORD *)this = &CUser::`vftable';
  CUser::CleanUp(this);
  CDataStoreObject::~CDataStoreObject(this);
}
