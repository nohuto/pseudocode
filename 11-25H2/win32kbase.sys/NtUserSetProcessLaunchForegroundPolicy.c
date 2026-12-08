/*
 * XREFs of NtUserSetProcessLaunchForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     _guard_dispatch_icall
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall NtUserSetProcessLaunchForegroundPolicy(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r15d
  int v4; // edi
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  char v8; // bl
  char v9; // r12
  char v10; // r13
  __int64 v11; // rax
  int v12; // r13d
  unsigned int v13; // edi
  unsigned int v14; // edi
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // r12d
  unsigned __int64 ProcessInfo; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // di
  char v25; // r12
  void *v26; // r9
  __int64 v27; // rdi
  int (__fastcall *v28)(__int64); // rax
  char v29; // di
  void *v30; // r9
  char v31; // di
  void *v32; // r9
  __int64 v33; // rdi
  unsigned int (__fastcall *v34)(_QWORD); // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  void (__fastcall *v37)(__int64, __int64); // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  char v42; // di
  __int64 v43; // rax
  ULONG v44; // ecx
  char v45; // di
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // [rsp+40h] [rbp-98h]
  __int64 v51; // [rsp+50h] [rbp-88h] BYREF
  NTSTATUS Status; // [rsp+58h] [rbp-80h]
  __int64 v53; // [rsp+68h] [rbp-70h]
  int v55; // [rsp+F0h] [rbp+18h]
  __int64 v56; // [rsp+F0h] [rbp+18h]

  v3 = 3;
  v4 = a2;
  if ( (a2 & 3) == 3 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56728),
        4u,
        0xDu,
        0x70u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v4);
    }
LABEL_28:
    UserSetLastError(87);
    return 0LL;
  }
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v11 + 56728),
      4u,
      0xDu,
      0x71u,
      (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
      v4,
      a1);
  }
  v12 = v4 & 4;
  v13 = v4 & 0xFFFFFFFB;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v15,
            *(void **)(v16 + 56728),
            2u,
            0xDu,
            0x72u,
            (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
        }
        goto LABEL_28;
      }
    }
    else
    {
      v3 = 2;
    }
  }
  else
  {
    v3 = 1;
  }
  EnterSharedCrit(0LL, 0LL, a3);
  CLockProcessByPid::CLockProcessByPid((__int64)&v51, a1, 512, v17, 1, 0LL);
  if ( !v53 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      LODWORD(v50) = a1;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        v45,
        *(void **)(v46 + 56728),
        2u,
        0xDu,
        0x76u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v50);
    }
    v44 = RtlNtStatusToDosError(Status);
    goto LABEL_82;
  }
  v19 = v51;
  v55 = v51;
  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)&v51);
  if ( !ProcessInfo )
  {
    v23 = WPP_GLOBAL_Control;
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56728);
      LODWORD(v50) = v55;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        v26,
        4u,
        0xDu,
        0x73u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v50);
    }
    v27 = v53;
    v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v23, v21) + 48);
    v28 = *(int (__fastcall **)(__int64))(v21 + 1024);
    if ( !v28 || v28(v27) < 0 || (ProcessInfo = PsGetProcessWin32Process(v53)) == 0 || !*(_QWORD *)ProcessInfo )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v8 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56728);
        LODWORD(v50) = v55;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v8,
          v29,
          v30,
          2u,
          0xDu,
          0x74u,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
          v50);
      }
LABEL_73:
      v44 = 5;
LABEL_82:
      UserSetLastError(v44);
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v51);
      UserSessionSwitchLeaveCritWithNonPaged(v48, v47, v49);
      return 0LL;
    }
    v19 = v55;
  }
  if ( *(_BYTE *)(ProcessInfo + 1204) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v50) = v19;
      v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56728);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v31,
        v32,
        2u,
        0xDu,
        0x75u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v50);
    }
    goto LABEL_73;
  }
  v33 = v53;
  v34 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21) + 48) + 5240LL);
  if ( !v34 || !v34(v3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v42,
        *(void **)(v43 + 56728),
        2u,
        0xDu,
        0x77u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    goto LABEL_73;
  }
  LODWORD(v56) = v3;
  v37 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v35) + 48) + 5224LL);
  if ( v37 )
  {
    HIDWORD(v56) = v12 != 0;
    v37(v33, v56);
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v51);
  UserSessionSwitchLeaveCritWithNonPaged(v39, v38, v40);
  return 1LL;
}
