/*
 * XREFs of NtUserInjectKeyboardInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_63b61c2369133a205197eda5bd671ee7_@@CAXPEAU_FAST_ERESOURCE@@PEAU_W32THREADNONPAGED@@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetEditionIsRIMInjectionBlocked
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDECheckInjectionCapability
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserGetLastError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall NtUserInjectKeyboardInput(char *Source, __int64 a2)
{
  char v3; // r14
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  struct _W32THREADNONPAGED *CurrentThreadWin32Thread; // rbx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  _DWORD *v16; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rdx
  __int64 v19; // rsi
  unsigned __int64 v20; // rcx
  SIZE_T v21; // r15
  char *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  char v25; // si
  char v26; // r15
  void *v27; // r9
  ULONG v28; // ecx
  int v29; // esi
  __int64 v30; // rdx
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  __int64 v32; // r8
  int v33; // r13d
  char v34; // si
  char v35; // r15
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // r15d
  char v41; // bl
  char v42; // si
  __int64 v43; // rax
  char v44; // si
  char v45; // r15
  void *v46; // r9
  __int64 v47; // rdx
  char v48; // si
  char v49; // r15
  void *v50; // r9
  char v51; // si
  char v52; // r15
  void *v53; // r9
  NTSTATUS v54; // r13d
  char v55; // si
  char v56; // r15
  __int64 v57; // rax
  char v58; // si
  char v59; // r15
  __int64 v60; // rax
  char v61; // r15
  int LastError; // ebx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  void **v66; // rbx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v70; // [rsp+40h] [rbp-68h]
  char *Buffer; // [rsp+60h] [rbp-48h]
  unsigned int v72; // [rsp+B8h] [rbp+10h]
  PVOID Object; // [rsp+C0h] [rbp+18h] BYREF
  void **v74; // [rsp+C8h] [rbp+20h] BYREF

  v72 = a2;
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
    UserSessionState = W32GetUserSessionState(Source, a2);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0x33u,
      (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
      Source,
      v72);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v74, "InjectKeyboardInput", 0LL);
  v9 = W32GetUserSessionState(v8, v7);
  CurrentThreadWin32Thread = (struct _W32THREADNONPAGED *)PsGetCurrentThreadWin32Thread(v10);
  KeEnterCriticalRegion();
  _lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_(
    *(struct _FAST_ERESOURCE **)v9,
    CurrentThreadWin32Thread,
    v12);
  v15 = *(_QWORD *)CurrentThreadWin32Thread;
  if ( *(_QWORD *)CurrentThreadWin32Thread )
  {
    *(_BYTE *)(v15 + 1796) = 1;
  }
  *(_QWORD *)(v9 + 16) = v15;
  if ( v15 )
  {
    DestroySharedUserCritDeferredUnlockList(v9 + 20872, v13, v14);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v9 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v9 + 20912));
  }
  Buffer = 0LL;
  v16 = 0LL;
  Object = 0LL;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
  v19 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v19 = v18 & CurrentProcessWin32Process;
  }
  if ( v72 - 1 > 0xF )
  {
    v58 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v58 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      LODWORD(v70) = v72;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v58,
        v59,
        *(void **)(v60 + 56728),
        2u,
        2u,
        0x34u,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v70);
    }
    v29 = 0;
    UserSetLastError(87);
  }
  else
  {
    v20 = 3LL * v72;
    v21 = 24LL * v72;
    if ( v21 )
    {
      if ( ((PsGetCurrentProcessWow64Process() == 0 ? 3 : 0) & (unsigned __int8)Source) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v20 = (unsigned __int64)&Source[v21];
      if ( (unsigned __int64)&Source[v21] > MmUserProbeAddress || v20 < (unsigned __int64)Source )
      {
        v16 = Object;
      }
    }
    v22 = (char *)Win32AllocPoolWithQuotaZInitImpl(v20, v21, 1802072917LL);
    Buffer = v22;
    if ( !v22 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    RtlCopyVolatileMemory(v22, Source, v21);
    if ( *(_QWORD *)(v19 + 904) == -1LL )
    {
      if ( !(unsigned int)RIMIDECheckInjectionCapability(v23) )
      {
        v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24) + 56728);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            v27,
            2u,
            2u,
            0x36u,
            (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
        }
LABEL_34:
        v28 = 5;
LABEL_35:
        v29 = 0;
LABEL_36:
        UserSetLastError(v28);
        goto LABEL_105;
      }
      v33 = RIMIDECreatePseudoMouseOrKeyboardDevice(1u, (__int64 *)(v19 + 904));
      if ( v33 < 0 )
      {
        v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v36 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
          LODWORD(v70) = v33;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v36 + 56728),
            2u,
            2u,
            0x37u,
            (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
            v70);
        }
        v28 = 1359;
        goto LABEL_35;
      }
    }
    v40 = RawInputManagerDeviceObjectResolveHandle(*(char **)(v19 + 904), 3u, 1, &Object);
    if ( v40 < 0 )
    {
      v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
        LODWORD(v70) = v40;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          *(void **)(v43 + 56728),
          2u,
          2u,
          0x38u,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
          v70);
      }
      v29 = 0;
      UserSetLastError(6);
      v16 = Object;
      goto LABEL_105;
    }
    v16 = Object;
    if ( (*((_DWORD *)Object + 60) & 0x2000) == 0 )
    {
      v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v46 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v37) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          v46,
          2u,
          2u,
          0x39u,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
LABEL_66:
      v28 = 87;
      goto LABEL_35;
    }
    if ( (unsigned int)ApiSetEditionIsRIMInjectionBlocked((__int64)Object + 72, v37, v38, v39) )
    {
      v48 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v50 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v47) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v48,
          v49,
          v50,
          2u,
          2u,
          0x3Au,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
      goto LABEL_34;
    }
    if ( v16[30] != 1 )
    {
      v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v53 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v47) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v51,
          v52,
          v53,
          2u,
          2u,
          0x3Bu,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids);
      }
      goto LABEL_66;
    }
    v54 = RIMIDEInjectKeyboardFromKeybdInputStruct((__int64)v16, (__int64)Buffer, v72);
    if ( v54 < 0 )
    {
      v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v57 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
        LODWORD(v70) = v54;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 56728),
          2u,
          2u,
          0x3Cu,
          (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
          v70);
      }
      v29 = 0;
      v28 = RtlNtStatusToDosError(v54);
      goto LABEL_36;
    }
    v29 = 1;
  }
LABEL_105:
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  if ( Buffer )
  {
    GreDeleteFastMutex(Buffer);
  }
  if ( !v29 )
  {
    v31 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v65 = W32GetUserSessionState(v64, v63);
      LODWORD(v70) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v3,
        v61,
        *(void **)(v65 + 56728),
        2u,
        2u,
        0x3Du,
        (GUID *)&WPP_7055b273bb163b466b37e2248ad3e604_Traceguids,
        v70);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v31, v30, v32);
  v66 = v74;
  if ( v74 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v66[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v74, v67, v68);
  }
  return v29;
}
