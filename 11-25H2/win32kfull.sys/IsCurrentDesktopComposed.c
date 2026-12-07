/*
 * XREFs of IsCurrentDesktopComposed
 * Callers:
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     _anonymous_namespace_::ContactVisualizationWorker
 *     _DwmLockScreenUpdates
 *     SetAppCompatFlags
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCurrentDesktopComposed(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20328);
    if ( *(_QWORD *)(v6 + 8) )
    {
      return *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 20328) + 8LL) + 64LL) & 1;
    }
  }
  return v2;
}
