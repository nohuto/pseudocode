/*
 * XREFs of RIMUnregisterForInput
 * Callers:
 *     ?CleanupHandles@CRIMBase@@IEAAXXZ
 *     NtRIMUnregisterForInput
 *     RIMRegisterForInputWithCallbacks
 *     RIMUnregisterCurrentProcessForInput
 * Callees:
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMCloseDev
 *     RIMDeleteAllAsyncWorkNotificationItems
 *     rimDoRimDevChange
 *     RIMFreeAllQueuedCompleteFrames
 *     rimFreeAllUserMem
 *     RIMFreeSpecificDev
 *     RIMHandlePowerDeviceRemoval
 *     RIMLockExclusive
 *     rimOnPnpRemoveComplete
 *     rimRemoveFromObTrackList
 *     rimResetPnpRemovePendingStateBits
 *     RIMSignalAllDispositionWaiters
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     RIMUnlockExclusive
 *     RIMUnRegisterForInputDeviceTypeClassNotifications
 *     RtlCopyVolatileMemory
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMUnregisterForInput(char *a1)
{
  char v2; // di
  char v3; // r14
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  int v6; // r12d
  char v7; // r14
  char v8; // r15
  char *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r14
  _DWORD *v12; // r15
  int v13; // eax
  struct _KTHREAD *v14; // rcx
  _QWORD *v15; // r12
  void *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // r15
  __int64 v21; // r8
  __int64 v22; // r8
  unsigned int v23; // r15d
  char **v24; // r14
  _DWORD *v25; // r13
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  HANDLE *v29; // r14
  volatile void *v30; // rcx
  char *v31; // rcx
  char *v32; // rcx
  void *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // di
  char v38; // r14
  __int64 v39; // rax
  __int64 v41; // [rsp+40h] [rbp-78h]
  PVOID Object; // [rsp+58h] [rbp-60h] BYREF
  __int64 v43; // [rsp+60h] [rbp-58h]
  unsigned __int64 *v44; // [rsp+68h] [rbp-50h]
  unsigned __int64 *v45; // [rsp+70h] [rbp-48h]
  _OWORD Source[4]; // [rsp+78h] [rbp-40h] BYREF

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v2 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v2 = 0;
  }
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x5Eu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v6 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v6 >= 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v5);
      v9 = (char *)Object;
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v10 + 20520),
        4u,
        1u,
        0x5Fu,
        (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
        Object);
    }
    else
    {
      v9 = (char *)Object;
    }
    v45 = (unsigned __int64 *)(v9 + 104);
    RIMLockExclusive((PULONG_PTR)v9 + 13);
    v44 = (unsigned __int64 *)(v9 + 760);
    RIMLockExclusive((PULONG_PTR)v9 + 95);
    v9[80] = 1;
    RIMFreeAllQueuedCompleteFrames((__int64)v9);
    v11 = *((_QWORD *)v9 + 53);
    *((_QWORD *)v9 + 53) = 0LL;
    while ( v11 )
    {
      v43 = v11;
      v12 = (_DWORD *)(v11 + 168);
      v13 = *(_DWORD *)(v11 + 168);
      if ( (v13 & 0x10) != 0 )
      {
        if ( (v13 & 0x20) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2784);
        }
        *v12 &= ~0x10u;
        v14 = *(struct _KTHREAD **)(v11 + 296);
        if ( !v14 || (v9 = (char *)Object, v14 == KeGetCurrentThread()) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2788);
        }
        KeSetEvent(*(PRKEVENT *)(v11 + 336), 1, 0);
      }
      v15 = (_QWORD *)(v11 + 232);
      v16 = *(void **)(v11 + 232);
      if ( (*v12 & 0x20) != 0 )
      {
        if ( v16 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2810);
        }
      }
      else if ( v16 )
      {
        IoUnregisterPlugPlayNotification(v16);
        *v15 = 0LL;
        ObfDereferenceObject(*(PVOID *)(v11 + 32));
      }
      RIMCloseDev(v11);
      v19 = (_QWORD *)(v11 + 40);
      v11 = *(_QWORD *)(v11 + 40);
      *v19 = 0LL;
      if ( (*v12 & 0x2000) != 0 )
      {
        RIMHandlePowerDeviceRemoval(v43, v17, v18);
      }
      else
      {
        rimResetPnpRemovePendingStateBits(v43, v17);
        *v12 |= 8u;
        v20 = v43;
        rimOnPnpRemoveComplete((__int64)v9, v43, v21);
        if ( *v15 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2829);
        }
        rimDoRimDevChange((__int64)v9, v20, 3LL);
        RIMFreeSpecificDev((struct RawInputManagerObject *)v9, v20, v22);
      }
    }
    v23 = 0;
    v24 = (char **)(v9 + 312);
    v25 = v9 + 296;
    do
    {
      v6 = RIMUnRegisterForInputDeviceTypeClassNotifications((__int64)v9, v23);
      if ( !*v25 && *v24 )
      {
        GreDeleteFastMutex(*v24);
        *v24 = 0LL;
      }
      ++v23;
      ++v25;
      ++v24;
    }
    while ( v23 <= 2 );
    rimFreeAllUserMem((RTL_AVL_TABLE *)v9, v26, v27, v28);
    if ( v9[776] )
    {
      v29 = (HANDLE *)(v9 + 840);
      if ( *((_QWORD *)v9 + 105) )
      {
        Source[0] = 0xC0000128uLL;
        if ( *((_DWORD *)v9 + 212) )
        {
          v30 = (volatile void *)*((_QWORD *)v9 + 109);
          if ( (unsigned __int64)v30 >= MmUserProbeAddress )
          {
            v30 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v30, Source, 0x10uLL);
        }
        else
        {
          *(_OWORD *)*((_QWORD *)v9 + 109) = Source[0];
        }
        ZwSetEvent(*v29, 0LL);
        ZwClose(*v29);
      }
    }
    v31 = (char *)*((_QWORD *)v9 + 52);
    if ( v31 )
    {
      GreDeleteFastMutex(v31);
      *((_QWORD *)v9 + 52) = 0LL;
    }
    v32 = (char *)*((_QWORD *)v9 + 12);
    if ( v32 )
    {
      GreDeleteFastMutex(v32);
      *((_QWORD *)v9 + 12) = 0LL;
      *((_DWORD *)v9 + 22) = 0;
    }
    ZwCancelTimer(*((HANDLE *)v9 + 42), 0LL);
    ZwClose(*((HANDLE *)v9 + 42));
    *((_QWORD *)v9 + 42) = -1LL;
    ZwClose(*((HANDLE *)v9 + 43));
    *((_QWORD *)v9 + 43) = -1LL;
    v9[81] = 1;
    RIMLockExclusive((PULONG_PTR)v9 + 44);
    v9[10] = 1;
    v33 = (void *)*((_QWORD *)v9 + 46);
    if ( v33 != (void *)-1LL )
    {
      ZwClose(v33);
      *((_QWORD *)v9 + 46) = -1LL;
    }
    RIMDeleteAllAsyncWorkNotificationItems((__int64)v9);
    RIMUnlockExclusive((unsigned __int64 *)v9 + 44);
    rimRemoveFromObTrackList((__int64)v9, v34);
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v9, v35, v36);
    RIMSignalAllDispositionWaiters((__int64)v9);
    RIMUnlockExclusive(v44);
    RIMUnlockExclusive(v45);
    ObfDereferenceObject(v9);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v37 = 0;
  }
  v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v39 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v5);
    LODWORD(v41) = v6;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v37,
      v38,
      *(void **)(v39 + 20520),
      4u,
      1u,
      0x60u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v41);
  }
  return (unsigned int)v6;
}
