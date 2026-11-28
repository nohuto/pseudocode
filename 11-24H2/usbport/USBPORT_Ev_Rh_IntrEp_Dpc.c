/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x18001C5E4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_GetRootHubPdoExt @ 0x18001D600 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_FlushRhCallbacks @ 0x180031628 (USBPORT_FlushRhCallbacks.c)
 *     MPRH_EnableIrq @ 0x180038E24 (MPRH_EnableIrq.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Dpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _LIST_ENTRY **SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v7; // rsi
  __int64 RootHubPdoExt; // rax
  __int64 v9; // r8
  __int64 v10; // r14
  ULONG_PTR v11; // r15
  KIRQL v12; // al
  __int64 v13; // rbx
  KIRQL v14; // bl
  const wchar_t *v15; // r9
  const wchar_t *v16; // rax
  __int64 v17; // r8
  unsigned __int16 v18; // dx
  __int64 v19; // rdx
  __int64 TimeStampInMicroSeconds; // [rsp+50h] [rbp-58h] BYREF
  __int64 v22; // [rsp+58h] [rbp-50h]
  __int64 v23; // [rsp+60h] [rbp-48h]

  TimeStampInMicroSeconds = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v7 = DeferredContext[8];
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(DeferredContext);
  v9 = DeferredContext[8];
  v10 = RootHubPdoExt;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v19 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v19 = 1129333874;
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = RootHubPdoExt;
  }
  if ( RootHubPdoExt )
  {
    v11 = USBPORT_EndpointFromHandle((ULONG_PTR)SystemArgument1);
    USBPORT_AssertSig(v11, *(_DWORD *)(v11 + 16), 0x50456368u);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_DWORD *)(v11 + 504) == 3 )
      *(_DWORD *)(v11 + 504) = 2;
    v13 = *(_QWORD *)(v7 + 4856);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v12);
    if ( v13 != v7 + 4856
      && (*(_DWORD *)(v7 + 1320) & 0x10) != 0
      && !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 1112), 1, 0) )
    {
      USBPORT_FlushRhCallbacks(DeferredContext);
    }
    USBPORT_Rh_IntrEp_Worker(DeferredContext, v11);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_QWORD *)(v7 + 4856) != v7 + 4856 )
      MPRH_EnableIrq(v7, 1LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v14);
    USBPORT_DereferenceEndpoint((__int64)DeferredContext, SystemArgument1);
    USBPORT_Core_UnlinkAndFreeIoRequest(SystemArgument2);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v22 = USBPort_GetTimeStampInMicroSeconds();
      v15 = L"RHINTREP";
      v23 = v22 - TimeStampInMicroSeconds;
      v16 = L"RHINTREP";
      v17 = 0x7FFFLL;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v17;
      }
      while ( v17 );
      if ( v17 )
      {
        v18 = 2 * (0x7FFF - v17);
      }
      else
      {
        LODWORD(v15) = 0;
        v18 = 0;
      }
      if ( v17 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)DeferredContext,
          (unsigned int)&TimeStampInMicroSeconds,
          v17,
          (_DWORD)v15,
          v18);
    }
  }
  else
  {
    USBPORT_Core_UnlinkAndFreeIoRequest(SystemArgument2);
  }
}
