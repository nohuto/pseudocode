/*
 * XREFs of ??1?$ComPtr@UICondition@@@WRL@Microsoft@@QEAA@XZ @ 0x18022C5F0
 * Callers:
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::Create_::_1_::dtor$2 @ 0x18028927C (_SystemSettings--StorageSenseHandlers--CAppInfo--Create_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList_::_1_::dtor$3 @ 0x1802892FA (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByExtensionList_--_1_--dto.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ICondition>::~ComPtr<ICondition>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1);
}
