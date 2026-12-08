/*
 * XREFs of StorRemoveIoGatewayItem
 * Callers:
 *     RaidUnitCompleteRequest
 *     RaidUnitProcessBusyRequest
 *     RaUnitStartIo
 * Callees:
 *     _guard_dispatch_icall
 *     RaFreeIoResource
 *     RaidGetQosEntryForDeviceEntry
 *     RaidZeroXrb
 *     StorGetOutstandingIoCount
 *     StorIsIoGatewayPaused
 *     StorSetAllIoGatewayNotBusy
 */

_BOOL8 __fastcall StorRemoveIoGatewayItem(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  bool v3; // bp
  char v4; // r13
  char v5; // r12
  _KEVENT *v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // eax
  unsigned int v11; // edi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  bool v15; // zf
  _SLIST_HEADER *v16; // rcx
  _SLIST_ENTRY *v17; // rdx
  bool v18; // zf
  __int64 v19; // rcx
  unsigned int OutstandingIoCount; // eax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // edx
  unsigned int v26; // eax
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  char v31; // cl
  __int64 v32; // rcx
  __int64 v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rsi
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v8 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_QWORD *)(v2 - 16);
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    v10 = *(_DWORD *)(v9 + 32);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 192)) > v10
      || !*(_DWORD *)(v9 + 40)
      || *(_DWORD *)(*(_QWORD *)(v9 + 48) + 992LL) )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 48) + 992LL) == 2 )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 984LL);
        if ( (unsigned int)StorGetOutstandingIoCount(*(_QWORD *)(v9 + 48)) <= v11 )
        {
          StorSetAllIoGatewayNotBusy(*(_QWORD *)(v9 + 48));
          v3 = 1;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v9 + 40) )
      {
        *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 28);
        *(_DWORD *)(v9 + 40) = 0;
      }
      v3 = 1;
    }
    if ( !*(_DWORD *)(v9 + 192) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
      if ( (*(_QWORD *)(v9 + 200) || *(_BYTE *)(v9 + 208)) && !*(_DWORD *)(v9 + 192) )
      {
        v8 = *(_KEVENT **)(v9 + 200);
        v4 = *(_BYTE *)(v9 + 208);
        *(_QWORD *)(v9 + 200) = 0LL;
        *(_BYTE *)(v9 + 208) = 0;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( *(_DWORD *)(v9 + 24) && *(_DWORD *)(v9 + 40) != 1850304845 && !*(_DWORD *)(*(_QWORD *)(v9 + 48) + 988LL) && a2 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
      if ( *(_DWORD *)(v9 + 40) != 1850304845 && !StorIsIoGatewayPaused(v9) && *(_DWORD *)(v9 + 24) )
      {
        v12 = *(_QWORD **)(v9 + 8);
        v13 = (_QWORD *)(v9 + 8);
        if ( v12[1] != v9 + 8 )
        {
          goto LABEL_66;
        }
        v14 = *v12;
        if ( *(_QWORD **)(*v12 + 8LL) != v12 )
        {
          goto LABEL_66;
        }
        *v13 = v14;
        *(_QWORD *)(v14 + 8) = v13;
        *a2 = (__int64)v12;
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 192));
        if ( *(_DWORD *)(v9 + 192) <= *(_DWORD *)(v9 + 36) )
        {
          *(_DWORD *)(v9 + 36) = *(_DWORD *)(v9 + 36);
        }
        else
        {
          *(_DWORD *)(v9 + 36) = *(_DWORD *)(v9 + 192);
        }
        v15 = *(_DWORD *)(v9 + 192) == *(_DWORD *)(v9 + 28);
        goto LABEL_60;
      }
      goto LABEL_67;
    }
    v16 = (_SLIST_HEADER *)(v9 + 64);
    v17 = (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 16) - 48LL);
    v18 = *(_DWORD *)(v9 + 128) == 0;
    goto LABEL_70;
  }
  if ( (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 192)) > *(_DWORD *)(v9 + 32)
    || !*(_DWORD *)(v9 + 40)
    || *(_DWORD *)(*(_QWORD *)(v9 + 48) + 992LL) )
  {
    v19 = *(_QWORD *)(v9 + 48);
    if ( *(_DWORD *)(v19 + 992) != 2 )
    {
      goto LABEL_42;
    }
    OutstandingIoCount = StorGetOutstandingIoCount(v19);
    v21 = *(_QWORD *)(v9 + 48);
    if ( OutstandingIoCount > *(_DWORD *)(v21 + 984) )
    {
      goto LABEL_42;
    }
    StorSetAllIoGatewayNotBusy(v21);
  }
  else if ( *(_DWORD *)(v9 + 40) )
  {
    *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 28);
    *(_DWORD *)(v9 + 40) = 0;
  }
  v3 = 1;
LABEL_42:
  if ( !*(_DWORD *)(v9 + 192) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
    if ( (*(_QWORD *)(v9 + 200) || *(_BYTE *)(v9 + 208)) && !*(_DWORD *)(v9 + 192) )
    {
      v4 = *(_BYTE *)(v9 + 208);
      v8 = *(_KEVENT **)(v9 + 200);
      *(_BYTE *)(v9 + 208) = 0;
      *(_QWORD *)(v9 + 200) = 0LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_DWORD *)(v9 + 24) && *(_DWORD *)(v9 + 40) != 1850304845 && !*(_DWORD *)(*(_QWORD *)(v9 + 48) + 988LL) && a2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
    if ( *(_DWORD *)(v9 + 40) != 1850304845 && !StorIsIoGatewayPaused(v9) && *(_DWORD *)(v9 + 24) )
    {
      v22 = *(_QWORD **)(v9 + 8);
      v23 = (_QWORD *)(v9 + 8);
      if ( v22[1] != v9 + 8 )
      {
        goto LABEL_66;
      }
      v24 = *v22;
      if ( *(_QWORD **)(*v22 + 8LL) != v22 )
      {
        goto LABEL_66;
      }
      *v23 = v24;
      *(_QWORD *)(v24 + 8) = v23;
      *a2 = (__int64)v22;
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 192));
      v25 = *(_DWORD *)(v9 + 192);
      v26 = v25;
      if ( v25 <= *(_DWORD *)(v9 + 36) )
      {
        v26 = *(_DWORD *)(v9 + 36);
      }
      v15 = v25 == *(_DWORD *)(v9 + 28);
      *(_DWORD *)(v9 + 36) = v26;
LABEL_60:
      if ( v15 )
      {
        *(_DWORD *)(v9 + 40) = 1631805773;
        v3 = 0;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      if ( (*(_BYTE *)(*a2 + 22) & 0x20) == 0 )
      {
        goto LABEL_68;
      }
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(*a2);
      v28 = *QosEntryForDeviceEntry;
      if ( *(_QWORD **)(*QosEntryForDeviceEntry + 8LL) == QosEntryForDeviceEntry )
      {
        v29 = (_QWORD *)QosEntryForDeviceEntry[1];
        if ( (_QWORD *)*v29 == QosEntryForDeviceEntry )
        {
          *v29 = v28;
          *(_QWORD *)(v28 + 8) = v29;
LABEL_68:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_73:
          if ( *a2 )
          {
            RaidZeroXrb(
              *(_QWORD *)(a1 + 16),
              v30,
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 744LL),
              *(void **)(*(_QWORD *)(a1 + 16) + 760LL));
            v5 = 1;
          }
          goto LABEL_75;
        }
      }
LABEL_66:
      __fastfail(3u);
    }
LABEL_67:
    RaFreeIoResource(v9 + 64, (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 16) - 48LL));
    goto LABEL_68;
  }
  v16 = (_SLIST_HEADER *)(v9 + 64);
  v17 = (_SLIST_ENTRY *)(*(_QWORD *)(a1 + 16) - 48LL);
  v18 = *(_DWORD *)(v9 + 128) == 0;
LABEL_70:
  if ( !v18 )
  {
    v16 = *(_SLIST_HEADER **)(v16->Alignment + 8LL * LODWORD(v17->Next));
  }
  ExpInterlockedPushEntrySList(v16, v17);
  if ( a2 )
  {
    goto LABEL_73;
  }
LABEL_75:
  v31 = *(_BYTE *)(*(_QWORD *)(v9 + 48) + 112LL);
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    if ( (v31 & 4) != 0 && !v5 && !v3 && *(_DWORD *)(v9 + 24) && !*(_DWORD *)(v9 + 192) )
    {
      if ( *(_DWORD *)(v9 + 40) == 1699901262 )
      {
        *(_DWORD *)(v9 + 40) = 0;
        v3 = 1;
      }
      else
      {
        v3 = *(_DWORD *)(v9 + 40) == 0;
      }
    }
  }
  else if ( (v31 & 4) != 0 && !v5 && !v3 && *(_DWORD *)(v9 + 24) && !*(_DWORD *)(v9 + 192) )
  {
    if ( *(_DWORD *)(v9 + 40) == 1699901262 )
    {
      *(_DWORD *)(v9 + 40) = 0;
      v3 = 1;
    }
    else
    {
      v3 = *(_DWORD *)(v9 + 40) == 0;
    }
  }
  if ( v8 )
  {
    v32 = *(_QWORD *)(v9 + 48);
    v33 = (unsigned int)(*(_DWORD *)(v9 + 284) + 1);
    if ( (unsigned int)v33 < *(_DWORD *)(v32 + 968) )
    {
      while ( 1 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(320 * v33 + *(_QWORD *)(v32 + 960)), &LockHandle);
        if ( _InterlockedCompareExchange(
               (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 320 * v33 + 192),
               0,
               0) )
        {
          break;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v32 = *(_QWORD *)(v9 + 48);
        v33 = (unsigned int)(v33 + 1);
        if ( (unsigned int)v33 >= *(_DWORD *)(v32 + 968) )
        {
          goto LABEL_98;
        }
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 320 * v33 + 200) = v8;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
LABEL_98:
    if ( (unsigned int)v33 >= *(_DWORD *)(*(_QWORD *)(v9 + 48) + 968LL) )
    {
      KeSetEvent(v8, 0, 0);
    }
  }
  if ( v4 )
  {
    v34 = *(_QWORD *)(v9 + 48);
    v35 = (unsigned int)(*(_DWORD *)(v9 + 284) + 1);
    if ( (unsigned int)v35 < *(_DWORD *)(v34 + 968) )
    {
      while ( 1 )
      {
        v36 = 320 * v35;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(320 * v35 + *(_QWORD *)(v34 + 960)), &LockHandle);
        if ( _InterlockedCompareExchange(
               (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 320 * v35 + 192),
               0,
               0) )
        {
          break;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v34 = *(_QWORD *)(v9 + 48);
        v35 = (unsigned int)(v35 + 1);
        if ( (unsigned int)v35 >= *(_DWORD *)(v34 + 968) )
        {
          goto LABEL_106;
        }
      }
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + v36 + 208) = 1;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + v36 + 224) = *(_QWORD *)(v9 + 224);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + v36 + 216) = *(_QWORD *)(v9 + 216);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + v36 + 232) = *(_QWORD *)(v9 + 232);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + v36 + 240) = *(_QWORD *)(v9 + 240);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
LABEL_106:
    v37 = *(_QWORD *)(v9 + 48);
    if ( (unsigned int)v35 >= *(_DWORD *)(v37 + 968) )
    {
      v38 = *(_QWORD *)(v37 + 960);
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        if ( *(_BYTE *)(v38 + 209) )
        {
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 224LL) = *(_QWORD *)(v9 + 224);
LABEL_115:
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 216LL) = *(_QWORD *)(v9 + 216);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 232LL) = *(_QWORD *)(v9 + 232);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 240LL) = *(_QWORD *)(v9 + 240);
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 960LL) + 312LL),
            (PIO_WORKITEM_ROUTINE)GatewayWaitForForwardIo,
            DelayedWorkQueue,
            *(PVOID *)(v9 + 48));
          return v3;
        }
        v39 = *(_QWORD *)(v9 + 224);
      }
      else
      {
        v39 = *(_QWORD *)(v9 + 224);
        if ( *(_BYTE *)(v38 + 209) )
        {
          *(_QWORD *)(v38 + 224) = v39;
          goto LABEL_115;
        }
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v9 + 240))(*(_QWORD *)(v9 + 232), *(_QWORD *)(v9 + 216), v39);
    }
  }
  return v3;
}
