/*
 * XREFs of ??1?$CHeapMemPtr@G@@QEAA@XZ
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$0
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$7
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker_::_1_::dtor$0
 * Callees:
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CHeapMemPtr<unsigned short>::~CHeapMemPtr<unsigned short>(void **a1)
{
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(a1);
}
