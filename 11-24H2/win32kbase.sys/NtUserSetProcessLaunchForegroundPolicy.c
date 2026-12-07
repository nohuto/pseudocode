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
  __int64 v23; // r8
  __int64 v24; // r9
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // di
  char v27; // r12
  __int64 v28; // rax
  __int64 v29; // rdi
  int (__fastcall *v30)(__int64); // rax
  char v31; // di
  void *v32; // r9
  char v33; // di
  void *v34; // r9
  __int64 v35; // rdi
  unsigned int (__fastcall *v36)(_QWORD); // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  void (__fastcall *v41)(__int64, __int64); // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  char v46; // di
  __int64 v47; // rax
  ULONG v48; // ecx
  char v49; // di
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // [rsp+40h] [rbp-98h]
  __int64 v55; // [rsp+50h] [rbp-88h] BYREF
  NTSTATUS Status; // [rsp+58h] [rbp-80h]
  __int64 v57; // [rsp+68h] [rbp-70h]
  int v59; // [rsp+F0h] [rbp+18h]
  __int64 v60; // [rsp+F0h] [rbp+18h]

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
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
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
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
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
            (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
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
  CLockProcessByPid::CLockProcessByPid((__int64)&v55, a1, 512, v17, 1, 0LL);
  if ( !v57 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      LODWORD(v54) = a1;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        v49,
        *(void **)(v50 + 56728),
        2u,
        0xDu,
        0x76u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v54);
    }
    v48 = RtlNtStatusToDosError(Status);
    goto LABEL_82;
  }
  v19 = v55;
  v59 = v55;
  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)&v55);
  if ( !ProcessInfo )
  {
    v25 = WPP_GLOBAL_Control;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      LODWORD(v54) = v59;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 56728),
        4u,
        0xDu,
        0x73u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v54);
    }
    v29 = v57;
    v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v21, v23, v24) + 48);
    v30 = *(int (__fastcall **)(__int64))(v21 + 1024);
    if ( !v30 || v30(v29) < 0 || (ProcessInfo = PsGetProcessWin32Process(v57)) == 0 || !*(_QWORD *)ProcessInfo )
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
        v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56728);
        LODWORD(v54) = v59;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v8,
          v31,
          v32,
          2u,
          0xDu,
          0x74u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
          v54);
      }
LABEL_73:
      v48 = 5;
LABEL_82:
      UserSetLastError(v48);
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v55);
      UserSessionSwitchLeaveCritWithNonPaged(v52, v51, v53);
      return 0LL;
    }
    v19 = v59;
  }
  if ( *(_BYTE *)(ProcessInfo + 1204) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v54) = v19;
      v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 56728);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v33,
        v34,
        2u,
        0xDu,
        0x75u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v54);
    }
    goto LABEL_73;
  }
  v35 = v57;
  v36 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 48)
                                              + 5240LL);
  if ( !v36 || !v36(v3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v46,
        *(void **)(v47 + 56728),
        2u,
        0xDu,
        0x77u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
    goto LABEL_73;
  }
  LODWORD(v60) = v3;
  v41 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v38, v37, v39, v40) + 48)
                                                + 5224LL);
  if ( v41 )
  {
    HIDWORD(v60) = v12 != 0;
    v41(v35, v60);
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v55);
  UserSessionSwitchLeaveCritWithNonPaged(v43, v42, v44);
  return 1LL;
}
