/*
 * XREFs of ?CancelForegroundActivate@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     ?CancelForegroundActivate@ForegroundLaunch@@YAXXZ
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::CancelForegroundActivate(CForegroundLaunch *this)
{
  CForegroundLaunch *v1; // rbp
  __int64 v2; // rcx
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // si
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  char v7; // r15
  char v8; // r12
  int v9; // ebx
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // [rsp+40h] [rbp-38h]

  v1 = this;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( (*(_DWORD *)(W32GetUserSessionState(v2) + 54352) & 0x8000000) != 0 )
  {
    v4 = 1;
    v5 = (_QWORD *)*((_QWORD *)v1 + 53);
    if ( v5 != (_QWORD *)((char *)v1 + 424) )
    {
      do
      {
        v6 = *(v5 - 2);
        if ( !PsGetProcessDebugPort(*(_QWORD *)v6) )
        {
          *(_DWORD *)(v6 + 12) &= ~0x100u;
          v3 = WPP_GLOBAL_Control;
          v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v9 = *(_DWORD *)(v6 + 56);
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v14) = v9;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v7,
              v8,
              *(void **)(UserSessionState + 56744),
              4u,
              2u,
              0x32u,
              (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
              v14);
          }
        }
        v5 = (_QWORD *)*v5;
      }
      while ( v5 != (_QWORD *)((char *)v1 + 424) );
      v1 = this;
    }
    v11 = W32GetUserSessionState(v3);
    *(_DWORD *)(v11 + 54352) &= ~0x8000000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v12,
        *(void **)(v13 + 56744),
        4u,
        2u,
        0x33u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
    }
  }
  W32ReleasePushLockExclusiveEx(v1, 0);
}
