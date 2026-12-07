/*
 * XREFs of NtUserGetAsyncKeyState
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _GetAsyncKeyState
 *     _guard_dispatch_icall
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     EtwTraceGetAsyncKeyState
 *     EtwTraceUIPIInputError
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     IsKeyboardDelegationEnabledForThread
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserGetAsyncKeyState(unsigned int a1, __int64 a2, __int64 a3)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 (*v20)(void); // rax
  int v21; // eax
  __int64 (*v22)(void); // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int16 AsyncKeyState; // bx
  char v28; // bl
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 *v33; // rcx
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rdx
  char v38; // bl
  __int64 v39; // rax
  InputDelegation *v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  InputDelegation *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v47; // [rsp+70h] [rbp-28h] BYREF
  int v48; // [rsp+78h] [rbp-20h]
  InputDelegation *v49; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v50; // [rsp+B0h] [rbp+18h]

  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v49, 1LL, a3);
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20080) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    v14 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v13 = -*(_QWORD *)CurrentProcessWin32Process;
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v14 = v12 & CurrentProcessWin32Process;
    }
    v8 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20080);
    if ( v14 != *(_QWORD *)(v8 + 464) )
    {
      EtwTraceGetAsyncKeyState((__int64)v49);
    }
  }
  v15 = 0;
  v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48);
  v20 = *(__int64 (**)(void))(v17 + 672);
  if ( v20 )
  {
    v21 = v20();
  }
  else
  {
    v21 = -1073741637;
  }
  if ( v21 >= 0 )
  {
    v22 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v16, v18, v19) + 48) + 680LL);
    if ( v22 )
    {
      v15 = v22();
    }
  }
  if ( v15 )
  {
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
LABEL_14:
      UserSetLastError(5);
LABEL_15:
      AsyncKeyState = 0;
      goto LABEL_41;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v28,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0x5Au,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    AsyncKeyState = 0;
LABEL_24:
    UserSetLastError(5);
    goto LABEL_41;
  }
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL, v16, v18, v19) )
  {
    v33 = *(__int64 **)(W32GetUserSessionState(v31, v30) + 20064);
    v50 = *v33;
    v34 = *((_DWORD *)v33 + 2);
    v36 = *(_QWORD *)(W32GetUserSessionState(v33, v35) + 20064);
    v47 = v50;
    v48 = v34;
    EtwTraceUIPIInputError((PETHREAD *)v49, 0LL, v36, &v47, 3);
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_14;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v37);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v38,
        *(void **)(v39 + 56728),
        2u,
        2u,
        0x5Bu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    AsyncKeyState = 0;
    goto LABEL_24;
  }
  v40 = v49;
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v49, v30, v32) )
  {
    *(_DWORD *)(*((_QWORD *)v40 + 66) + 124LL) = 0;
    *(_QWORD *)(*((_QWORD *)v49 + 66) + 128LL) = 0LL;
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = *((_QWORD *)v49 + 66);
      *(_QWORD *)(v25 + 136) = 0LL;
    }
    goto LABEL_15;
  }
  AsyncKeyState = GetAsyncKeyState(a1);
  v50 = *(_QWORD *)(W32GetUserSessionState(v42, v41) + 21056);
  v43 = v49;
  v44 = *((_QWORD *)v49 + 66);
  *(_DWORD *)(v44 + 124) = *(_DWORD *)(v50 + 6988);
  v45 = W32GetUserSessionState(v43, v44);
  *(_QWORD *)(*((_QWORD *)v49 + 66) + 128LL) = *(_QWORD *)(v45 + 15356);
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 15484);
    v25 = *((_QWORD *)v49 + 66);
    *(_QWORD *)(v25 + 136) = v24;
  }
LABEL_41:
  UserSessionSwitchLeaveCritWithNonPaged(v25, v24, v26);
  return AsyncKeyState;
}
