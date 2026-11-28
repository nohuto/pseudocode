/*
 * XREFs of ??1?$CHeapMemPtr@G@@QEAA@XZ @ 0x18020A1A4
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker_::_1_::dtor$0 @ 0x1802E079E (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--s_DeviceManagementWorker_--.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$0 @ 0x1802E07D4 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$7 @ 0x1802E080A (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CHeapMemPtr<unsigned short>::~CHeapMemPtr<unsigned short>()
{
  return CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release();
}
