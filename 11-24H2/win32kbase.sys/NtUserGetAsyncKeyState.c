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
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 (*v17)(void); // rax
  int v18; // eax
  __int64 (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int16 AsyncKeyState; // bx
  char v25; // bl
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 *v30; // rcx
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx
  char v35; // bl
  __int64 v36; // rax
  InputDelegation *v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  InputDelegation *v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v44; // [rsp+70h] [rbp-28h] BYREF
  int v45; // [rsp+78h] [rbp-20h]
  InputDelegation *v46; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v47; // [rsp+B0h] [rbp+18h]

  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v46, 1LL, a3);
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20080) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    v11 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v10 = -*(_QWORD *)CurrentProcessWin32Process;
      v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v11 = v9 & CurrentProcessWin32Process;
    }
    v7 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20080);
    if ( v11 != *(_QWORD *)(v7 + 464) )
    {
      EtwTraceGetAsyncKeyState((__int64)v46);
    }
  }
  v12 = 0;
  v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48);
  v17 = *(__int64 (**)(void))(v14 + 672);
  if ( v17 )
  {
    v18 = v17();
  }
  else
  {
    v18 = -1073741637;
  }
  if ( v18 >= 0 )
  {
    v19 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 48) + 680LL);
    if ( v19 )
    {
      v12 = v19();
    }
  }
  if ( v12 )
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
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v25,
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
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL, v13, v15, v16) )
  {
    v30 = *(__int64 **)(W32GetUserSessionState(v28, v27) + 20064);
    v47 = *v30;
    v31 = *((_DWORD *)v30 + 2);
    v33 = *(_QWORD *)(W32GetUserSessionState(v30, v32) + 20064);
    v44 = v47;
    v45 = v31;
    EtwTraceUIPIInputError((PETHREAD *)v46, 0LL, v33, &v44, 3);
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
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v35,
        *(void **)(v36 + 56728),
        2u,
        2u,
        0x5Bu,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    AsyncKeyState = 0;
    goto LABEL_24;
  }
  v37 = v46;
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v46, v27, v29) )
  {
    *(_DWORD *)(*((_QWORD *)v37 + 66) + 124LL) = 0;
    *(_QWORD *)(*((_QWORD *)v46 + 66) + 128LL) = 0LL;
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v22 = *((_QWORD *)v46 + 66);
      *(_QWORD *)(v22 + 136) = 0LL;
    }
    goto LABEL_15;
  }
  AsyncKeyState = GetAsyncKeyState(a1);
  v47 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 21056);
  v40 = v46;
  v41 = *((_QWORD *)v46 + 66);
  *(_DWORD *)(v41 + 124) = *(_DWORD *)(v47 + 6988);
  v42 = W32GetUserSessionState(v40, v41);
  *(_QWORD *)(*((_QWORD *)v46 + 66) + 128LL) = *(_QWORD *)(v42 + 15356);
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v21 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 15484);
    v22 = *((_QWORD *)v46 + 66);
    *(_QWORD *)(v22 + 136) = v21;
  }
LABEL_41:
  UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
  return AsyncKeyState;
}
