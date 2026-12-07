/*
 * XREFs of ?UnregisterAudioStateMonitor@CProcess@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterAudioStateMonitor@AudioStateMonitorManager@@QEAAJPEA_K@Z
 */

__int64 __fastcall CProcess::UnregisterAudioStateMonitor(CProcess *this, const unsigned __int8 *a2)
{
  AudioStateMonitorManager *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (AudioStateMonitorManager *)*((_QWORD *)this + 88);
  if ( v2 )
  {
    return AudioStateMonitorManager::UnregisterAudioStateMonitor(v2, a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4288LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
