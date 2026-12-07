/*
 * XREFs of _AudioStateMonitorManager::RegisterAudioStateMonitor_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@QEAA@XZ
 */

void __fastcall AudioStateMonitorManager::RegisterAudioStateMonitor_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>::~unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>((AudioStateMonitor **)(a2 + 144));
}
