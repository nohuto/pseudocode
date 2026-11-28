/*
 * XREFs of ??1critical_section@wil@@QEAA@XZ @ 0x18010FD3C
 * Callers:
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1 @ 0x1803B5F52 (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9 @ 0x1803B756F (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$9.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x1803B835F (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
