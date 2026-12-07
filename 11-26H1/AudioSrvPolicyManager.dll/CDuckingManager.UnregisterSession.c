/*
 * XREFs of ?UnregisterSession@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@@Z
 * Callers:
 *     ?UnregisterSession@CWindowsPolicyManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@@Z
 * Callees:
 *     ?remove@?$forward_list@PEAUIAudioSessionInfo@@V?$allocator@PEAUIAudioSessionInfo@@@std@@@std@@QEAAXAEBQEAUIAudioSessionInfo@@@Z
 */

__int64 __fastcall CDuckingManager::UnregisterSession(CDuckingManager *this, struct IAudioSessionInfo *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  struct IAudioSessionInfo *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  std::forward_list<IAudioSessionInfo *>::remove((_QWORD **)this + 8, &v5);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
