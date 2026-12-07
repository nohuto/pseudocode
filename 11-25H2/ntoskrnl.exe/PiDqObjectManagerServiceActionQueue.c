/*
 * XREFs of PiDqObjectManagerServiceActionQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     McTemplateK0p_EtwWriteTransfer
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryCompletePendedIrp
 *     PiDqQueryFreeActiveData
 *     PiDqQueryLock
 *     PiDqQueryRelease
 *     PiDqQueryUnlock
 *     PiPnpRtlObjectEventRelease
 *     PnpIsNullGuid
 */

void __fastcall PiDqObjectManagerServiceActionQueue(PERESOURCE Resource)
{
  PERESOURCE v1; // rdi
  PERESOURCE v2; // rsi
  char v3; // r15
  _FAST_MUTEX *v4; // r14
  struct _KTHREAD *CurrentThread; // rax
  PVOID *v6; // r12
  __int64 OwnerTable_low; // r13
  __int64 i; // rbx
  PVOID *Pool2; // rax
  __int64 v10; // rdx
  volatile signed __int32 *j; // rcx
  __int64 *v12; // r14
  __int64 v13; // rax
  int OwnerTable_high; // eax
  PVOID *v15; // rbx
  __int64 v16; // rdi
  __int64 *v17; // rsi
  const GUID *v18; // r12
  __int64 v19; // rdi
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rcx
  char v23; // [rsp+20h] [rbp-60h]
  char v24; // [rsp+21h] [rbp-5Fh]
  PVOID P[2]; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-48h]
  PVOID *v27; // [rsp+40h] [rbp-40h]
  LPCGUID OriginalId; // [rsp+48h] [rbp-38h]
  PERESOURCE v29; // [rsp+58h] [rbp-28h]
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF

  OriginalId = 0LL;
  v1 = Resource + 2;
  v29 = Resource;
  *(_OWORD *)P = 0LL;
  v2 = Resource;
  v24 = 1;
  ActivityId = 0LL;
  v3 = 1;
  v4 = (_FAST_MUTEX *)&Resource[1];
  do
  {
    CurrentThread = KeGetCurrentThread();
    v6 = 0LL;
    OwnerTable_low = 0LL;
    v27 = 0LL;
    v26 = 0;
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(v2, 1u);
    ExAcquireFastMutex(v4);
    if ( (PERESOURCE)v1->SystemResourcesList.Flink == v1 )
    {
      P[1] = P;
      P[0] = P;
    }
    else
    {
      *(LIST_ENTRY *)P = v1->SystemResourcesList;
      *((_QWORD *)P[0] + 1) = P;
      *(_QWORD *)P[1] = P;
      v1->SystemResourcesList.Blink = &v1->SystemResourcesList;
      v1->SystemResourcesList.Flink = &v1->SystemResourcesList;
    }
    if ( (HIDWORD(v2[2].OwnerTable) & 2) != 0 )
    {
LABEL_5:
      v3 = 0;
LABEL_6:
      for ( i = (__int64)v2[1].Address; (PVOID *)i != &v2[1].Address; i = *(_QWORD *)i )
      {
        PiDqQueryLock(i);
        *(_DWORD *)(i + 216) |= 1u;
        PiDqQueryFreeActiveData(i);
        PiDqQueryCompletePendedIrp(i);
        PiDqQueryUnlock(i);
      }
      HIDWORD(v2[2].OwnerTable) &= ~2u;
      goto LABEL_18;
    }
    if ( !v3 )
    {
      goto LABEL_6;
    }
    OwnerTable_low = LODWORD(v2[2].OwnerTable);
    v26 = OwnerTable_low;
    if ( (_DWORD)OwnerTable_low )
    {
      Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)OwnerTable_low, 'XpnP');
      v27 = Pool2;
      v6 = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_5;
      }
      v10 = 0LL;
      for ( j = (volatile signed __int32 *)v2[1].Address;
            j != (volatile signed __int32 *)&v2[1].Address;
            j = *(volatile signed __int32 **)j )
      {
        if ( (unsigned int)v10 >= (unsigned int)OwnerTable_low )
        {
          v3 = 0;
          break;
        }
        Pool2[v10] = (PVOID)j;
        v10 = (unsigned int)(v10 + 1);
        _InterlockedIncrement(j + 53);
      }
      v27 = Pool2;
      if ( !v3 )
      {
        goto LABEL_6;
      }
    }
LABEL_18:
    KeReleaseGuardedMutex(v4);
    while ( 1 )
    {
      v12 = (__int64 *)P[0];
      if ( P[0] == P )
      {
        break;
      }
      if ( *((PVOID **)P[0] + 1) != P || (v13 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      {
        __fastfail(3u);
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v13 + 8) = P;
      if ( v3 && (_DWORD)OwnerTable_low )
      {
        v17 = (__int64 *)v6;
        v18 = OriginalId;
        do
        {
          v19 = *v17;
          if ( *(_QWORD *)(*v17 + 224) <= (unsigned __int64)v12[3] )
          {
            v23 = 0;
            if ( !PnpIsNullGuid(*(void **)(v19 + 24)) )
            {
              ActivityId = *(GUID *)*(_QWORD *)(v19 + 24);
              v18 = IoSetActivityIdThread(&ActivityId);
              v23 = 1;
            }
            if ( (byte_140EF0313 & 1) != 0 )
            {
              McTemplateK0p_EtwWriteTransfer(
                v20,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_DevQuery_ProcessingStart,
                *(const GUID **)(v19 + 24),
                v19);
            }
            PiDqQueryLock(v19);
            v21 = *(_DWORD *)(v19 + 216);
            PiDqQueryUnlock(v19);
            if ( (v21 & 9) == 0 )
            {
              PiDqQueryApplyObjectEvent(v19, v12[2]);
              PiDqQueryLock(v19);
              if ( (*(_DWORD *)(v19 + 216) & 1) != 0 || *(_QWORD *)(v19 + 192) != v19 + 192 )
              {
                PiDqQueryCompletePendedIrp(v19);
              }
              PiDqQueryUnlock(v19);
            }
            if ( (byte_140EF0313 & 1) != 0 )
            {
              McTemplateK0p_EtwWriteTransfer(
                v22,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_DevQuery_ProcessingStop,
                *(const GUID **)(v19 + 24),
                v19);
            }
            if ( v23 )
            {
              IoClearActivityIdThread(v18);
            }
          }
          ++v17;
          --OwnerTable_low;
        }
        while ( OwnerTable_low );
        v2 = v29;
        OwnerTable_low = v26;
        OriginalId = v18;
        v6 = v27;
      }
      PiPnpRtlObjectEventRelease((char *)v12[2]);
      ExFreePoolWithTag(v12, 'XpnP');
    }
    if ( v6 )
    {
      if ( (_DWORD)OwnerTable_low )
      {
        v15 = v6;
        v16 = (unsigned int)OwnerTable_low;
        do
        {
          PiDqQueryRelease(*v15++);
          --v16;
        }
        while ( v16 );
      }
      ExFreePoolWithTag(v6, 'XpnP');
    }
    v4 = (_FAST_MUTEX *)&v2[1];
    ExAcquireFastMutex((PKGUARDED_MUTEX)&v2[1]);
    v1 = v2 + 2;
    if ( (PERESOURCE)v1->SystemResourcesList.Flink == v1 )
    {
      OwnerTable_high = HIDWORD(v2[2].OwnerTable);
      if ( (OwnerTable_high & 2) == 0 )
      {
        v24 = 0;
        HIDWORD(v2[2].OwnerTable) = OwnerTable_high & 0xFFFFFFFE;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)&v2[1]);
    ExReleaseResourceLite(v2);
    KeLeaveCriticalRegion();
  }
  while ( v24 );
}
