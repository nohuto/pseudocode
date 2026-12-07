/*
 * XREFs of ??1critical_section@wil@@QEAA@XZ
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
