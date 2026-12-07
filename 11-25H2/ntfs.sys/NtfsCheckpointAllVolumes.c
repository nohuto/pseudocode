/*
 * XREFs of NtfsCheckpointAllVolumes
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IoPerfCleanupPeriodicData
 *     IoPerfPrepareToSendData
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsTelemetryDelayedBootEvents
 *     NtfsTelemetryGuard
 *     NtfsUpdateIrpContextWithTopLevel
 */

void NtfsCheckpointAllVolumes()
{
  char v0; // r14
  const GUID *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r9
  const GUID *v4; // r15
  ULONG_PTR v5; // rax
  signed __int64 v6; // rcx
  ULONGLONG UnbiasedInterruptTime; // rsi
  char v8; // bl
  const GUID *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  char v14; // al
  const GUID *v15; // r8
  PKDPC Dpc; // [rsp+28h] [rbp-E0h]
  PKDPC Dpca; // [rsp+28h] [rbp-E0h]
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v19[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h]
  const GUID *v21[3]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v22[164]; // [rsp+88h] [rbp-80h] BYREF

  v20 = 0LL;
  v0 = 0;
  LOBYTE(v18) = 0;
  memset(&v19[8], 0, 32);
  memset(v21, 0, sizeof(v21));
  if ( qword_140099908 )
  {
    v1 = (const GUID *)&v21[1];
    *(_OWORD *)&v21[1] = *(_OWORD *)qword_140099908;
  }
  else
  {
    v1 = 0LL;
  }
  v21[0] = v1;
  v4 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpc) = 1;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, v21[0], v3, (__int64)Dpc);
  }
  _InterlockedExchange(&dword_1400998B8, 1);
  *(_QWORD *)v19 = v22;
  memset(v22, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v19) )
  {
    *(_WORD *)(*(_QWORD *)v19 + 2LL) = 648;
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)&v19[8], 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v22, v5);
  v22[4] |= 0x200u;
  while ( 1 )
  {
    v6 = _InterlockedExchangeAdd64(&qword_140099D48, 0LL);
    if ( !v6 || (__int64)SharedUserData.TickCountQuad < v6 )
    {
      break;
    }
    if ( v6 == _InterlockedCompareExchange64(&qword_140099D48, 0LL, v6) )
    {
      v22[4] |= 0x400u;
      v0 = 1;
      qword_140099D50 = v6;
      break;
    }
  }
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart + 36000000000LL < qword_1400994C8
    || *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_1400994C8 > qword_1400994F0 )
  {
    byte_1400994E8 = 1;
  }
  if ( UnbiasedInterruptTime - qword_1400994D0 > qword_1400994F8 )
  {
    byte_1400994E9 = 1;
  }
  if ( UnbiasedInterruptTime - qword_1400994D8 > qword_140099500 )
  {
    byte_1400994EA = 1;
  }
  if ( (unsigned int)dword_1400961F0 <= 4
    || (v14 = tlgKeywordOn((__int64)&dword_1400961F0, 1LL), byte_140098C59 = 1, !v14) )
  {
    byte_140098C59 = 0;
  }
  IoPerfPrepareToSendData(dword_140099DA4);
  NtfsForEachVcb(
    (__int64)v22,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckpointAllVolumesWorker,
    (__int64)&v18,
    1);
  if ( byte_1400994E8 )
  {
    qword_1400994C8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    qword_1400994E0 = SharedUserData.TickCountQuad;
    byte_1400994E8 = 0;
    if ( !byte_1400994EB )
    {
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryDelayedBootEvents();
      }
      byte_1400994EB = 1;
      qword_1400994F0 = 864000000000LL;
    }
  }
  if ( byte_1400994E9 )
  {
    qword_1400994D0 = UnbiasedInterruptTime;
    byte_1400994E9 = 0;
  }
  if ( byte_1400994EA )
  {
    qword_1400994D8 = UnbiasedInterruptTime;
    byte_1400994EA = 0;
  }
  IoPerfCleanupPeriodicData();
  v8 = _InterlockedExchangeAdd(&dword_1400998B8, 0);
  NtfsCleanupIrpContext((__int64)v22, 1);
  if ( !(_BYTE)v18 && (v8 & 6) == 0 || byte_1400998FC )
  {
    goto LABEL_24;
  }
  if ( _InterlockedExchange(&dword_1400998F8, 0) != 1 )
  {
    if ( (v8 & 4) == 0 )
    {
LABEL_24:
      _InterlockedExchange(&dword_1400998B8, 0);
      goto LABEL_25;
    }
    _InterlockedExchange(&dword_1400998B8, 5);
    v9 = v21[0];
    if ( v21[0] )
    {
      v12 = (__int128)*v21[0];
      goto LABEL_54;
    }
LABEL_55:
    v15 = 0LL;
    qword_140099908 = 0LL;
    goto LABEL_56;
  }
  v11 = (v8 & 2) != 0 ? 0x1C9C380 : 0;
  qword_140099D40 = SharedUserData.TickCountQuad - (v11 - 50000000) / (unsigned int)dword_140099670;
  _InterlockedExchange(&dword_1400998B8, 0);
  if ( v21[0] )
  {
    v13 = (__int128)*v21[0];
    qword_1400998C0 = (__int64)&xmmword_1400998C8;
    xmmword_1400998C8 = v13;
  }
  else
  {
    qword_1400998C0 = 0LL;
  }
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)(v11 - 50000000), 0, (v8 & 2) != 0 ? 100 : 200, &::Dpc);
  if ( (v8 & 4) == 0 || (_InterlockedExchange(&dword_1400998B8, 5) & 1) != 0 )
  {
    goto LABEL_25;
  }
  if ( !v21[0] )
  {
    goto LABEL_55;
  }
  v12 = (__int128)*v21[0];
LABEL_54:
  v15 = (const GUID *)&xmmword_140099910;
  qword_140099908 = (__int64)&xmmword_140099910;
  xmmword_140099910 = v12;
LABEL_56:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Dpca) = 1;
    McTemplateK0pq_EtwWriteTransfer((__int64)v9, &WORKITEM_QUEUE, v15, v10, (__int64)Dpca);
  }
  ExQueueWorkItem(&stru_1400998D8, CriticalWorkQueue);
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
    McTemplateK0pq_EtwWriteTransfer((__int64)v9, &WORKITEM_COMPLETE, v21[0], v10, (__int64)Dpca);
  }
  IoClearActivityIdThread(v4);
}
