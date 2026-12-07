/*
 * XREFs of ?DeBoostIfTime@CShellForegroundBoost@@QEAAX_J@Z
 * Callers:
 *     ?OnDaemonTimer@ShellForegroundBoost@@YAXXZ
 * Callees:
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CShellForegroundBoost::DeBoostIfTime(CShellForegroundBoost *this, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 ProcessInfo; // rbp
  char v10; // si
  char v11; // r14
  __int64 UserSessionState; // rax

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v7 = *((_QWORD *)this + 3);
  if ( v7 && a2 > v7 )
  {
    ProcessInfo = CProcessAsPid::GetProcessInfo((CShellForegroundBoost *)((char *)this + 8), v4, v5, v6);
    if ( ProcessInfo )
    {
      v10 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v8 = WPP_GLOBAL_Control->Flags[0];
        if ( (v8 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          v10 = 1;
        }
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v8, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v11,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0xDu,
          &WPP_6c512425e21038b2c69bfcfb2a0312b8_Traceguids);
      }
      ForegroundBoost::SetForegroundPriority(ProcessInfo, 0LL, 4LL);
    }
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
  W32ReleasePushLockExclusiveEx(this, 0);
}
