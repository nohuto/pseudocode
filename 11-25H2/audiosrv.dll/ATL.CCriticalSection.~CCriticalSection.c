/*
 * XREFs of ??1CCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     _AtmosCheck::AtmosCheck_::_1_::dtor$2
 *     _CAudioSessionManager::CAudioSessionManager_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$6
 *     _CDeviceGraphObjectsStore::CDeviceGraphObjectsStore_::_1_::dtor$2
 *     _CExclusiveModeListener::CExclusiveModeListener_::_1_::dtor$2
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$0
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$2
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$4
 *     _CResourcePriorityTracker::CResourcePriorityTracker_::_1_::dtor$0
 *     _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$1
 *     _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$2
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ATL::CCriticalSection::~CCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
