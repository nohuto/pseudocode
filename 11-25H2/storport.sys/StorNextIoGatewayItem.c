/*
 * XREFs of StorNextIoGatewayItem
 * Callers:
 *     RaidAdapterRestartGateway
 *     RaidAdapterRestartQueues
 *     StorPortAdapterActiveCondition
 * Callees:
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaidGetQosEntryForDeviceEntry
 *     RaidZeroXrb
 *     StorIsIoGatewayPaused
 */

__int64 __fastcall StorNextIoGatewayItem(char *Context, _QWORD *a2)
{
  __int64 v2; // rdi
  char v3; // bp
  __int64 v4; // rax
  PSLIST_ENTRY IoResource; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ecx
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = *((_QWORD *)Context + 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    if ( !*(_DWORD *)(v4 + 996) )
    {
      goto LABEL_6;
    }
  }
  else if ( !*(_DWORD *)(v4 + 996) )
  {
    goto LABEL_6;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context, &LockHandle);
  v3 = 1;
LABEL_6:
  if ( *((_DWORD *)Context + 6)
    && !*((_DWORD *)Context + 10)
    && (!Context || !*(_DWORD *)(*((_QWORD *)Context + 6) + 988LL)) )
  {
    IoResource = RaAllocateIoResource((__int64)(Context + 64));
    if ( IoResource
      || *((_DWORD *)Context + 34) < *((_DWORD *)Context + 36)
      && (RaAttemptHighWaterMarkIncrease((unsigned int *)Context),
          (IoResource = RaAllocateIoResource((__int64)(Context + 64))) != 0LL) )
    {
      if ( !v3 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context, &LockHandle);
      }
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        if ( !*((_DWORD *)Context + 6) || *((_DWORD *)Context + 10) || StorIsIoGatewayPaused((__int64)Context) )
        {
          goto LABEL_37;
        }
        v2 = *((_QWORD *)Context + 1);
        v8 = Context + 8;
        if ( *(char **)(v2 + 8) != Context + 8 )
        {
          goto LABEL_39;
        }
        v9 = *(_QWORD *)v2;
        if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
        {
          goto LABEL_39;
        }
        *v8 = v9;
        *(_QWORD *)(v9 + 8) = v8;
        _InterlockedIncrement((volatile signed __int32 *)Context + 48);
        if ( *((_DWORD *)Context + 48) <= *((_DWORD *)Context + 9) )
        {
          v10 = *((_DWORD *)Context + 9);
        }
        else
        {
          v10 = *((_DWORD *)Context + 48);
        }
        *((_DWORD *)Context + 9) = v10;
      }
      else
      {
        if ( !*((_DWORD *)Context + 6) || *((_DWORD *)Context + 10) || StorIsIoGatewayPaused((__int64)Context) )
        {
          goto LABEL_37;
        }
        v2 = *((_QWORD *)Context + 1);
        v11 = Context + 8;
        if ( *(char **)(v2 + 8) != Context + 8 )
        {
          goto LABEL_39;
        }
        v12 = *(_QWORD *)v2;
        if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
        {
          goto LABEL_39;
        }
        *v11 = v12;
        *(_QWORD *)(v12 + 8) = v11;
        _InterlockedIncrement((volatile signed __int32 *)Context + 48);
        v13 = *((_DWORD *)Context + 48);
        if ( v13 <= *((_DWORD *)Context + 9) )
        {
          v13 = *((_DWORD *)Context + 9);
        }
        *((_DWORD *)Context + 9) = v13;
      }
      _InterlockedDecrement((volatile signed __int32 *)Context + 6);
      if ( (*(_BYTE *)(v2 + 22) & 0x20) == 0 )
      {
        goto LABEL_37;
      }
      QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v2);
      v15 = *QosEntryForDeviceEntry;
      if ( *(_QWORD **)(*QosEntryForDeviceEntry + 8LL) == QosEntryForDeviceEntry )
      {
        v16 = (_QWORD *)QosEntryForDeviceEntry[1];
        if ( (_QWORD *)*v16 == QosEntryForDeviceEntry )
        {
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
LABEL_37:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( v2 )
          {
            a2[3] = IoResource + 59;
            a2[2] = IoResource + 3;
            a2[1] = IoResource + 75;
            RaidZeroXrb(
              (__int64)&IoResource[3],
              v17,
              *((_DWORD *)&IoResource[49].Next + 2),
              *((void **)&IoResource[50].Next + 1));
          }
          else if ( *((_DWORD *)Context + 32) )
          {
            ExpInterlockedPushEntrySList(
              *(PSLIST_HEADER *)(*((_QWORD *)Context + 8) + 8LL * LODWORD(IoResource->Next)),
              IoResource);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)Context + 4, IoResource);
          }
          return v2;
        }
      }
LABEL_39:
      __fastfail(3u);
    }
  }
  if ( v3 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v2;
}
