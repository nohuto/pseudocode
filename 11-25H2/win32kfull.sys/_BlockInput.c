/*
 * XREFs of _BlockInput
 * Callers:
 *     NtUserBlockInput
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall BlockInput(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // bl
  char v18; // si
  __int64 UserSessionState; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD v23[4]; // [rsp+40h] [rbp-28h] BYREF

  v4 = PtiCurrent();
  if ( a1 )
  {
    v5 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v2) + 40);
    if ( PsGetCurrentProcess(v7, v6, v8, v9) != v5
      && (*((_QWORD *)v4 + 62) != *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20328)
       || !RtlAreAllAccessesGranted(*((_DWORD *)v4 + 236), 0x20u)) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      return 0LL;
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
  v14 = *((_QWORD *)v4 + 58);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(unsigned __int8)UIPrivilegeIsolation::MeetsUIPIThreshold((v14 + 296) & -(__int64)(v14 != 0), 12288LL) )
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(UserSessionState + 56744),
          3u,
          0x14u,
          0x18u,
          (GUID *)&WPP_3095c70c87ba3b68278e0991efa28980_Traceguids);
      }
      goto LABEL_17;
    }
  }
  else
  {
    v23[1] = -1;
    v23[0] = 12288;
    v23[2] = 0;
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(v14 + 296, (__int64)v23, 0LL) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
LABEL_17:
      EtwTraceUIPISystemError(*((_QWORD *)v4 + 58), 0LL, 2LL);
      return 0LL;
    }
  }
  v20 = W32GetUserSessionState(v16, v15);
  if ( a1 )
  {
    if ( *(_QWORD *)(v20 + 20120) || (_InterlockedCompareExchange((volatile signed __int32 *)v4 + 134, 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20120) = v4;
  }
  else
  {
    if ( *(struct tagTHREADINFO **)(v20 + 20120) != v4 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20120) = 0LL;
  }
  return 1LL;
}
