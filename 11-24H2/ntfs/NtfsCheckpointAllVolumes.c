/*
 * XREFs of NtfsCheckpointAllVolumes @ 0x14019E840
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1400FE6B0 (NtfsTelemetryDelayedBootEvents.c)
 *     IoPerfCleanupPeriodicData @ 0x14019ED5C (IoPerfCleanupPeriodicData.c)
 *     IoPerfPrepareToSendData @ 0x14019EFA0 (IoPerfPrepareToSendData.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 */

__int64 NtfsCheckpointAllVolumes()
{
  char v0; // r14
  __int64 *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r15
  ULONG_PTR v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // rcx
  __int64 v8; // rbx
  ULONGLONG UnbiasedInterruptTime; // rsi
  char v10; // bl
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v14; // r10
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  char v17; // al
  __int128 *v18; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v21; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v22[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h]
  __int64 v24[3]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v25[164]; // [rsp+88h] [rbp-80h] BYREF

  v23 = 0LL;
  v0 = 0;
  LOBYTE(v21) = 0;
  memset(&v22[8], 0, 32);
  memset(v24, 0, sizeof(v24));
  if ( qword_140099948 )
  {
    v1 = &v24[1];
    *(_OWORD *)&v24[1] = *(_OWORD *)qword_140099948;
  }
  else
  {
    v1 = 0LL;
  }
  v24[0] = (__int64)v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v2, (__int64)&WORKITEM_START, v24[0], v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1400998F8, 1);
  *(_QWORD *)v22 = v25;
  memset(v25, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v22) )
    *(_WORD *)(*(_QWORD *)v22 + 2LL) = 648;
  v5 = NtfsInitializeTopLevelIrp((__int64)&v22[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v25, v5);
  v25[4] |= 0x200u;
  while ( 1 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = _InterlockedExchangeAdd64(&qword_140099D88, 0LL);
    if ( !v7 || MEMORY[0xFFFFF78000000320] < v7 )
      break;
    if ( v7 == _InterlockedCompareExchange64(&qword_140099D88, 0LL, v7) )
    {
      v25[4] |= 0x400u;
      v0 = 1;
      qword_140099D90 = v7;
      break;
    }
  }
  v8 = MEMORY[0xFFFFF78000000014];
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( v8 + 36000000000LL < qword_140099508 || v8 - qword_140099508 > qword_140099530 )
    byte_140099528 = 1;
  if ( UnbiasedInterruptTime - qword_140099510 > qword_140099538 )
    byte_140099529 = 1;
  if ( UnbiasedInterruptTime - qword_140099518 > qword_140099540 )
    byte_14009952A = 1;
  if ( (unsigned int)dword_1400961F0 <= 4
    || (v17 = tlgKeywordOn((__int64)&dword_1400961F0, 1LL), byte_140098C99 = 1, !v17) )
  {
    byte_140098C99 = 0;
  }
  IoPerfPrepareToSendData(dword_140099DE4);
  NtfsForEachVcb((unsigned int)v25, 0, 0, (unsigned int)NtfsCheckpointAllVolumesWorker, (__int64)&v21, 1);
  if ( byte_140099528 )
  {
    qword_140099508 = v8;
    qword_140099520 = v6;
    byte_140099528 = 0;
    if ( !byte_14009952B )
    {
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDelayedBootEvents();
      byte_14009952B = 1;
      qword_140099530 = 864000000000LL;
    }
  }
  if ( byte_140099529 )
  {
    qword_140099510 = UnbiasedInterruptTime;
    byte_140099529 = 0;
  }
  if ( byte_14009952A )
  {
    qword_140099518 = UnbiasedInterruptTime;
    byte_14009952A = 0;
  }
  IoPerfCleanupPeriodicData();
  v10 = _InterlockedExchangeAdd(&dword_1400998F8, 0);
  NtfsCleanupIrpContext((__int64)v25, 1);
  if ( !(_BYTE)v21 && (v10 & 6) == 0 || byte_14009993C )
    goto LABEL_24;
  if ( _InterlockedExchange(&dword_140099938, 0) != 1 )
  {
    if ( (v10 & 4) == 0 )
    {
LABEL_24:
      _InterlockedExchange(&dword_1400998F8, 0);
      goto LABEL_25;
    }
    _InterlockedExchange(&dword_1400998F8, 5);
    v11 = v24[0];
    if ( v24[0] )
    {
      v15 = *(_OWORD *)v24[0];
      goto LABEL_54;
    }
LABEL_55:
    v18 = 0LL;
    qword_140099948 = 0LL;
    goto LABEL_56;
  }
  v14 = (v10 & 2) != 0 ? 0x1C9C380 : 0;
  qword_140099D80 = MEMORY[0xFFFFF78000000320] - (v14 - 50000000) / (unsigned int)dword_1400996B0;
  _InterlockedExchange(&dword_1400998F8, 0);
  if ( v24[0] )
  {
    v16 = *(_OWORD *)v24[0];
    qword_140099900 = (__int64)&xmmword_140099908;
    xmmword_140099908 = v16;
  }
  else
  {
    qword_140099900 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v14 - 50000000), 0, (v10 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v10 & 4) == 0 || (_InterlockedExchange(&dword_1400998F8, 5) & 1) != 0 )
    goto LABEL_25;
  if ( !v24[0] )
    goto LABEL_55;
  v15 = *(_OWORD *)v24[0];
LABEL_54:
  v18 = &xmmword_140099950;
  qword_140099948 = (__int64)&xmmword_140099950;
  xmmword_140099950 = v15;
LABEL_56:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer(v11, (__int64)&WORKITEM_QUEUE, (__int64)v18, v12, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_140099918, CriticalWorkQueue);
LABEL_25:
  if ( v0 )
  {
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    if ( NtfsMcbCleanupDelayed )
    {
      if ( PoolType == PagedPool && !NtfsMcbCleanupInProgress )
      {
        KeAcquireGuardedMutex(&NtfsMcbMutex);
        if ( NtfsMcbCleanupDelayed && !NtfsMcbCleanupInProgress )
        {
          NtfsMcbCleanupInProgress = 1;
          ExQueueWorkItem(&NtfsMcbWorkItem, CriticalWorkQueue);
        }
        KeReleaseGuardedMutex(&NtfsMcbMutex);
      }
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer(v11, (__int64)&WORKITEM_COMPLETE, v24[0], v12, (__int64)Dpca);
  }
  return IoClearActivityIdThread(v4);
}
