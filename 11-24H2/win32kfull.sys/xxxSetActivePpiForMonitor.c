/*
 * XREFs of xxxSetActivePpiForMonitor
 * Callers:
 *     NtUserSetActiveProcessForMonitor
 * Callees:
 *     ?IsMonitorConnectedToInternalPanel@@YAHPEAUtagMONITOR@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_3814612283__private_IsEnabledDeviceUsageNoInline
 *     xxxRefreshDisplayOrientation
 */

void __fastcall xxxSetActivePpiForMonitor(__int64 a1, struct tagMONITOR *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx

  Feature_3814612283__private_IsEnabledDeviceUsageNoInline();
  if ( !a2 || (unsigned int)IsMonitorConnectedToInternalPanel(a2) )
  {
    if ( (unsigned int)Feature_3814612283__private_IsEnabledDeviceUsageNoInline() )
    {
      v6 = (unsigned __int64 *)(W32GetUserSessionState(v5) + 53576);
      W32AcquirePushLockExclusiveEx(v6, 0);
      if ( _bittest64((const signed __int64 *)(a1 + 808), 0x2Au) )
      {
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v6, 0);
        return;
      }
      *(_QWORD *)(*((_QWORD *)PtiCurrent(v8, v7) + 62) + 5408LL) = a1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v6, 0);
    }
    else
    {
      v9 = *((_QWORD *)PtiCurrent(v5, v4) + 62);
      *(_QWORD *)(v9 + 5408) = a1;
    }
    xxxRefreshDisplayOrientation(v9);
  }
}
