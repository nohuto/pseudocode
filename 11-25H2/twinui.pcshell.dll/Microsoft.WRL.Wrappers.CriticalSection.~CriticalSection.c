/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$1
 *     _CMultitaskingViewManager::CMultitaskingViewManager_::_1_::dtor$1
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$23
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$28
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$29
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$33
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$42
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$45
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$47
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$49
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$52
 *     _KeyboardHosting::InputAppLifecycleController::InputAppLifecycleController_::_1_::dtor$9
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$11
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$15
 *     _winrt::Windows::Internal::Shell::implementation::InputSwitchingManager::InputSwitchingManager_::_1_::dtor$1
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
