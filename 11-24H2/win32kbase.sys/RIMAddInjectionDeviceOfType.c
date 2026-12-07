/*
 * XREFs of RIMAddInjectionDeviceOfType
 * Callers:
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DeviceTypeToRimInputType
 *     GreDeleteFastMutex
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCreateDev
 *     RIMFreeDev
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddInjectionDeviceOfType(
        char *a1,
        const UNICODE_STRING *a2,
        int a3,
        _OWORD *a4,
        int a5,
        ULONG64 a6)
{
  _QWORD *v7; // r12
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  char v11; // si
  char v12; // r14
  __int64 v13; // rax
  __int64 v15; // rdx
  int v16; // esi
  PVOID v17; // r14
  unsigned __int64 *v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rdx
  _OWORD *v21; // r13
  unsigned int v22; // eax
  ULONG64 v23; // rax
  int v24; // ecx
  WCHAR *v25; // rax
  ULONG64 v26; // r8
  struct RIMDEV *v27; // rax
  __int64 v28; // rcx
  char v29; // r15
  char v30; // r12
  void *v31; // r9
  char v32; // si
  char v33; // r15
  __int64 v34; // rax
  char v35; // si
  char v36; // r15
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r15
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v48; // rax
  char v49; // al
  __int64 *v50; // rsi
  char v51; // r15
  char v52; // r12
  void *v53; // r9
  char v54; // r14
  char v55; // r15
  __int64 v56; // rax
  int v57; // [rsp+50h] [rbp-158h]
  struct RIMDEV *v58; // [rsp+58h] [rbp-150h] BYREF
  PVOID Object; // [rsp+60h] [rbp-148h] BYREF
  int v60; // [rsp+68h] [rbp-140h]
  const UNICODE_STRING *p_DestinationString; // [rsp+70h] [rbp-138h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-130h] BYREF
  const UNICODE_STRING *v63; // [rsp+88h] [rbp-120h]
  _OWORD *v64; // [rsp+90h] [rbp-118h]
  char *v65; // [rsp+98h] [rbp-110h]
  _OWORD *v66; // [rsp+A0h] [rbp-108h]
  ULONG64 v67; // [rsp+A8h] [rbp-100h]
  _QWORD *v68; // [rsp+B0h] [rbp-F8h]
  UNICODE_STRING SourceString; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v70[18]; // [rsp+D0h] [rbp-D8h] BYREF

  v64 = a4;
  v60 = a3;
  v63 = a2;
  v65 = a1;
  LODWORD(v58) = a3;
  v66 = a4;
  v7 = (_QWORD *)a6;
  v67 = a6;
  v68 = (_QWORD *)a6;
  Object = 0LL;
  memset(v70, 0, sizeof(v70));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x23u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  if ( !a4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 20520),
        3u,
        1u,
        0x24u,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    }
    return 3221225485LL;
  }
  if ( a5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1147);
  }
  v16 = RawInputManagerObjectResolveHandle(v65, 3u, 0, &Object);
  if ( v16 >= 0 )
  {
    v17 = Object;
    v18 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( *((_BYTE *)v17 + 81) )
    {
      if ( !*((_BYTE *)v17 + 82) )
      {
        v16 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v51 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v51 = 0;
        }
        v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v53 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 20520);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v51,
            v52,
            v53,
            3u,
            1u,
            0x28u,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
        goto LABEL_58;
      }
    }
    else if ( !*((_BYTE *)v17 + 82) )
    {
      if ( ((unsigned int)DeviceTypeToRimInputType(v60) & *((_DWORD *)v17 + 21)) == 0 )
      {
        v16 = -1073741637;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v29 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v29 = 0;
        }
        v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20) + 20520);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v29,
            v30,
            v31,
            3u,
            1u,
            0x25u,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
        }
        goto LABEL_58;
      }
      SourceString = 0LL;
      p_DestinationString = 0LL;
      DestinationString = 0LL;
      if ( !a5 )
      {
        p_DestinationString = v63;
        v21 = v64;
        *(_OWORD *)v70 = *v64;
        *(_OWORD *)&v70[2] = v64[1];
        *(_OWORD *)&v70[4] = v64[2];
        *(_OWORD *)&v70[6] = v64[3];
        *(_OWORD *)&v70[8] = v64[4];
        *(_OWORD *)&v70[10] = v64[5];
        *(_OWORD *)&v70[12] = v64[6];
        *(_OWORD *)&v70[14] = v64[7];
        *(_OWORD *)&v70[16] = v64[8];
        v22 = v60;
LABEL_41:
        if ( v16 >= 0 )
        {
          v58 = 0LL;
          v16 = RIMCreateDev((struct RawInputManagerObject *)v17, v22, p_DestinationString, 0LL, 1, (__int64)v70, &v58);
          if ( !a5 )
          {
            *((_DWORD *)v21 + 34) = v70[17];
          }
          if ( v16 >= 0 )
          {
            if ( a5 )
            {
              if ( a6 >= MmUserProbeAddress )
              {
                v7 = (_QWORD *)MmUserProbeAddress;
              }
              *v7 = *((_QWORD *)v58 + 2);
              v27 = v58;
            }
            else
            {
              v27 = v58;
              if ( (v70[2] & 1) != 0 )
              {
                v28 = *((_QWORD *)v58 + 3);
              }
              else
              {
                v28 = *((_QWORD *)v58 + 2);
              }
              *v68 = v28;
            }
            if ( *((_QWORD *)v17 + 104) || *((_DWORD *)v17 + 264) )
            {
              *((_DWORD *)v27 + 42) |= 0x80000u;
            }
          }
        }
        if ( DestinationString.Buffer )
        {
          GreDeleteFastMutex((char *)DestinationString.Buffer);
        }
        goto LABEL_58;
      }
      v23 = (ULONG64)v63;
      if ( (unsigned __int64)v63 >= MmUserProbeAddress )
      {
        v23 = MmUserProbeAddress;
      }
      v24 = *(_DWORD *)v23;
      v57 = *(_DWORD *)v23;
      *(_DWORD *)&SourceString.Length = *(_DWORD *)v23;
      v25 = *(WCHAR **)(v23 + 8);
      SourceString.Buffer = v25;
      if ( ((unsigned __int8)v25 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v26 = (ULONG64)v25 + (unsigned __int16)v24 + 2;
      if ( v26 <= (unsigned __int64)v25 || v26 >= MmUserProbeAddress )
      {
        ExRaiseAccessViolation();
      }
      if ( (unsigned __int16)v24 > HIWORD(v57) )
      {
        if ( (v24 & 1) == 0 )
        {
          goto LABEL_39;
        }
      }
      else if ( (v24 & 1) == 0 )
      {
        DestinationString.MaximumLength = v24;
        DestinationString.Length = v24;
        v65 = (char *)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v24, 1886221394LL);
        DestinationString.Buffer = (PWCH)v65;
        if ( v65 )
        {
          RtlCopyUnicodeString(&DestinationString, &SourceString);
          p_DestinationString = &DestinationString;
        }
        else
        {
          v16 = -1073741801;
        }
        v17 = Object;
        v21 = v64;
        v22 = v60;
        goto LABEL_41;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1183);
LABEL_39:
      ExRaiseAccessViolation();
    }
    v17 = Object;
    if ( KeGetCurrentThread() == *((struct _KTHREAD **)Object + 5) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v32 = 0;
      }
      v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 20520),
          3u,
          1u,
          0x26u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      v16 = -1073741637;
      goto LABEL_58;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v35 = 0;
    }
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v37 + 20520),
        3u,
        1u,
        0x27u,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
    }
    ++*((_DWORD *)v17 + 276);
    RIMUnlockExclusive(v18);
    UserSessionSwitchLeaveCritWithNonPaged(v39, v38, v40);
    KeWaitForSingleObject(*((PVOID *)v17 + 137), UserRequest, 0, 0, 0LL);
    v43 = W32GetUserSessionState(v42, v41);
    v44 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v43,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v43 + 16) = v44;
    if ( !v44 )
    {
LABEL_99:
      RIMLockExclusive((PULONG_PTR)v17 + 13);
      v16 = -2147483631;
LABEL_58:
      RIMUnlockExclusive((unsigned __int64 *)v17 + 13);
      ObfDereferenceObject(v17);
      goto LABEL_108;
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v44 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v44 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v44);
      if ( !CurrentProcessWin32Process
        || (v45 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL), (v48 = v45 & CurrentProcessWin32Process) == 0)
        || *(_BYTE *)(v48 + 1204) != 1 )
      {
LABEL_98:
        v17 = Object;
        goto LABEL_99;
      }
      v49 = 1;
    }
    else
    {
      v49 = 0;
    }
    if ( v49 )
    {
      while ( 1 )
      {
        v50 = *(__int64 **)(v43 + 20896);
        if ( !v50 )
        {
          break;
        }
        *(_QWORD *)(v43 + 20896) = v50[2];
        v50[2] = 0LL;
        if ( !*(_DWORD *)(*v50 + 8) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
        }
        HMUnlockObject(*v50, v45, v46);
      }
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v43 + 20928));
      DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v43 + 20912));
    }
    goto LABEL_98;
  }
  v16 = -1073741816;
LABEL_108:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v54 = 0;
  }
  v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v54,
      v55,
      *(void **)(v56 + 20520),
      4u,
      1u,
      0x29u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v16);
  }
  return (unsigned int)v16;
}
