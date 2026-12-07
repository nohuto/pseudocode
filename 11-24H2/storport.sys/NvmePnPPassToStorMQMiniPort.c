/*
 * XREFs of NvmePnPPassToStorMQMiniPort
 * Callers:
 *     NvmeAdapterReleaseResources
 * Callees:
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     NVMeAllocateContiguousIoResources
 *     NVMeFreeContiguousIoResources
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateStorMQSrb
 */

__int64 NvmePnPPassToStorMQMiniPort(__int64 a1, int a2, __int64 a3, ...)
{
  __int64 v3; // rdi
  _BYTE *StorMQSrb; // rbx
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // rdx
  _QWORD *ContiguousIoResources; // r15
  unsigned int v11; // ebp
  __int64 v12; // rax
  unsigned int v13; // esi
  unsigned int v14; // ecx
  __int64 v15; // rbp
  char v16; // cl
  unsigned int v17; // r8d
  unsigned int i; // ecx
  __int64 v19; // rdx
  _BYTE *v20; // rsi
  __int64 v21; // r11
  int v22; // eax
  __int16 v23; // ax
  __int64 v24; // r8
  _QWORD *v25; // rdx
  int v26; // eax
  int v27; // r14d
  unsigned int v28; // esi
  LARGE_INTEGER Interval; // [rsp+88h] [rbp+20h] BYREF
  va_list Intervala; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Intervala, a3);
  Interval.QuadPart = va_arg(va1, _QWORD);
  v3 = *(_QWORD *)(a1 + 64);
  StorMQSrb = 0LL;
  v7 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 == 1314278989 )
  {
    v8 = *(_QWORD *)(a1 + 64);
    v3 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 128LL);
    v7 = *(_DWORD *)v3;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = 1314275652LL;
  if ( v7 != 1314275652 || *(_BYTE *)(v3 + 274) != 1 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(v3 + 400) || !*(_QWORD *)(v3 + 408) )
  {
    return 0LL;
  }
  ContiguousIoResources = 0LL;
  Interval.QuadPart = -1000LL;
  v11 = 0;
  v12 = 316LL;
  if ( *(_DWORD *)v3 != 1314275652 )
  {
    v12 = 524LL;
  }
  v13 = (*(_DWORD *)(v12 + v3) + 7) & 0xFFFFFFF8;
  while ( 1 )
  {
    if ( !StorMQSrb )
    {
      StorMQSrb = StorAllocateStorMQSrb(*(void **)(v3 + 8), 37);
    }
    if ( !ContiguousIoResources )
    {
      ContiguousIoResources = NVMeAllocateContiguousIoResources(v13 + 1200, v9, (_QWORD *)v3);
    }
    if ( StorMQSrb && ContiguousIoResources )
    {
      v15 = (__int64)(ContiguousIoResources + 6);
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), v9, 0, 0LL);
      ContiguousIoResources[27] = StorMQSrb;
      v16 = StorMQSrb[2];
      *((_QWORD *)StorMQSrb + 12) = ContiguousIoResources + 6;
      *((_DWORD *)StorMQSrb + 6) = 256;
      *((_DWORD *)StorMQSrb + 10) = 10;
      *((_QWORD *)StorMQSrb + 8) = 0LL;
      *((_DWORD *)StorMQSrb + 15) = 0;
      if ( v16 == 40 )
      {
        v17 = *((_DWORD *)StorMQSrb + 14);
        if ( v17 )
        {
          for ( i = 0; i < v17; ++i )
          {
            v19 = *(unsigned int *)&StorMQSrb[4 * i + 120];
            if ( (unsigned int)v19 >= 0x80 && (unsigned int)v19 < *((_DWORD *)StorMQSrb + 4) )
            {
              v20 = &StorMQSrb[v19];
              if ( *(_DWORD *)&StorMQSrb[v19] == 98 )
              {
                goto LABEL_28;
              }
            }
          }
        }
      }
      v20 = 0LL;
LABEL_28:
      *((_DWORD *)v20 + 3) = a2;
      v20[8] = 0;
      ContiguousIoResources[29] = *((_QWORD *)StorMQSrb + 8);
      RaSrbSetMiniportContext((int *)v3, (__int64)StorMQSrb, (__int64)(ContiguousIoResources + 150));
      if ( **(_DWORD **)(a1 + 64) == 1314278989 )
      {
        *(_WORD *)(v21 + 2) = *(_WORD *)(v3 + 56);
        *(_QWORD *)(v21 + 8) = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 1648LL) + 64LL;
        v22 = *(_DWORD *)(v8 + 56);
      }
      else
      {
        *((_DWORD *)v20 + 4) = 1;
        v23 = *(_WORD *)(v3 + 56);
        *(_QWORD *)(v21 + 8) = 0LL;
        *(_WORD *)(v21 + 2) = v23;
        v22 = 0;
      }
      *(_DWORD *)(v21 + 16) = v22;
      KeInitializeEvent((PRKEVENT)(ContiguousIoResources + 89), NotificationEvent, 0);
      v25 = ContiguousIoResources + 6;
      ContiguousIoResources[88] = RaidXrbSignalCompletion;
      if ( (*(_DWORD *)(v3 + 144) & 0x1000LL) != 0 )
      {
        v26 = NvmeAdapterRaiseIrqlAndExecuteXrb(v3, v25);
      }
      else
      {
        v26 = NvmeAdapterExecuteXrb(v3, v25, v24);
      }
      v27 = v26;
      if ( v26 >= 0 )
      {
        KeWaitForSingleObject(ContiguousIoResources + 89, Executive, 0, 0, 0LL);
      }
      v28 = 0;
      if ( v27 == 258 )
      {
        v28 = -1073741643;
      }
      goto LABEL_40;
    }
    v14 = v11++;
    if ( v14 >= 3 )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)Intervala);
  }
  v15 = 0LL;
  v28 = -1073741801;
  if ( !ContiguousIoResources )
  {
    goto LABEL_41;
  }
LABEL_40:
  RaidXrbDeallocateResources(v15, 0);
  NVMeFreeContiguousIoResources(v3, (__int64)ContiguousIoResources);
LABEL_41:
  if ( StorMQSrb )
  {
    *((_QWORD *)StorMQSrb + 10) = 0LL;
    *((_QWORD *)StorMQSrb + 13) = 0LL;
    ExFreePoolWithTag(StorMQSrb, 'rSaR');
  }
  return v28;
}
