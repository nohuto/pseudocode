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

__int64 __fastcall IsCurrentDesktopComposed(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20328) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v2) + 20328);
    if ( *(_QWORD *)(v3 + 8) )
    {
      return *(_DWORD *)(**(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v3) + 20328) + 8LL) + 64LL) & 1;
    }
  }
  return v1;
}
