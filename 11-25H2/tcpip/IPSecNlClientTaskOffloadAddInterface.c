/*
 * XREFs of IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 *     WfpPoolAllocQualified @ 0x1400E207C (WfpPoolAllocQualified.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140109DC8 (IPSecSearchItomInterfaceOnLuid.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140118A0C (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     IPSecDeRefItomIf @ 0x14011A930 (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x14011D888 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecAcquireLockItomIf @ 0x140128FCC (IPSecAcquireLockItomIf.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14014054C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     IPSecStoreNlInterface @ 0x14018B22C (IPSecStoreNlInterface.c)
 *     IPSecTraceCapabilitiesV1 @ 0x14018F1C0 (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x14018F55C (IPSecTraceCapabilitiesV2.c)
 */

void __fastcall IPSecNlClientTaskOffloadAddInterface(__int64 *a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rax
  int v6; // r14d
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // ecx
  PDEVICE_OBJECT v15; // rcx
  __int64 v16; // rcx
  _OWORD *v17; // r9
  __int64 v18; // r8
  char v19; // dl
  char v20; // cl
  __int64 *v21; // rax
  __int64 v22; // [rsp+20h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  struct _LOCK_STATE_EX v24; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+50h] BYREF

  v2 = *a1;
  *(_WORD *)&v24.OldIrql = 0;
  v24.Flags = 0;
  v3 = a1[1];
  v25 = 0LL;
  v6 = *(_DWORD *)(v3 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !gItomIfdbInitialized )
  {
    WfpReportSysErrorAsNtStatus((__int64)a1, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741823);
    return;
  }
  if ( WfpPoolAllocQualified(216LL, 64LL, 1299149897LL, &v25) )
    goto LABEL_26;
  v8 = v25;
  *(_DWORD *)(v25 + 24) = 0;
  _InterlockedAdd((volatile signed __int32 *)(v8 + 24), 1u);
  v9 = v25;
  KeInitializeSpinLock((PKSPIN_LOCK)(v25 + 16));
  *(_DWORD *)(v9 + 152) = 1;
  *(_QWORD *)(v9 + 160) = 0LL;
  *(_DWORD *)(v9 + 168) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 176), SynchronizationEvent, 0);
  *(_QWORD *)(v9 + 40) = v9 + 32;
  *(_QWORD *)(v9 + 32) = v9 + 32;
  *(_DWORD *)(v9 + 56) = v6;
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
      MicrosoftTelemetryAssertTriggeredArgsMsgKM((int)"ipsec.dll", v14, 0, (__int64)"unexpected protocol");
      gUnexpectedStateTelemFired = 1;
    }
    IPSecAcquireLockItomIf(v11, &LockHandle);
    IPSecStoreNlInterface(v11, a1[1], *(_WORD *)(v2 + 40));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids, v6);
    }
    WfpReportSysErrorAsNtStatus((__int64)v15, (int)"IPSecNlClientTaskOffloadAddInterface", -1073741271);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &v24);
LABEL_26:
    if ( v25 )
      IPSecDeRefItomIf(v7, (__int64)&v25);
    return;
  }
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v24);
  v16 = *(_QWORD *)(a2 + 40);
  v17 = (_OWORD *)(v16 + 192);
  v18 = v16 + 132;
  if ( *(_BYTE *)(v16 + 81) < 2u )
    v17 = 0LL;
  if ( byte_14022FA37 )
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
  *(_DWORD *)(v9 + 84) = 0;
  IPSecSetOffloadInterfaceParams(v16, 0, v18, v17, v19, v16, 1, a1[1], *(_WORD *)(v2 + 40), v9);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    LODWORD(v22) = dword_14022F724;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
      v6,
      v22);
  }
  IPSecTraceCapabilitiesV1(v9);
  IPSecTraceCapabilitiesV2(v9);
  WfpAcquireFastWriteLock(&gItomIfdbLock, &v24);
  v21 = (__int64 *)qword_14022FA28;
  if ( *(__int64 **)qword_14022FA28 != &gIPSecItomIfDb )
    __fastfail(3u);
  *(_QWORD *)v9 = &gIPSecItomIfDb;
  *(_QWORD *)(v9 + 8) = v21;
  *v21 = v9;
  qword_14022FA28 = v9;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &v24);
}
