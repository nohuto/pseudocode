/*
 * XREFs of ??0timed_mutex@std@@QEAA@XZ @ 0x1801F51CC
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801EEA90 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4B38 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A726C (--0WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0condition_variable@std@@QEAA@XZ @ 0x180120068 (--0condition_variable@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::timed_mutex::timed_mutex(std::timed_mutex *this)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 result; // rax

  std::_Mutex_base::_Mutex_base(this, 0);
  std::condition_variable::condition_variable((std::condition_variable *)(v1 + 80));
  result = v2;
  *(_DWORD *)(v2 + 152) = 0;
  return result;
}
