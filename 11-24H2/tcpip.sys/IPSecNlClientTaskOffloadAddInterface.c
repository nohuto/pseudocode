/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecDeRefItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     IPSecSetOffloadInterfaceParams
 *     IPSecStoreNlInterface
 *     IPSecTraceCapabilitiesV1
 *     IPSecTraceCapabilitiesV2
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpPoolAllocQualified
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 *a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rax
  int v6; // r14d
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rax
  KSPIN_LOCK *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned int v14; // ecx
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  char v19; // dl
  char v20; // cl
  KSPIN_LOCK **v21; // rax
  __int64 v22; // [rsp+20h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  _LOCK_STATE_EX v24; // [rsp+B0h] [rbp+40h] BYREF
  KSPIN_LOCK *v25; // [rsp+C0h] [rbp+50h] BYREF

  v2 = *a1;
  *(_WORD *)&v24.OldIrql = 0;
  v24.Flags = 0;
  v3 = a1[1];
  v25 = 0LL;
  v6 = *(_DWORD *)(v3 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus((__int64)a1, "IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  if ( WfpPoolAllocQualified(0xD8uLL, POOL_FLAG_NON_PAGED, 0x4D6F7449u, &v25) )
  {
    goto LABEL_26;
  }
  v8 = (volatile signed __int32 *)v25;
  *((_DWORD *)v25 + 6) = 0;
  _InterlockedAdd(v8 + 6, 1u);
  v9 = v25;
  KeInitializeSpinLock(v25 + 2);
  *((_DWORD *)v9 + 38) = 1;
  v9[20] = 0LL;
  *((_DWORD *)v9 + 42) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 22), SynchronizationEvent, 0);
  v9[5] = (KSPIN_LOCK)(v9 + 4);
  v9[4] = (KSPIN_LOCK)(v9 + 4);
  *((_DWORD *)v9 + 14) = v6;
  WfpAcquireFastReadLock(&gItomIfdbLock, &v24);
  v10 = IPSecSearchItomInterfaceOnLuid((_QWORD *)(a1[1] + 16));
  v11 = (__int64)v10;
  if ( v10 )
  {
    v12 = v10[9];
    v13 = v10[8];
    v14 = *(unsigned __int16 *)(v2 + 40);
    if ( v14 == 2 )
    {
      if ( v13 && !gInvalidNLIFv4StateV4TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV4 invalid state for adding v4; should be NULL but object was found");
        gInvalidNLIFv4StateV4TelemFired = 1;
      }
      if ( !v12 && !gInvalidNLIFv6StateV4TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV6 invalid state for adding v4; should already be created but is NULL");
        gInvalidNLIFv6StateV4TelemFired = 1;
      }
    }
    else if ( v14 == 23 )
    {
      if ( !v13 && !gInvalidNLIFv4StateV6TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV4 invalid state for adding v6; should already be created but is NULL");
        gInvalidNLIFv4StateV6TelemFired = 1;
      }
      if ( v12 && !gInvalidNLIFv6StateV6TelemFired )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"nlIfV6 invalid state for adding v6; should be NULL but object was found");
        gInvalidNLIFv6StateV6TelemFired = 1;
      }
    }
    else if ( !gUnexpectedStateTelemFired )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM("ipsec.dll", v14, 0, (__int64)"unexpected protocol");
      gUnexpectedStateTelemFired = 1;
    }
    IPSecAcquireLockItomIf(v11, &LockHandle);
    IPSecStoreNlInterface(v11, a1[1], *(_WORD *)(v2 + 40));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v6);
    }
    WfpReportSysErrorAsNtStatus((__int64)v15, "IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v24);
LABEL_26:
    if ( v25 )
    {
      IPSecDeRefItomIf(v7, (PVOID *)&v25);
    }
    return;
  }
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v24);
  v16 = *(_QWORD *)(a2 + 40);
  v17 = v16 + 192;
  v18 = v16 + 132;
  if ( *(_BYTE *)(v16 + 81) < 2u )
  {
    v17 = 0LL;
  }
  if ( byte_14022FB63 )
  {
    v19 = 1;
    LOBYTE(v16) = 1;
  }
  else
  {
    v20 = *(_BYTE *)(v16 + 188);
    v19 = v20 & 4;
    LOBYTE(v16) = v20 & 2;
  }
  *((_DWORD *)v9 + 21) = 0;
  IPSecSetOffloadInterfaceParams(v16, 0, v18, v17, v19, v16, 1, a1[1], *(_WORD *)(v2 + 40), (__int64)v9);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    LODWORD(v22) = dword_14022F844;
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v6, v22);
  }
  IPSecTraceCapabilitiesV1((unsigned int *)v9);
  IPSecTraceCapabilitiesV2((__int64)v9);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v24);
  v21 = (KSPIN_LOCK **)qword_14022FB58;
  if ( *(__int64 **)qword_14022FB58 != &gIPSecItomIfDb )
  {
    __fastfail(3u);
  }
  *v9 = (KSPIN_LOCK)&gIPSecItomIfDb;
  v9[1] = (KSPIN_LOCK)v21;
  *v21 = v9;
  qword_14022FB58 = (__int64)v9;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v24);
}
