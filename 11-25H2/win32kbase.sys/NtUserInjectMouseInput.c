/*
 * XREFs of NtUserInjectMouseInput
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
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDECheckInjectionCapability
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 *     RIMIDEInjectMouseFromMouseInputStruct
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall NtUserInjectMouseInput(const volatile void *a1, __int64 a2)
{
  char v3; // r14
  char v4; // si
  char v5; // r15
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rsi
  _DWORD *v15; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17; // rdx
  __int64 v18; // r12
  unsigned __int64 v19; // rcx
  SIZE_T v20; // rsi
  char *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // si
  char v25; // r12
  void *v26; // r9
  int v27; // ecx
  char v28; // si
  char v29; // r12
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // r12d
  char v35; // si
  char v36; // r15
  __int64 v37; // rax
  int v38; // esi
  __int64 v39; // rdx
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  __int64 v41; // r8
  char v42; // si
  char v43; // r12
  void *v44; // r9
  __int64 v45; // rdx
  char v46; // si
  char v47; // r12
  void *v48; // r9
  char v49; // si
  char v50; // r12
  void *v51; // r9
  NTSTATUS v52; // r13d
  char v53; // si
  char v54; // r12
  __int64 v55; // rax
  ULONG v56; // eax
  char v57; // si
  char v58; // r12
  __int64 v59; // rax
  char v60; // r15
  int LastError; // ebx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v66; // [rsp+40h] [rbp-78h]
  char *Buffer; // [rsp+60h] [rbp-58h]
  void **v68[10]; // [rsp+68h] [rbp-50h] BYREF
  unsigned int v70; // [rsp+C8h] [rbp+10h]
  int v71; // [rsp+D0h] [rbp+18h]
  PVOID Object; // [rsp+D8h] [rbp+20h] BYREF

  v70 = a2;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
    v3 = 1;
  }
  else
  {
    v3 = 1;
    v4 = 1;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0x28u,
      (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
      a1,
      v70);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v68, "InjectMouseInput", 0LL);
  v9 = W32GetUserSessionState(v8, v7);
  v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v9,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v9 + 16) = v10;
  if ( v10 )
  {
    while ( 1 )
    {
      v14 = *(__int64 **)(v9 + 20896);
      if ( !v14 )
      {
        break;
      }
      *(_QWORD *)(v9 + 20896) = v14[2];
      v14[2] = 0LL;
      if ( !*(_DWORD *)(*v14 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v14, v11, v13);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v9 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v9 + 20912));
  }
  Buffer = 0LL;
  v15 = 0LL;
  Object = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  v18 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v17 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v18 = v17 & CurrentProcessWin32Process;
  }
  v19 = v70;
  if ( v70 - 1 > 0xF )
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
      v59 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v17);
      LODWORD(v66) = v70;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v59 + 56728),
        2u,
        2u,
        0x29u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v66);
    }
    goto LABEL_96;
  }
  v20 = 32LL * v70;
  if ( v20 )
  {
    if ( ((PsGetCurrentProcessWow64Process(v70) == 0 ? 3 : 0) & (unsigned __int8)a1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v19 = (unsigned __int64)a1 + v20;
    if ( (unsigned __int64)a1 + v20 > MmUserProbeAddress || v19 < (unsigned __int64)a1 )
    {
      v15 = Object;
    }
  }
  v21 = (char *)Win32AllocPoolWithQuotaZInitImpl(v19, v20, 1835627349LL);
  Buffer = v21;
  if ( !v21 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v21, a1, v20);
  if ( *(_QWORD *)(v18 + 896) == -1LL )
  {
    if ( !(unsigned int)RIMIDECheckInjectionCapability(v22) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v23) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          v26,
          2u,
          2u,
          0x2Bu,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
LABEL_36:
      v27 = 5;
LABEL_97:
      v38 = 0;
      UserSetLastError(v27);
      goto LABEL_98;
    }
    v71 = RIMIDECreatePseudoMouseOrKeyboardDevice(0, (__int64 *)(v18 + 896));
    if ( v71 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
        LODWORD(v66) = v71;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 56728),
          2u,
          2u,
          0x2Cu,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
          v66);
      }
      v27 = 1359;
      goto LABEL_97;
    }
  }
  v34 = RawInputManagerDeviceObjectResolveHandle(*(char **)(v18 + 896), 3u, 1, &Object);
  if ( v34 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v35 = 0;
    }
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
      LODWORD(v66) = v34;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v37 + 56728),
        2u,
        2u,
        0x2Du,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v66);
    }
    v38 = 0;
    UserSetLastError(6);
    v15 = Object;
    goto LABEL_98;
  }
  v15 = Object;
  if ( (*((_DWORD *)Object + 60) & 0x2000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v42 = 0;
    }
    v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v44 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v31) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        v44,
        2u,
        2u,
        0x2Eu,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
LABEL_96:
    v27 = 87;
    goto LABEL_97;
  }
  if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)Object + 72, v31, v32, v33) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v46 = 0;
    }
    v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v48 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v45) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        v48,
        2u,
        2u,
        0x2Fu,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    goto LABEL_36;
  }
  if ( v15[30] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v49 = 0;
    }
    v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v51 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v45) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        v51,
        2u,
        2u,
        0x30u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    goto LABEL_96;
  }
  v52 = RIMIDEInjectMouseFromMouseInputStruct((__int64)v15, (__int64)Buffer, v70);
  if ( v52 >= 0 )
  {
    v38 = 1;
  }
  else
  {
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
        0x31u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v66);
    }
    v38 = 0;
    v56 = RtlNtStatusToDosError(v52);
    UserSetLastError(v56);
  }
LABEL_98:
  if ( Buffer )
  {
    GreDeleteFastMutex(Buffer);
  }
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  if ( !v38 )
  {
    v40 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v64 = W32GetUserSessionState(v63, v62);
      LODWORD(v66) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v3,
        v60,
        *(void **)(v64 + 56728),
        2u,
        2u,
        0x32u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v66);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v40, v39, v41);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v68);
  return v38;
}
