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

__int64 __fastcall BlockInput(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  char v16; // bl
  char v17; // si
  __int64 UserSessionState; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  _DWORD v21[4]; // [rsp+40h] [rbp-28h] BYREF

  v2 = a1;
  v5 = PtiCurrent(a1, a2);
  if ( v2 )
  {
    v6 = *(_QWORD *)(W32GetUserGdiSessionState(v4, v3) + 40);
    if ( PsGetCurrentProcess(v8, v7, v9, v10) != v6
      && (*((_QWORD *)v5 + 62) != *(_QWORD *)(W32GetUserSessionState(v11) + 20328)
       || !RtlAreAllAccessesGranted(*((_DWORD *)v5 + 236), 0x20u)) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      return 0LL;
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
  v14 = *((_QWORD *)v5 + 58);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(unsigned __int8)UIPrivilegeIsolation::MeetsUIPIThreshold((v14 + 296) & -(__int64)(v14 != 0), 12288LL) )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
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
    v21[1] = -1;
    v21[0] = 12288;
    v21[2] = 0;
    if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(v14 + 296, (__int64)v21, 0LL) )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
LABEL_17:
      EtwTraceUIPISystemError(*((_QWORD *)v5 + 58), 0LL, 2LL);
      return 0LL;
    }
  }
  v19 = W32GetUserSessionState(v15);
  if ( v2 )
  {
    if ( *(_QWORD *)(v19 + 20120) || (_InterlockedCompareExchange((volatile signed __int32 *)v5 + 134, 0, 0) & 1) != 0 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v20) + 20120) = v5;
  }
  else
  {
    if ( *(struct tagTHREADINFO **)(v19 + 20120) != v5 )
    {
      return 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v20) + 20120) = 0LL;
  }
  return 1LL;
}
