/*
 * XREFs of NtfsAddAllocationForResidentWrite @ 0x140032CA4
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_3646397753__private_IsEnabledDeviceUsageNoInline @ 0x14003F460 (Feature_3646397753__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     RtlCopyFromUser @ 0x1400435F8 (RtlCopyFromUser.c)
 *     RtlCopyVolatileMemory @ 0x14005AB10 (RtlCopyVolatileMemory.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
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
  char v11; // r12
  int v12; // r9d
  __int64 v13; // r15
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r10
  PVOID v17; // rdi
  PVOID PoolWithTag; // rsi
  char v19; // al
  int v20; // eax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-D8h]
  __int64 v23; // [rsp+58h] [rbp-A0h]
  __int64 v24[12]; // [rsp+70h] [rbp-88h] BYREF

  v11 = 0;
  memset(v24, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 184),
                           (PCUNICODE_STRING)(a4 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v24)
    && (*(_DWORD *)(a4 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496672, v12, *(_QWORD *)(a4 + 184) + 8LL, *(_QWORD *)(a4 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002618A0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2618A0u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 2496672LL);
  }
  v13 = v24[0];
  v23 = v24[0];
  if ( a5 + a6 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL)
               + ((*(_DWORD *)(v24[0] + 16) + 7) & 0xFFFFFFF8)
               - *(_DWORD *)(v24[1] + 24) )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
      v20 = *(_DWORD *)(a1 + 12);
      if ( (v20 & 0x100) == 0 )
      {
        if ( *(_QWORD *)(a4 + 16) )
        {
          *(_DWORD *)(a1 + 12) = v20 | 0x100;
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 184) + 112LL)) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2496725LL);
        }
      }
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(a4 + 184), v24);
    goto LABEL_29;
  }
  BugCheckOnFailure[0] = 0;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a4 + 184), *(SIZE_T *)BugCheckOnFailure, 1, 0, 0, 0, (__int64)v24);
  if ( (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = v24[0];
    v23 = v24[0];
    if ( *(_BYTE *)(v24[0] + 8) )
    {
LABEL_29:
      v11 = 1;
      goto LABEL_41;
    }
  }
  v14 = ((_DWORD)a5 + a6 + 7) & 0xFFFFFFF8;
  v15 = *(_DWORD *)(a4 + 200);
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v14 && *(_QWORD *)(a4 + 464) > v14 )
  {
    if ( (v15 & 0x200) != 0 )
    {
      v13 = v23;
      v11 = 0;
    }
    *(_QWORD *)(a4 + 464) = v14;
  }
  *(_QWORD *)(a4 + 24) = v14;
  *(_QWORD *)(a4 + 472) = v14;
  if ( (*(_DWORD *)(a1 + 12) & 8) == 0 && !a8 )
  {
    v14 = (*(_DWORD *)(a2 + 16) & 2) != 0 ? 32 : 16;
    v16 = *(_QWORD *)(a2 + 8);
    if ( v16 )
      v17 = (*(_BYTE *)(v16 + 10) & 5) != 0
          ? *(PVOID *)(v16 + 24)
          : MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, (unsigned int)v14 | 0x40000000);
    else
      v17 = *(PVOID *)(a2 + 112);
    if ( v17 )
    {
      PoolWithTag = 0LL;
      if ( (*(_DWORD *)(a2 + 16) & 2) == 0 && *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a6, 0x5746744Eu);
        if ( *(_QWORD *)(a2 + 8) )
          v19 = 0;
        else
          v19 = *(_BYTE *)(a2 + 64);
        if ( v19 )
          RtlCopyFromUser(PoolWithTag, v17, a6);
        else
          RtlCopyVolatileMemory(PoolWithTag, v17, a6);
        v17 = PoolWithTag;
      }
      memmove((void *)(a5 + v13 + *(unsigned __int16 *)(v13 + 20)), v17, a6);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
LABEL_41:
  NtfsCleanupAttributeContext(v14, v24);
  return v11;
}
