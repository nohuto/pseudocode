/*
 * XREFs of StorSubmitIoGatewayItem
 * Callers:
 *     RaidAdapterRestartQueues
 *     RaidStartNextIoPacket
 *     RaidUnitRestartQueue
 *     StorPortAdapterActiveCondition
 *     StorPortUnitActiveConditionStep1
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaidGetQosEntryForDeviceEntry
 *     StorIsIoGatewayPaused
 */

char __fastcall StorSubmitIoGatewayItem(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v8; // rbx
  int v9; // r9d
  __int64 v10; // rax
  int v11; // ebp
  PSLIST_ENTRY IoResource; // rcx
  unsigned int v13; // eax
  PSLIST_ENTRY v14; // rbx
  void *v15; // r9
  unsigned int v16; // edx
  __int64 v17; // rdi
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 *v21; // rcx
  bool v22; // zf
  unsigned int v23; // r8d
  unsigned int v24; // r12d
  PSLIST_ENTRY v25; // rax
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v27; // rbx
  _QWORD *v28; // rcx
  __int64 *v29; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(v3 + 968) > 1u )
  {
    v19 = *(_DWORD *)(v3 + 976);
    v4 = KeGetCurrentProcessorNumberEx(0LL) / v19;
    v20 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 968LL);
    if ( (unsigned int)v4 >= v20 )
    {
      v4 = (unsigned int)v4 % v20;
    }
  }
  v8 = a1 + 320 * v4;
  if ( v8 && *(_DWORD *)(*(_QWORD *)(v8 + 48) + 988LL) || *(_DWORD *)(v8 + 40) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
    if ( StorIsIoGatewayPaused(v8) || *(_DWORD *)(v8 + 40) )
    {
      v21 = *(__int64 **)(v8 + 16);
      if ( *v21 == v8 + 8 )
      {
        v22 = FeatureFixKcsanRacyAccessV2 == 0;
        *(_QWORD *)a2 = v8 + 8;
        *(_QWORD *)(a2 + 8) = v21;
        *v21 = a2;
        *(_QWORD *)(v8 + 16) = a2;
        if ( v22 )
        {
          ++*(_DWORD *)(v8 + 24);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
        }
        if ( (*(_BYTE *)(a2 + 22) & 0x20) == 0 )
        {
          goto LABEL_24;
        }
        QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(a2);
        v27 = v8 + 264;
        v28 = *(_QWORD **)(v27 + 8);
        if ( *v28 == v27 )
        {
          goto LABEL_44;
        }
      }
      goto LABEL_30;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = *(_DWORD *)(v8 + 128);
  if ( v9 )
  {
    v10 = (unsigned int)(v9
                       * (HIDWORD(KeGetPcr()[1].LockArray)
                        % *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 152) + 64LL) + 976LL)))
        / *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 152) + 64LL) + 976LL);
    v11 = v10;
    IoResource = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v8 + 64) + 8 * v10));
    if ( !IoResource )
    {
      v23 = *(_DWORD *)(v8 + 128);
      v24 = 1;
      if ( v23 <= 1 )
      {
        goto LABEL_8;
      }
      while ( !IoResource )
      {
        v25 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v8 + 64) + 8LL * ((v24 + v11) % v23)));
        v23 = *(_DWORD *)(v8 + 128);
        ++v24;
        IoResource = v25;
        if ( v24 >= v23 )
        {
          if ( v25 )
          {
            break;
          }
          goto LABEL_8;
        }
      }
    }
    LODWORD(IoResource->Next) = v11;
  }
  else
  {
    IoResource = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v8 + 64));
  }
LABEL_8:
  if ( !IoResource )
  {
    if ( *(_DWORD *)(v8 + 136) >= *(_DWORD *)(v8 + 144)
      || (RaAttemptHighWaterMarkIncrease((unsigned int *)v8), (IoResource = RaAllocateIoResource(v8 + 64)) == 0LL) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
      v29 = *(__int64 **)(v8 + 16);
      if ( *v29 == v8 + 8 )
      {
        v22 = FeatureFixKcsanRacyAccessV2 == 0;
        *(_QWORD *)a2 = v8 + 8;
        *(_QWORD *)(a2 + 8) = v29;
        *v29 = a2;
        *(_QWORD *)(v8 + 16) = a2;
        if ( v22 )
        {
          ++*(_DWORD *)(v8 + 24);
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
        }
        *(_DWORD *)(v8 + 40) = 1699901262;
        if ( (*(_BYTE *)(a2 + 22) & 0x20) == 0 )
        {
          goto LABEL_24;
        }
        QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(a2);
        v27 = v8 + 264;
        v28 = *(_QWORD **)(v27 + 8);
        if ( *v28 == v27 )
        {
LABEL_44:
          *QosEntryForDeviceEntry = v27;
          QosEntryForDeviceEntry[1] = v28;
          *v28 = QosEntryForDeviceEntry;
          *(_QWORD *)(v27 + 8) = QosEntryForDeviceEntry;
LABEL_24:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          return 1;
        }
      }
LABEL_30:
      __fastfail(3u);
    }
  }
  v13 = *(_DWORD *)(v8 + 36);
  if ( _InterlockedIncrement((volatile signed __int32 *)(v8 + 192)) >= v13 )
  {
    *(_DWORD *)(v8 + 36) = *(_DWORD *)(v8 + 192);
  }
  v14 = IoResource + 3;
  a3[2] = IoResource + 3;
  a3[3] = IoResource + 59;
  a3[1] = IoResource + 75;
  v15 = (void *)*((_QWORD *)&IoResource[50].Next + 1);
  v16 = *((_DWORD *)&IoResource[49].Next + 2);
  LOBYTE(IoResource[4].Next) &= 0x9Cu;
  v17 = *((_QWORD *)&IoResource[52].Next + 1);
  LODWORD(IoResource[3].Next) = 523124044;
  *((_QWORD *)&IoResource[3].Next + 1) = 0LL;
  WORD2(IoResource[4].Next) = -1;
  BYTE6(IoResource[4].Next) = -1;
  *((_DWORD *)&IoResource[4].Next + 2) = 0;
  *((_QWORD *)&IoResource[9].Next + 1) = 0LL;
  IoResource[10].Next = 0LL;
  *((_QWORD *)&IoResource[11].Next + 1) = 0LL;
  *((_QWORD *)&IoResource[12].Next + 1) = 0LL;
  IoResource[12].Next = 0LL;
  IoResource[15].Next = 0LL;
  IoResource[13].Next = 0LL;
  *((_QWORD *)&IoResource[13].Next + 1) = 0LL;
  *((_QWORD *)&IoResource[16].Next + 1) = 0LL;
  IoResource[17].Next = 0LL;
  *((_QWORD *)&IoResource[10].Next + 1) = 0LL;
  *((_QWORD *)&IoResource[46].Next + 1) = 0LL;
  IoResource[47].Next = 0LL;
  *((_QWORD *)&IoResource[47].Next + 1) = 0LL;
  IoResource[48].Next = 0LL;
  *((_DWORD *)&IoResource[49].Next + 2) = v16;
  *((_QWORD *)&IoResource[50].Next + 1) = v15;
  if ( v15 )
  {
    memset_0(v15, 0, v16);
  }
  LOBYTE(v14[1].Next) &= ~0x80u;
  BYTE1(v14[1].Next) &= 0x70u;
  v14[48].Next = 0LL;
  *((_DWORD *)&v14[46].Next + 3) = 0;
  *((_DWORD *)&v14[48].Next + 2) = 0;
  *((_QWORD *)&v14[49].Next + 1) = v17;
  *((_WORD *)&v14[48].Next + 6) = -1;
  v14[49].Next = 0LL;
  LODWORD(v14[50].Next) = -1;
  *((_DWORD *)&v14[50].Next + 2) = 0;
  LODWORD(v14[51].Next) = 0;
  *((_QWORD *)&v14[51].Next + 1) = 0LL;
  v14[52] = 0LL;
  v14[53].Next = 0LL;
  *((_QWORD *)&v14[53].Next + 1) = 0LL;
  v14[54].Next = 0LL;
  *((_QWORD *)&v14[54].Next + 1) = 0LL;
  if ( (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledDeviceUsageNoInline() )
  {
    LODWORD(v14[55].Next) = -1;
  }
  return 0;
}
