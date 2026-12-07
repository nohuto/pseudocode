/*
 * XREFs of _CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1HolographicDriverDetectedWatcher@Mirage@Windows@@QEAA@XZ
 */

void __fastcall CAnalogCompositorManager::CAnalogCompositorManager_::_1_::dtor_1(
        __int64 a1,
        struct wil::details::event_watcher_state *a2)
{
  Windows::Mirage::HolographicDriverDetectedWatcher::~HolographicDriverDetectedWatcher(
    (Windows::Mirage::HolographicDriverDetectedWatcher *)(*((_QWORD *)a2 + 23) + 8LL),
    a2);
}
