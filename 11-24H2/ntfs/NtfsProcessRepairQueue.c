/*
 * XREFs of NtfsProcessRepairQueue @ 0x14004FD90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetCancelRoutine @ 0x140003330 (NtfsSetCancelRoutine.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x140042DAC (NtfsFreeRepairItem.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     NtfsRepairWriteResumedEvent @ 0x1400F9D68 (NtfsRepairWriteResumedEvent.c)
 */

void __fastcall NtfsProcessRepairQueue(char *StartContext)
{
  KIRQL v2; // r14
  int v3; // eax
  __int64 *v4; // rdi
  int v5; // esi
  _OWORD *v6; // rax
  _BYTE *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 *v14; // rcx
  __int64 **v15; // rax
  int v16; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-40h]
  PMESSAGE_RESOURCE_ENTRY v18; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v20[24]; // [rsp+40h] [rbp-20h] BYREF

  KeEnterCriticalRegion();
  *((_QWORD *)StartContext + 691) = KeGetCurrentThread();
  if ( !byte_140099F55 )
  {
    v18 = 0LL;
    byte_140099F55 = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0, 0x61B0u, &v18) >= 0;
  }
  KeAcquireGuardedMutex(&NtfsRepairEventCounterMutex);
  ++NtfsRepairThreadCount;
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  while ( 1 )
  {
    memset(v20, 0, sizeof(v20));
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 692);
    if ( *((_DWORD *)StartContext + 1390) )
      goto LABEL_12;
    *((_DWORD *)StartContext + 1391) |= 0x800u;
    Timeout.QuadPart = -600000000LL;
    KeClearEvent((PRKEVENT)StartContext + 232);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
      KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
    do
    {
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
      KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, &Timeout);
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 692);
      v3 = *((_DWORD *)StartContext + 1391);
    }
    while ( (v3 & 4) != 0 );
    if ( !*((_DWORD *)StartContext + 1390) )
      break;
    *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FF;
LABEL_12:
    v4 = (__int64 *)*((_QWORD *)StartContext + 693);
    v5 = 0;
    v6 = (_OWORD *)v4[22];
    if ( v6 )
    {
      v7 = &v20[8];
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
      McTemplateK0pq_EtwWriteTransfer(v8, (__int64)&WORKITEM_START, *(__int64 *)v20, v9, (__int64)MessageResourceEntry);
    }
    while ( 1 )
    {
      v11 = v4[6];
      if ( !v11 || NtfsSetCancelRoutine(v11, 0LL, 0LL, 0) )
        break;
      _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098FD0);
      if ( *((_DWORD *)StartContext + 1390) <= (unsigned int)++v5 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
        KeWaitForSingleObject(StartContext + 5568, Executive, 0, 0, 0LL);
        goto LABEL_32;
      }
      v4 = (__int64 *)*v4;
    }
    v14 = (__int64 *)*v4;
    if ( *(__int64 **)(*v4 + 8) != v4 || (v15 = (__int64 **)v4[1], *v15 != v4) )
      __fastfail(3u);
    *v15 = v14;
    v14[1] = (__int64)v15;
    --*((_DWORD *)StartContext + 1390);
    KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 692, v2);
    if ( v5 != -1 )
    {
      NtfsRepairItem(StartContext, v4);
      v16 = *((_DWORD *)v4 + 4);
      if ( (v16 & 1) != 0 )
      {
        KeSetEvent((PRKEVENT)v4 + 1, 0, 0);
      }
      else if ( (v16 & 2) == 0
             || (KeSetEvent((PRKEVENT)v4 + 1, 0, 0),
                 !_InterlockedCompareExchange((volatile signed __int32 *)v4 + 5, 0, 1)) )
      {
        NtfsFreeRepairItem(v4);
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
        KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
    }
LABEL_32:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(MessageResourceEntry) = 8;
      McTemplateK0pq_EtwWriteTransfer(
        v12,
        (__int64)&WORKITEM_COMPLETE,
        *(__int64 *)v20,
        v13,
        (__int64)MessageResourceEntry);
    }
    IoClearActivityIdThread(v10);
  }
  *((_DWORD *)StartContext + 1391) = v3 & 0xFFFFF7FE;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1398, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5600), 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)StartContext + 1406, 0, 0) )
    KeSetEvent((PRKEVENT)(StartContext + 5632), 0, 0);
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
      memset(&NtfsRepairBlockedEventVerbCount, 0, 0x50uLL);
    }
    NtfsRepairTotalEventCount = 0;
    NtfsRepairEventCounters = -1LL;
    dword_140098F08 = -1;
  }
  KeReleaseGuardedMutex(&NtfsRepairEventCounterMutex);
  KeLeaveCriticalRegion();
}
