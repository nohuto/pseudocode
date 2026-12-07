/*
 * XREFs of NtfsProcessRepairQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsFreeRepairItem
 *     NtfsRepairItem
 *     NtfsRepairWriteResumedEvent
 *     NtfsSetCancelRoutine
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  KIRQL v2; // r14
  int v3; // eax
  __int64 v4; // rdi
  int v5; // esi
  _OWORD *v6; // rax
  const GUID *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  const GUID *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 *v15; // rax
  int v16; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  PMESSAGE_RESOURCE_ENTRY v18; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v20[24]; // [rsp+40h] [rbp-20h] BYREF

  KeEnterCriticalRegion();
  *((_QWORD *)StartContext + 691) = KeGetCurrentThread();
  if ( !byte_140099F15 )
  {
    v18 = 0LL;
    byte_140099F15 = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v18) >= 0;
  }
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    memset(v20, 0, sizeof(v20));
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 692);
    if ( *((_DWORD *)StartContext + 1390) )
    {
      goto LABEL_12;
    }
    *((_DWORD *)StartContext + 1391) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)StartContext + 232);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
    {
      KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
    {
      KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
    }
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
      KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, &Timeout);
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 692);
      v3 = *((_DWORD *)StartContext + 1391);
    }
    while ( (v3 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1390) )
    {
      break;
    }
    *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FF;
LABEL_12:
    v4 = *((_QWORD *)StartContext + 693);
    v5 = 0;
    v6 = *(_OWORD **)(v4 + 176);
    if ( v6 )
    {
      v7 = (const GUID *)&v20[8];
      *(_OWORD *)&v20[8] = *v6;
    }
    else
    {
      v7 = 0LL;
    }
    *(_QWORD *)v20 = v7;
    v10 = IoSetActivityIdThread(v7);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_START, *(const GUID **)v20, v9, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v11 = *(_QWORD *)(v4 + 48);
      if ( !v11 || NtfsSetCancelRoutine(v11, 0LL, 0LL, 0) )
      {
        break;
      }
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098F90);
      if ( *((_DWORD *)StartContext + 1390) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
        KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, 0LL);
        goto LABEL_32;
      }
      v4 = *(_QWORD *)v4;
    }
    v14 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v15 = *(__int64 **)(v4 + 8), *v15 != v4) )
    {
      __fastfail(3u);
    }
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    --*((_DWORD *)StartContext + 1390);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
    if ( v5 != -1 )
    {
      NtfsRepairItem((__int64)StartContext, v4);
      v16 = *(_DWORD *)(v4 + 16);
      if ( (v16 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)(v4 + 24), 0, 0);
      }
      else if ( (v16 & 2) == 0
             || (KeSetEvent((PRKEVENT)(v4 + 24), 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), 0, 1)) )
      {
        NtfsFreeRepairItem((_QWORD *)v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
      {
        KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
      }
    }
LABEL_32:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_COMPLETE, *(const GUID **)v20, v13, (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v10);
  }
  *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
  {
    KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
  {
    KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
  }
  *((_QWORD *)StartContext + 691) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)StartContext + 65, 0xFFFFFFFF);
  KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  if ( !--NtfsRepairThreadCount )
  {
    if ( NtfsRepairBlockedEventCount )
    {
      NtfsRepairWriteResumedEvent();
      NtfsRepairBlockedEventCount = 0;
      memset(NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    NtfsRepairTotalEventCount = 0;
    NtfsRepairEventCounters = -1LL;
    dword_140098EC8 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
