/*
 * XREFs of NtUserInjectDeviceInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetEditionIsRIMInjectionBlocked
 *     DestroyDeferredUnlockObjectAssignmentList
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDEInjectDeviceInput
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectDeviceInput(char *a1, char *a2, unsigned int a3)
{
  __int64 v3; // r13
  char v4; // r14
  char v5; // si
  char v6; // r15
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 *v14; // rsi
  _DWORD *v15; // r15
  char v16; // si
  char v17; // r12
  void *v18; // r9
  int v19; // ecx
  int v20; // esi
  __int64 v21; // rdx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  char v29; // si
  char v30; // r15
  __int64 v31; // rax
  char v32; // si
  char v33; // r12
  void *v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37; // si
  char v38; // r12
  __int64 v39; // rax
  char v40; // si
  char v41; // r12
  void *v42; // r9
  __int64 v43; // rax
  __int64 v44; // rdx
  bool v45; // zf
  int v46; // eax
  char v47; // si
  char v48; // r12
  void *v49; // r9
  __int64 v50; // rcx
  _BYTE **v51; // rax
  NTSTATUS v52; // r13d
  char v53; // si
  char v54; // r12
  __int64 v55; // rax
  ULONG v56; // ecx
  char v57; // si
  char v58; // r12
  __int64 v59; // rax
  char v60; // r15
  int LastError; // ebx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v66; // [rsp+40h] [rbp-88h]
  PVOID Buffer; // [rsp+70h] [rbp-58h]
  void **v68[10]; // [rsp+78h] [rbp-50h] BYREF
  int v71; // [rsp+E0h] [rbp+18h]
  PVOID Object; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
    v4 = 1;
  }
  else
  {
    v4 = 1;
    v5 = 1;
  }
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0x4Fu,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
      a1,
      a2,
      v3);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v68, "InjectDeviceInput", 0LL);
  v10 = W32GetUserSessionState(v9, v8);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v10,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v10 + 16) = v11;
  if ( v11 )
  {
    while ( 1 )
    {
      v14 = *(__int64 **)(v10 + 20896);
      if ( !v14 )
      {
        break;
      }
      *(_QWORD *)(v10 + 20896) = v14[2];
      v14[2] = 0LL;
      if ( !*(_DWORD *)(*v14 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v14, v12, v13);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v10 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v10 + 20912));
  }
  v15 = 0LL;
  Object = 0LL;
  Buffer = 0LL;
  if ( !(_DWORD)v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        v18,
        2u,
        2u,
        0x50u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
    }
LABEL_24:
    v19 = 87;
LABEL_25:
    v20 = 0;
    UserSetLastError(v19);
    goto LABEL_104;
  }
  v24 = 12 * v3;
  if ( (unsigned __int64)(12 * v3) > 0xFFFFFFFF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v57 = 0;
    }
    v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v57 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v59 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v12);
      LODWORD(v66) = v3;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v59 + 56728),
        2u,
        2u,
        0x51u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v66);
    }
    v20 = 0;
    v56 = 87;
LABEL_103:
    UserSetLastError(v56);
    goto LABEL_104;
  }
  v71 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v71 >= 0 )
  {
    v15 = Object;
    if ( (*((_DWORD *)Object + 60) & 0x2000) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          v34,
          2u,
          2u,
          0x53u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      goto LABEL_24;
    }
    if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)Object + 72, v25, v27, v28) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v37 = 0;
      }
      v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v39 + 56728),
          2u,
          2u,
          0x54u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      v19 = 5;
      goto LABEL_25;
    }
    if ( v15[30] != 2 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v40 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v40 = 0;
      }
      v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v35) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          v42,
          2u,
          2u,
          0x55u,
          (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
      }
      goto LABEL_24;
    }
    if ( (v15[64] & 0x80u) != 0 )
    {
      v43 = *((_QWORD *)v15 + 69);
      v36 = (unsigned int)-__CFSHR__(*(_DWORD *)(v43 + 368), 4);
      if ( !__CFSHR__(*(_DWORD *)(v43 + 368), 4) || (v44 = 1LL, *(_DWORD *)(v43 + 364) != 1) )
      {
        v44 = 0LL;
      }
      if ( (_DWORD)v44 )
      {
        goto LABEL_119;
      }
      if ( !__CFSHR__(*(_DWORD *)(v43 + 368), 4) || (v45 = *(_DWORD *)(v43 + 364) == 2, v46 = 1, !v45) )
      {
        v46 = 0;
      }
      if ( v46 )
      {
LABEL_119:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v47 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v47 = 0;
        }
        v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v49 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v44) + 56728);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v47,
            v48,
            v49,
            2u,
            2u,
            0x56u,
            (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids);
        }
        goto LABEL_24;
      }
    }
    if ( ((unsigned __int8)a2 & (PsGetCurrentProcessWow64Process(v36) == 0 ? 3 : 0)) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v50 = 3 * v3;
    v51 = (_BYTE **)MmUserProbeAddress;
    if ( (unsigned __int64)&a2[12 * v3] <= MmUserProbeAddress )
    {
      v50 = 3 * v3;
      if ( &a2[12 * v3] >= a2 )
      {
LABEL_83:
        Buffer = (PVOID)Win32AllocPoolWithQuotaZInitImpl(v50, v24, 1953067861LL);
        if ( !Buffer )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        memmove(Buffer, a2, v24);
        v15 = Object;
        v52 = RIMIDEInjectDeviceInput((__int64)Object, (__int64)Buffer, v3, 4u);
        if ( v52 >= 0 )
        {
          v20 = 1;
          goto LABEL_104;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v53 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v53 = 0;
        }
        v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v55 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
          LODWORD(v66) = v52;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            *(void **)(v55 + 56728),
            2u,
            2u,
            0x58u,
            (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
            v66);
        }
        v20 = 0;
        v56 = RtlNtStatusToDosError(v52);
        goto LABEL_103;
      }
      v51 = (_BYTE **)MmUserProbeAddress;
    }
    LOBYTE(v50) = **v51;
    goto LABEL_83;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v26 = WPP_GLOBAL_Control->Flags[0], (v26 & 2) == 0)
    || (v29 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v29 = 0;
  }
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = W32GetUserSessionState(v26, WPP_GLOBAL_Control);
    LODWORD(v66) = v71;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v31 + 56728),
      2u,
      2u,
      0x52u,
      (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
      v66);
  }
  v20 = 0;
  UserSetLastError(6);
  v15 = Object;
LABEL_104:
  if ( Buffer )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  if ( !v20 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v64 = W32GetUserSessionState(v63, v62);
      LODWORD(v66) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v60,
        *(void **)(v64 + 56728),
        2u,
        2u,
        0x59u,
        (GUID *)&WPP_26f411d8cae3324b5caf308371090ff1_Traceguids,
        v66);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v22, v21, v23);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v68);
  return v20;
}
