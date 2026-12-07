/*
 * XREFs of _GetMessagePos
 * Callers:
 *     ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 *     ?xxxContScroll@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     NtUserGetMessagePos
 *     xxxEndScroll
 *     xxxSendHelpMessage
 *     xxxSysCommand
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 GetMessagePos()
{
  struct tagTHREADINFO *v0; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = PtiCurrent();
  v3 = *(_QWORD *)((char *)v0 + 804);
  if ( *((_DWORD *)v0 + 203) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)(*((_DWORD *)v0 + 203) >> 8)) & 0x1FF) != 0 )
    {
      LogicalToPhysicalDPIPoint((__int64)&v3, (__int64)&v3, *((unsigned int *)v0 + 203), 0LL);
      PhysicalToLogicalDPIPoint((__int64)&v3, (__int64)&v3, CurrentThreadDpiAwarenessContext, 0LL);
    }
  }
  else
  {
    v3 = 0LL;
  }
  return (unsigned __int16)v3 | (WORD2(v3) << 16);
}
