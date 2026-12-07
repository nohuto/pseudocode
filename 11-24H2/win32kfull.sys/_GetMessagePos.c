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

__int64 __fastcall GetMessagePos(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = PtiCurrent(a1, a2);
  v5 = *(_QWORD *)((char *)v2 + 804);
  if ( *((_DWORD *)v2 + 203) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)(*((_DWORD *)v2 + 203) >> 8)) & 0x1FF) != 0 )
    {
      LogicalToPhysicalDPIPoint((__int64)&v5, (__int64)&v5, *((unsigned int *)v2 + 203), 0LL);
      PhysicalToLogicalDPIPoint((__int64)&v5, (__int64)&v5, CurrentThreadDpiAwarenessContext, 0LL);
    }
  }
  else
  {
    v5 = 0LL;
  }
  return (unsigned __int16)v5 | (WORD2(v5) << 16);
}
