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
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 (*v18)(void); // rax
  int v19; // eax
  __int64 (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int16 AsyncKeyState; // bx
  char v26; // bl
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 *v31; // rcx
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  char v36; // bl
  __int64 v37; // rax
  InputDelegation *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rcx
  InputDelegation *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v45; // [rsp+70h] [rbp-28h] BYREF
  int v46; // [rsp+78h] [rbp-20h]
  InputDelegation *v47; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v48; // [rsp+B0h] [rbp+18h]

  v4 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v47, 1LL, a3);
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20080) )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    v12 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v11 = -*(_QWORD *)CurrentProcessWin32Process;
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v12 = v10 & CurrentProcessWin32Process;
    }
    v8 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20080);
    if ( v12 != *(_QWORD *)(v8 + 464) )
    {
      EtwTraceGetAsyncKeyState((__int64)v47);
    }
  }
  v13 = 0;
  v15 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7) + 48);
  v18 = *(__int64 (**)(void))(v15 + 672);
  if ( v18 )
  {
    v19 = v18();
  }
  else
  {
    v19 = -1073741637;
  }
  if ( v19 >= 0 )
  {
    v20 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14) + 48) + 680LL);
    if ( v20 )
    {
      v13 = v20();
    }
  }
  if ( v13 )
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
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v26,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0x5Au,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    AsyncKeyState = 0;
LABEL_24:
    UserSetLastError(5);
    goto LABEL_41;
  }
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL, v14, v16, v17) )
  {
    v31 = *(__int64 **)(W32GetUserSessionState(v29, v28) + 20064);
    v48 = *v31;
    v32 = *((_DWORD *)v31 + 2);
    v34 = *(_QWORD *)(W32GetUserSessionState(v31, v33) + 20064);
    v45 = v48;
    v46 = v32;
    EtwTraceUIPIInputError((PETHREAD *)v47, 0LL, v34, &v45, 3);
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
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v35);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v36,
        *(void **)(v37 + 56728),
        2u,
        2u,
        0x5Bu,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    AsyncKeyState = 0;
    goto LABEL_24;
  }
  v38 = v47;
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v47, v28, v30) )
  {
    *(_DWORD *)(*((_QWORD *)v38 + 66) + 124LL) = 0;
    *(_QWORD *)(*((_QWORD *)v47 + 66) + 128LL) = 0LL;
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v23 = *((_QWORD *)v47 + 66);
      *(_QWORD *)(v23 + 136) = 0LL;
    }
    goto LABEL_15;
  }
  AsyncKeyState = GetAsyncKeyState(a1);
  v48 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 21056);
  v41 = v47;
  v42 = *((_QWORD *)v47 + 66);
  *(_DWORD *)(v42 + 124) = *(_DWORD *)(v48 + 6988);
  v43 = W32GetUserSessionState(v41, v42);
  *(_QWORD *)(*((_QWORD *)v47 + 66) + 128LL) = *(_QWORD *)(v43 + 15356);
  if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
  {
    v22 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 15484);
    v23 = *((_QWORD *)v47 + 66);
    *(_QWORD *)(v23 + 136) = v22;
  }
LABEL_41:
  UserSessionSwitchLeaveCritWithNonPaged(v23, v22, v24);
  return AsyncKeyState;
}
