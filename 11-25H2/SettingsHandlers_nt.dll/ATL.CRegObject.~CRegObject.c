/*
 * XREFs of ??1CRegObject@ATL@@UEAA@XZ
 * Callers:
 *     ??_ECRegObject@ATL@@UEAAPEAXI@Z
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z
 * Callees:
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ??1CExpansionVector@ATL@@QEAA@XZ
 *     ?ClearReplacements@CRegObject@ATL@@UEAAJXZ
 */

void __fastcall ATL::CRegObject::~CRegObject(ATL::CRegObject *this)
{
  *(_QWORD *)this = &ATL::CRegObject::`vftable';
  ATL::CRegObject::ClearReplacements(this);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((ATL::CRegObject *)((char *)this + 32));
  ATL::CExpansionVector::~CExpansionVector((ATL::CRegObject *)((char *)this + 8));
}
