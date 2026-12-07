/*
 * XREFs of WakeRIT
 * Callers:
 *     _EnableSessionForMMCSS
 *     EditionInitiateMouseEventProcessing
 *     EditionIVSyncForeground
 *     WakeRITForConfigSwitch
 *     WakeRITForShutdown
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall WakeRIT(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 UserSessionState; // rdx
  signed __int32 v4; // eax
  __int64 v5; // rcx
  signed __int32 v6; // ett
  __int64 v7; // rax

  v1 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 19872) )
  {
    UserSessionState = W32GetUserSessionState(v2);
    _m_prefetchw((const void *)(UserSessionState + 19884));
    v4 = *(_DWORD *)(UserSessionState + 19884);
    do
    {
      v5 = v1 | v4;
      v6 = v4;
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)(UserSessionState + 19884), v5, v4);
    }
    while ( v6 != v4 );
    if ( (v4 & v1) == 0 )
    {
      v7 = W32GetUserSessionState(v5);
      KeSetEvent(*(PRKEVENT *)(v7 + 19872), 1, 0);
    }
    return 1LL;
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(W32GetUserSessionState(v2) + 19880), v1);
    return 0LL;
  }
}
