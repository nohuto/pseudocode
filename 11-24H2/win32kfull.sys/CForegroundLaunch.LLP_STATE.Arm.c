/*
 * XREFs of ?Arm@LLP_STATE@CForegroundLaunch@@QEAA?AW4RequestResult@12@W4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callers:
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall CForegroundLaunch::LLP_STATE::Arm(__int64 a1, int a2)
{
  __int64 v4; // r12
  unsigned __int8 v5; // di
  char v6; // bl
  char v7; // si
  __int64 UserSessionState; // rax
  char v9; // r14
  char v10; // r15
  __int64 v11; // rax
  char v12; // bl
  char v13; // si
  __int64 v14; // rax
  char v15; // di
  char v16; // bl
  __int64 v17; // rax

  if ( *(_QWORD *)a1 )
  {
    v4 = *(int *)(a1 + 8);
    v5 = 1;
    if ( (_DWORD)v4 == a2 )
    {
      *(_QWORD *)a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0xBu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v4);
      }
    }
    else if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart + *(_QWORD *)(a1 + 8LL * a2 + 32) <= *(_QWORD *)(a1 + 8 * v4 + 32)
                                                                                               + *(_QWORD *)a1 )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 56744),
          4u,
          2u,
          0xDu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          a2,
          v4);
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(v11 + 56744),
          4u,
          2u,
          0xCu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          a2,
          v4);
      }
      *(_QWORD *)a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(a1 + 8) = a2;
    }
  }
  else
  {
    *(_QWORD *)a1 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a1 + 8) = a2;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 56744),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        a2);
    }
    return 0;
  }
  return v5;
}
