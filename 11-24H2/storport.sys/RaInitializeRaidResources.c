/*
 * XREFs of RaInitializeRaidResources
 * Callers:
 *     RaidAdapterCompleteInitialization
 * Callees:
 *     McTemplateK0zqqqqi_EtwWriteTransfer
 *     RaFreeRaidResources
 *     RaidAllocatePool
 *     StorAllocateContiguousIoResourcesWithPreferredNode
 *     StorGetActiveGatewayCountRequired
 *     StorGetPreferredNodeNumber
 */

__int64 __fastcall RaInitializeRaidResources(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, char a5, int a6)
{
  int v7; // eax
  unsigned __int64 v10; // rdx
  SIZE_T v12; // rdi
  unsigned int v13; // ecx
  __int64 v14; // rbp
  unsigned int v15; // r8d
  unsigned int v16; // r12d
  unsigned int ActiveGatewayCountRequired; // eax
  __int64 v18; // r8
  unsigned int v19; // ett
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rdx
  ULONG MaximumProcessorCount; // ebx
  int v24; // eax
  bool v25; // cc
  __int64 v26; // rax
  NODE_REQUIREMENT PreferredNodeNumber; // eax
  __int64 v28; // rdx
  unsigned int j; // ebp
  _SLIST_ENTRY *Pool2; // rbx
  char *ErrorLogEntry; // rax
  unsigned int v32; // ecx
  _SLIST_HEADER *v33; // rcx
  char *v34; // rcx
  PVOID Pool; // rax
  unsigned __int64 v37; // rax
  __int64 i; // rdi
  PVOID *v39; // rax
  _SLIST_HEADER *v40; // rcx
  __int64 v41; // [rsp+90h] [rbp+8h]
  NODE_REQUIREMENT v43; // [rsp+B8h] [rbp+30h]

  v7 = 16;
  *(_DWORD *)(a1 + 144) = a2;
  *(_QWORD *)(a1 + 152) = a4;
  if ( a2 <= 0x10 )
  {
    v7 = a2;
  }
  *(_DWORD *)(a1 + 180) = a6;
  v10 = PhysicalMemorySize;
  *(_DWORD *)(a1 + 140) = v7;
  *(_BYTE *)(a1 + 184) = a5 == 0;
  *(_DWORD *)(a1 + 160) = 0;
  v12 = a3;
  *(_DWORD *)(a1 + 148) = a3;
  *(_DWORD *)(a1 + 188) = 0;
  v13 = 64;
  v14 = a4[8];
  v41 = v14;
  if ( !v10 )
  {
    v15 = 256;
LABEL_5:
    v16 = v15;
    goto LABEL_6;
  }
  if ( v10 < 0x40000000 )
  {
LABEL_64:
    v15 = v13;
  }
  else if ( v10 >= 0x80000000 )
  {
    if ( v10 >= 0x200000000LL )
    {
      v37 = 0x400000000LL;
      v15 = 512;
      if ( v10 >= 0x400000000LL )
      {
        do
        {
          if ( v10 < v37 )
          {
            break;
          }
          v13 = *(_DWORD *)(a1 + 144);
          v15 *= 2;
          v37 *= 2LL;
          if ( v15 >= v13 )
          {
            goto LABEL_64;
          }
        }
        while ( v37 <= 0x800000000000LL );
      }
    }
    else
    {
      v15 = 256;
    }
  }
  else
  {
    v15 = 128;
  }
  v16 = *(_DWORD *)(a1 + 144);
  if ( *(unsigned int *)(a1 + 148) * (unsigned __int64)v16 > v10 / 0x2710 )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( (*(_BYTE *)(v14 + 112) & 2) != 0 && v16 > 0x40 )
  {
    v16 = 64;
  }
  ActiveGatewayCountRequired = StorGetActiveGatewayCountRequired(v14, 0LL);
  v18 = ActiveGatewayCountRequired;
  v19 = ActiveGatewayCountRequired + a2 - 1;
  v20 = v19 - v19 % ActiveGatewayCountRequired;
  v22 = (v19 - v19 % ActiveGatewayCountRequired) % ActiveGatewayCountRequired;
  v21 = (v19 - v19 % ActiveGatewayCountRequired) / ActiveGatewayCountRequired;
  if ( v16 > v21 )
  {
    v20 = *(unsigned int *)(a1 + 140);
    if ( v21 < (unsigned int)v20 )
    {
      v21 = *(_DWORD *)(a1 + 140);
    }
    v16 = v21;
  }
  if ( v16 > StorPreAllocatedMaxIoResourceCount )
  {
    v16 = StorPreAllocatedMaxIoResourceCount;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0zqqqqi_EtwWriteTransfer(
      v20,
      v22,
      v18,
      *(const wchar_t **)(v14 + 48),
      *(_DWORD *)(v14 + 56),
      v16,
      a2,
      v12);
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v24 = 32;
  if ( MaximumProcessorCount > 0x10 )
  {
    if ( MaximumProcessorCount > 0x40 )
    {
      if ( MaximumProcessorCount <= 0x100 )
      {
        v24 = 16;
      }
      *(_DWORD *)(a1 + 128) = v24;
    }
    else
    {
      *(_DWORD *)(a1 + 128) = 8;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 128) = 0;
    InitializeSListHead((PSLIST_HEADER)(a1 + 64));
  }
  v25 = *(_DWORD *)(v14 + 968) <= 1u;
  *(_DWORD *)(a1 + 132) = MaximumProcessorCount;
  if ( v25 )
  {
    v26 = *(unsigned int *)(a1 + 128);
    if ( (_DWORD)v26 )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 8 * v26, 0x53526152u, a4);
      *(_QWORD *)(a1 + 64) = Pool;
      if ( !Pool )
      {
        *(_DWORD *)(a1 + 128) = 0;
      }
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 128); i = (unsigned int)(i + 1) )
      {
        *(_QWORD *)(8 * i + *(_QWORD *)(a1 + 64)) = RaidAllocatePool(
                                                      POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                      0x10uLL,
                                                      0x53526152u,
                                                      a4);
        v39 = *(PVOID **)(a1 + 64);
        v40 = (_SLIST_HEADER *)v39[i];
        if ( !v40 )
        {
          if ( (_DWORD)i )
          {
            if ( (_DWORD)i != 1 )
            {
              *(_DWORD *)(a1 + 128) = i;
              break;
            }
            ExFreePoolWithTag(*v39, 'SRaR');
          }
          ExFreePoolWithTag(*(PVOID *)(a1 + 64), 'SRaR');
          *(_DWORD *)(a1 + 128) = 0;
          InitializeSListHead((PSLIST_HEADER)(a1 + 64));
          break;
        }
        InitializeSListHead(v40);
      }
      v12 = a3;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 128) = 0;
  }
  PreferredNodeNumber = StorGetPreferredNodeNumber(a1);
  v43 = PreferredNodeNumber;
  for ( j = 0; j < v16; ++j )
  {
    if ( *(_BYTE *)(a1 + 184) )
    {
      Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'SRaR');
      if ( !Pool2 )
      {
        ErrorLogEntry = (char *)IoAllocateErrorLogEntry(a4, 0x48u);
        if ( ErrorLogEntry )
        {
          *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
          *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
          *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
          *((_DWORD *)ErrorLogEntry + 11) = 0;
          *((_DWORD *)ErrorLogEntry + 6) = 0;
          *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
          *(_DWORD *)ErrorLogEntry = 0x200000;
          *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
          *((_DWORD *)ErrorLogEntry + 4) = 10;
          *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
          *((_QWORD *)ErrorLogEntry + 6) = 64LL;
          *((_QWORD *)ErrorLogEntry + 7) = v12;
          *((_DWORD *)ErrorLogEntry + 16) = 1397907794;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
        else
        {
          _InterlockedIncrement(&RaidUnloggedErrors);
        }
      }
      v12 = a3;
    }
    else
    {
      Pool2 = (_SLIST_ENTRY *)StorAllocateContiguousIoResourcesWithPreferredNode(
                                (unsigned int)v12,
                                v28,
                                (_QWORD *)v41,
                                PreferredNodeNumber);
    }
    if ( !Pool2 )
    {
      ++*(_DWORD *)(a1 + 160);
      break;
    }
    v32 = *(_DWORD *)(a1 + 128);
    if ( v32 )
    {
      v33 = *(_SLIST_HEADER **)(*(_QWORD *)(a1 + 64) + 8LL * (j % v32));
    }
    else
    {
      v33 = (_SLIST_HEADER *)(a1 + 64);
    }
    ExpInterlockedPushEntrySList(v33, Pool2);
    LODWORD(Pool2[3].Next) = 523124044;
    *((_DWORD *)&Pool2[49].Next + 2) = a6;
    if ( a6 )
    {
      v34 = (char *)Pool2 + (unsigned int)(v12 - a6);
    }
    else
    {
      v34 = 0LL;
    }
    *((_QWORD *)&Pool2[50].Next + 1) = v34;
    if ( *(_BYTE *)(a1 + 184) )
    {
      *((_QWORD *)&Pool2[52].Next + 1) = 0LL;
    }
    PreferredNodeNumber = v43;
    Pool2[2].Next = (_SLIST_ENTRY *)a1;
  }
  if ( j >= *(_DWORD *)(a1 + 140) )
  {
    *(_QWORD *)(a1 + 48) = v41;
    *(_DWORD *)(a1 + 136) = j;
    if ( (StorageTestFlags & 6) != 2 )
    {
      if ( (StorageTestFlags & 6) == 4 )
      {
        *(_BYTE *)(v41 + 112) &= ~4u;
        return 0LL;
      }
      if ( *(_DWORD *)(a1 + 144) > 0x20u )
      {
        return 0LL;
      }
    }
    *(_BYTE *)(v41 + 112) |= 4u;
    return 0LL;
  }
  RaFreeRaidResources(a1, (__int64)a4, a5);
  return 3221225495LL;
}
