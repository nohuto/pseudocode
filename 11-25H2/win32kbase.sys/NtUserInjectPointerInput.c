/*
 * XREFs of NtUserInjectPointerInput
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
 *     RIMIDEInjectHIDReportFromPointerInfo
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall NtUserInjectPointerInput(char *a1, const volatile void *a2, unsigned int a3)
{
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
  char v15; // si
  char v16; // r15
  void *v17; // r9
  ULONG v18; // ecx
  int v19; // esi
  __int64 v20; // rdx
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  __int64 v22; // r8
  char *v23; // r12
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r12d
  char v28; // si
  char v29; // r15
  __int64 v30; // rax
  _DWORD *v31; // rsi
  char v32; // si
  char v33; // r15
  void *v34; // r9
  __int64 v35; // rdx
  char v36; // si
  char v37; // r15
  __int64 v38; // rax
  char v39; // si
  char v40; // r15
  void *v41; // r9
  _DWORD *v42; // r8
  __int64 v43; // rcx
  _DWORD *v44; // rax
  __int64 v45; // rdx
  bool v46; // zf
  int v47; // eax
  char v48; // si
  char v49; // r15
  void *v50; // r9
  int v51; // r12d
  SIZE_T v52; // rsi
  const volatile void *v53; // r15
  struct tagPOINTER_TYPE_INFO *v54; // rax
  __int64 v55; // rdx
  POINTER_INPUT_TYPE type; // r15d
  char v57; // si
  char v58; // r15
  void *v59; // r9
  int v60; // r8d
  struct RawInputManagerDeviceObject *v61; // rcx
  unsigned int v62; // r12d
  char v63; // si
  char v64; // r15
  void *v65; // r9
  int v66; // r12d
  char v67; // si
  char v68; // r15
  void *v69; // r9
  NTSTATUS v70; // r15d
  char v71; // si
  char v72; // r12
  __int64 v73; // rax
  char v74; // si
  char v75; // r12
  void *v76; // r9
  char v77; // r15
  int LastError; // ebx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  USHORT v83; // [rsp+30h] [rbp-98h]
  __int64 v84; // [rsp+40h] [rbp-88h]
  __int64 v85; // [rsp+48h] [rbp-80h]
  struct tagPOINTER_TYPE_INFO *Buffer; // [rsp+70h] [rbp-58h]
  void **v87[10]; // [rsp+78h] [rbp-50h] BYREF
  PVOID Object; // [rsp+E8h] [rbp+20h] BYREF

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
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_qqd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0x3Eu,
      (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
      a1,
      a2,
      a3);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v87, "InjectPointerInput", 0LL);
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
        LODWORD(Object) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v14, v12, v13);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v10 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v10 + 20912));
  }
  Buffer = 0LL;
  Object = 0LL;
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v12) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v17,
        2u,
        2u,
        0x3Fu,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    goto LABEL_24;
  }
  v27 = RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v27 < 0 )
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
      LODWORD(v84) = v27;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 56728),
        2u,
        2u,
        0x40u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v84);
    }
    v18 = 6;
    goto LABEL_25;
  }
  v31 = Object;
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
      v34 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        v34,
        2u,
        2u,
        0x41u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    goto LABEL_24;
  }
  if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)Object + 72, v24, v25, v26) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v36 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v35);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 56728),
        2u,
        2u,
        0x42u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    v18 = 5;
    goto LABEL_25;
  }
  if ( (v31[64] & 0x80u) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v39 = 0;
    }
    v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v41 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v35) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        v41,
        2u,
        2u,
        0x43u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
    }
    goto LABEL_24;
  }
  v42 = (_DWORD *)*((_QWORD *)v31 + 69);
  v43 = (unsigned int)-__CFSHR__(v42[92], 4);
  v44 = v42 + 91;
  if ( !__CFSHR__(v42[92], 4) || (v45 = 1LL, *v44 != 1) )
  {
    v45 = 0LL;
  }
  if ( !(_DWORD)v45 )
  {
    if ( !__CFSHR__(v42[92], 4) || (v46 = *v44 == 2, v47 = 1, !v46) )
    {
      v47 = 0;
    }
    if ( !v47 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v48 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v48 = 0;
      }
      v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v50 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v45) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v48,
          v49,
          v50,
          2u,
          2u,
          0x44u,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
      goto LABEL_24;
    }
  }
  v51 = v42[6];
  v52 = 152LL * a3;
  if ( v52 )
  {
    v53 = a2;
    if ( ((PsGetCurrentProcessWow64Process(v43) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v43 = (__int64)a2 + v52;
  }
  else
  {
    v53 = a2;
  }
  v54 = (struct tagPOINTER_TYPE_INFO *)Win32AllocPoolWithQuotaZInitImpl(v43, v52, 1953067861LL);
  Buffer = v54;
  if ( !v54 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v54, v53, v52);
  type = Buffer->type;
  if ( Buffer->type != 3 )
  {
    if ( type == 2 )
    {
      if ( v51 == 3 )
      {
        v61 = (struct RawInputManagerDeviceObject *)Object;
        v62 = *(_DWORD *)(*((_QWORD *)Object + 69) + 784LL);
        v60 = a3;
        if ( a3 > v62 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v63 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v63 = 0;
          }
          v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v63 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v65 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55) + 56728);
            LODWORD(v85) = v62;
            LODWORD(v84) = a3;
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v63,
              v64,
              v65,
              2u,
              2u,
              0x49u,
              (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
              v84,
              v85);
          }
          goto LABEL_24;
        }
        goto LABEL_138;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v57 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v57 = 0;
      }
      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v57 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_24;
      }
      v59 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55) + 56728);
      LODWORD(v84) = v51;
      v83 = 72;
    }
    else
    {
      if ( type != 5 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v74 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v74 = 0;
        }
        v75 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v74 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v76 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55) + 56728);
          LODWORD(v84) = type;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v74,
            v75,
            v76,
            2u,
            2u,
            0x4Cu,
            (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
            v84);
        }
        goto LABEL_24;
      }
      if ( v51 == 7 )
      {
        v61 = (struct RawInputManagerDeviceObject *)Object;
        v66 = *(_DWORD *)(*((_QWORD *)Object + 69) + 784LL);
        v60 = a3;
        if ( a3 > v66 - 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v67 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v67 = 0;
          }
          v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v67 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v69 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55) + 56728);
            LODWORD(v85) = v66;
            LODWORD(v84) = a3;
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v67,
              v68,
              v69,
              2u,
              2u,
              0x4Bu,
              (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
              v84,
              v85);
          }
          goto LABEL_24;
        }
        goto LABEL_138;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v57 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v57 = 0;
      }
      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v57 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_24;
      }
      v59 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55) + 56728);
      LODWORD(v84) = v51;
      v83 = 74;
    }
LABEL_92:
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v57,
      v58,
      v59,
      2u,
      2u,
      v83,
      (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
      v84);
LABEL_24:
    v18 = 87;
LABEL_25:
    v19 = 0;
LABEL_26:
    UserSetLastError(v18);
    v23 = (char *)Buffer;
    goto LABEL_155;
  }
  if ( v51 != 5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v57 = 0;
    }
    v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v57 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v59 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55) + 56728);
    LODWORD(v84) = v51;
    v83 = 70;
    goto LABEL_92;
  }
  v60 = a3;
  if ( a3 != 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v57 = 0;
    }
    v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v57 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_24;
    }
    v59 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v55) + 56728);
    LODWORD(v84) = a3;
    v83 = 71;
    goto LABEL_92;
  }
  v61 = (struct RawInputManagerDeviceObject *)Object;
LABEL_138:
  v23 = (char *)Buffer;
  v70 = RIMIDEInjectHIDReportFromPointerInfo(v61, Buffer, v60);
  if ( v70 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v71 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v71 = 0;
    }
    v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v73 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
      LODWORD(v84) = v70;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v71,
        v72,
        *(void **)(v73 + 56728),
        2u,
        2u,
        0x4Du,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v84);
    }
    v19 = 0;
    v18 = RtlNtStatusToDosError(v70);
    goto LABEL_26;
  }
  v19 = 1;
LABEL_155:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v23 )
  {
    GreDeleteFastMutex(v23);
  }
  if ( !v19 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v77 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v81 = W32GetUserSessionState(v80, v79);
      LODWORD(v84) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v77,
        *(void **)(v81 + 56728),
        2u,
        2u,
        0x4Eu,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v84);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v21, v20, v22);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v87);
  return v19;
}
