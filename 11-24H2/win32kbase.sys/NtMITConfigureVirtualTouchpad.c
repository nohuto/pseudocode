/*
 * XREFs of NtMITConfigureVirtualTouchpad
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?GetInstance@VirtualTouchpadProcessor@@SAPEAV1@_N@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITConfigureVirtualTouchpad(volatile void *Source, volatile void *a2)
{
  volatile void *v3; // r14
  __int64 UserSessionState; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  ULONG v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _OWORD *v17; // rcx
  VirtualTouchpadProcessor *Instance; // rax
  NTSTATUS v19; // eax
  int Destination; // [rsp+20h] [rbp-188h] BYREF
  _DWORD Sourcea[11]; // [rsp+24h] [rbp-184h] BYREF
  _OWORD v23[10]; // [rsp+50h] [rbp-158h] BYREF
  _OWORD v24[10]; // [rsp+F0h] [rbp-B8h] BYREF

  v3 = Source;
  UserSessionState = W32GetUserSessionState(Source, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  v8 = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      v9 = *(__int64 **)(UserSessionState + 20896);
      if ( !v9 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v9[2];
      v9[2] = 0LL;
      if ( !*(_DWORD *)(*v9 + 8) )
      {
        Destination = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v9, v6, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Sourcea[0] = 0;
  memset(v24, 0, 0x98uLL);
  if ( !IsInputThread(v11, v10, v12) )
  {
    v13 = 5;
LABEL_10:
    UserSetLastError(v13);
    goto LABEL_18;
  }
  Destination = 0;
  RtlCopyFromUser(&Destination, v3, 4uLL);
  Sourcea[0] = Destination;
  memset(v23, 0, 0x98uLL);
  RtlCopyFromUser(v23, a2, 0x98uLL);
  v17 = v24;
  v24[0] = v23[0];
  v24[1] = v23[1];
  v24[2] = v23[2];
  v24[3] = v23[3];
  v24[4] = v23[4];
  v24[5] = v23[5];
  v24[6] = v23[6];
  v24[7] = v23[7];
  v24[8] = v23[8];
  *(_QWORD *)&v24[9] = *(_QWORD *)&v23[9];
  LOBYTE(v17) = 1;
  Instance = VirtualTouchpadProcessor::GetInstance((__int64)v17, 128LL);
  if ( !Instance )
  {
    v19 = STATUS_NO_MEMORY;
LABEL_14:
    v13 = RtlNtStatusToDosError(v19);
    goto LABEL_10;
  }
  v19 = VirtualTouchpadProcessor::ConfigureVirtualTouchpad(
          Instance,
          (struct VPTP_ID *)Sourcea,
          (const struct tagVIRTUAL_PTP_CONFIG *)v24);
  if ( v19 < 0 )
  {
    goto LABEL_14;
  }
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v3, Sourcea, 4uLL);
  v8 = 1;
LABEL_18:
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v8;
}
