/*
 * XREFs of ?UnregisterSession@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@@Z
 * Callers:
 *     ?UnregisterSession@CWindowsPolicyManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@@Z
 * Callees:
 *     ?RemoveSession@CProcess@@QEAAJPEAUIAudioSessionInfo@@@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::UnregisterSession(
        CApplicationManager *this,
        struct CProcess *a2,
        struct IAudioSessionInfo *a3)
{
  CApplicationManager *v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rbp

  v5 = g_ApplicationManager;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  CProcess::RemoveSession(a2, a3);
  CApplicationManager::Unregister(v5, a2);
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
