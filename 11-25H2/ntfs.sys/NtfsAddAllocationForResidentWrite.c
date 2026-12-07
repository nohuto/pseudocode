/*
 * XREFs of NtfsAddAllocationForResidentWrite
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     Feature_3646397753__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

char __fastcall NtfsAddAllocationForResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7,
        char a8)
{
  char v11; // bl
  char v12; // r12
  __int64 v13; // r9
  __int64 v14; // r15
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r10
  PVOID v18; // rdi
  PVOID PoolWithTag; // rsi
  char v20; // al
  int v21; // eax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-D8h]
  __int64 v24; // [rsp+58h] [rbp-A0h]
  __int64 v25[12]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  v12 = 0;
  memset(v25, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(a4 + 184),
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(unsigned int *)(a4 + 256),
          (PCUNICODE_STRING)(a4 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v25)
    && (*(_DWORD *)(a4 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA9002618A0LL,
      v13,
      (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
      *(_QWORD *)(a4 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002618A0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2618A0u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL), *(_QWORD *)(a4 + 184), 2496672LL);
  }
  v14 = v25[0];
  v24 = v25[0];
  if ( a5 + a6 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
               + ((*(_DWORD *)(v25[0] + 16) + 7) & 0xFFFFFFF8)
               - *(_DWORD *)(v25[1] + 24) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v21 = *(_DWORD *)(a1 + 12);
      if ( (v21 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 12) = v21 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL)) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2496725LL);
          }
        }
      }
    }
    if ( a7 || (*(_DWORD *)(a1 + 12) & 8) != 0 )
    {
      v11 = 1;
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 184), v14, v11, v25);
    goto LABEL_31;
  }
  BugCheckOnFailure[0] = 0;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a4 + 184), a5 + a6, 0LL, *(SIZE_T *)BugCheckOnFailure, 1, 0, 0, 0, v25);
  if ( (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = v25[0];
    v24 = v25[0];
    if ( *(_BYTE *)(v25[0] + 8) )
    {
LABEL_31:
      v12 = 1;
      goto LABEL_44;
    }
  }
  v15 = ((_DWORD)a5 + a6 + 7) & 0xFFFFFFF8;
  v16 = *(_DWORD *)(a4 + 200);
  if ( (v16 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v15 && *(_QWORD *)(a4 + 464) > v15 )
  {
    if ( (v16 & 0x200) != 0 )
    {
      v14 = v24;
      v12 = 0;
    }
    *(_QWORD *)(a4 + 464) = v15;
  }
  *(_QWORD *)(a4 + 24) = v15;
  *(_QWORD *)(a4 + 472) = v15;
  if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
  {
    v15 = (*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16;
    v17 = *(_QWORD *)(a2 + 8);
    if ( v17 )
    {
      v18 = (*(_BYTE *)(v17 + 10) & 5) != 0
          ? *(PVOID *)(v17 + 24)
          : MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, (unsigned int)v15 | 0x40000000);
    }
    else
    {
      v18 = *(PVOID *)(a2 + 112);
    }
    if ( v18 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a6, 'WFtN');
        if ( *(_QWORD *)(a2 + 8) )
        {
          v20 = 0;
        }
        else
        {
          v20 = *(_BYTE *)(a2 + 64);
        }
        if ( v20 )
        {
          RtlCopyFromUser(PoolWithTag, v18, a6);
        }
        else
        {
          RtlCopyVolatileMemory(PoolWithTag, v18, a6);
        }
        v18 = PoolWithTag;
      }
      memmove((void *)(a5 + v14 + *(unsigned __int16 *)(v14 + 20)), v18, a6);
      if ( PoolWithTag )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
LABEL_44:
  NtfsCleanupAttributeContext(v15, v25);
  return v12;
}
