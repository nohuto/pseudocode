/*
 * XREFs of NtUserGetDC
 * Callers:
 *     <none>
 * Callees:
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetDC
 *     EnterSharedCrit
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     GreCreateRectRgnIndirect
 *     GreLockVisRgn
 *     GreSelectVisRgn
 *     GreUnlockVisRgn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     ValidateHwndEx
 */

__int64 __fastcall NtUserGetDC(__int64 a1, __int64 a2, __int64 a3)
{
  BOOL v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rdi
  __int64 v9; // r8
  __int64 DC; // rdi
  __int64 v11; // r9
  __int64 v13; // rcx
  __int64 *v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 RectRgnIndirect; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int128 v24; // [rsp+28h] [rbp-30h] BYREF

  v4 = 1;
  v5 = EnterSharedCrit(0LL, 1LL, a3);
  if ( a1 )
  {
    v8 = (struct tagWND *)ValidateHwndEx(a1, 1LL, 0LL);
    if ( !v8 )
    {
      DC = 0LL;
      goto LABEL_8;
    }
  }
  else
  {
    v8 = 0LL;
  }
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v8 && !tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v5 + 464), 1u) )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL)
          ? **(_QWORD **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL)
          : 0LL;
      if ( !ValidateHwndEx(v13, 1LL, 0LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1056);
      }
    }
  }
  else if ( tagPROCESSINFO::HasUILimit(*(tagPROCESSINFO **)(v5 + 464), 1) && !v8 )
  {
    v14 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
    if ( v14 )
    {
      v15 = *v14;
    }
    else
    {
      v15 = 0LL;
    }
    v4 = ValidateHwndEx(v15, 1LL, 0LL) != 0;
  }
  DC = GetDC(v8);
  if ( !v4 )
  {
    v24 = 0LL;
    RectRgnIndirect = GreCreateRectRgnIndirect((struct REGION_CORE *)&v24, v6, v9, v11);
    UserSessionState = W32GetUserSessionState(v18, v17);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    GreSelectVisRgn(DC, RectRgnIndirect, 1LL, v20);
    v23 = W32GetUserSessionState(v22, v21);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 48LL));
  }
LABEL_8:
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v9);
  return DC;
}
