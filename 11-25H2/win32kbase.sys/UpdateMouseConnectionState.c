/*
 * XREFs of UpdateMouseConnectionState
 * Callers:
 *     UpdateTPCurrentActiveState
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     IsMouseDeviceOnIgnoreList
 *     RIMIsRunningOnDesktop
 *     UserIsRemoteConnection
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_l
 */

__int64 __fastcall UpdateMouseConnectionState(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // si
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  unsigned __int64 *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 i; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // bl
  __int64 v20; // rax
  __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-48h]
  __int64 v23; // [rsp+28h] [rbp-40h]
  __int64 v24; // [rsp+30h] [rbp-38h]
  __int64 v25; // [rsp+38h] [rbp-30h]

  v2 = 0;
  if ( UserIsRemoteConnection(a1, a2) )
  {
    v5 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56728),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_fed8d861ded3322fbb7f56b1081175fc_Traceguids);
    }
  }
  else
  {
    v9 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 17896) + 1232LL);
    W32AcquirePushLockSharedEx(v9, 0);
    v13 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 17896);
    for ( i = **(_QWORD **)(v13 + 1240); ; i = *(_QWORD *)(i + 56) )
    {
      v5 = 1;
      if ( !i )
      {
        break;
      }
      if ( !*(_DWORD *)(i + 48)
        && !*(_WORD *)(i + 888)
        && (*(_DWORD *)(i + 168) & 0x400) == 0
        && (!RIMIsRunningOnDesktop(v13, v12, v14) || !IsMouseDeviceOnIgnoreList((UNICODE_STRING *)i, v16, v17)) )
      {
        v2 = 1;
        break;
      }
    }
    ExReleasePushLockSharedEx(v9, 0);
    KeLeaveCriticalRegion();
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_l(WPP_GLOBAL_Control->Logger, v5, v19, *(void **)(v20 + 56728), v22, v23, v24, v25);
  }
  result = W32GetUserSessionState(v18, v3);
  *(_DWORD *)(result + 17828) = (4 * v2) | *(_DWORD *)(result + 17828) & 0xFFFFFFFB;
  return result;
}
