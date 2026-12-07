/*
 * XREFs of W32AttachToSessionAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 * Callers:
 *     ?HapticsDeviceNotify@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAX@Z
 * Callees:
 *     ?HapticsDeviceNotifyWorker@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAV1@@Z
 *     W32AttachToProcessAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f_(
        unsigned int a1,
        struct _PLUGPLAY_NOTIFY_HDR **a2)
{
  __int64 v4; // rcx
  unsigned int MaxSessionCount; // ebx
  int v6; // edx
  int v7; // ecx
  unsigned int v9; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v11; // rsi

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    if ( PsGetCurrentProcessWin32Process(v4) )
    {
      return SimpleHapticsController::HapticsDeviceNotifyWorker(*a2, a2[1]);
    }
    MaxSessionCount = W32GetMaxSessionCount();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount && W32GetSessionState(v7, v6) )
    {
      return SimpleHapticsController::HapticsDeviceNotifyWorker(*a2, a2[1]);
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v9 = -1073741811;
    ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, 0LL);
    v11 = ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v9 = W32AttachToProcessAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f_(ReferencedSessionProcessWithTag, a2);
      ObfDereferenceObjectWithTag(v11, 'GrsU');
    }
    return v9;
  }
}
