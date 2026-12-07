/*
 * XREFs of GetLastTopMostWindow
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?TrackBackground@@YAHPEAUtagWINDOWPOS@@PEAUtagWND@@1111@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     CalcForegroundInsertAfter
 *     LinkWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     GetThreadDesktopWindow
 */

__int64 __fastcall GetLastTopMostWindow(__int64 a1, __int64 a2)
{
  __int64 ThreadDesktopWindow; // rax
  __int64 v3; // rdx
  __int64 i; // r8
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx

  if ( !a1 || (ThreadDesktopWindow = GetDesktopWindow(a1)) == 0 )
  {
    v5 = PtiCurrent(a1, a2);
    ThreadDesktopWindow = GetThreadDesktopWindow((__int64)v5, v6);
    if ( !ThreadDesktopWindow )
    {
      return 0LL;
    }
  }
  v3 = *(_QWORD *)(ThreadDesktopWindow + 112);
  if ( !v3 || (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 24LL) & 8) == 0 )
  {
    return 0LL;
  }
  for ( i = *(_QWORD *)(v3 + 88); i && (*(_BYTE *)(*(_QWORD *)(i + 40) + 24LL) & 8) != 0; i = *(_QWORD *)(i + 88) )
  {
    v3 = i;
  }
  return v3;
}
