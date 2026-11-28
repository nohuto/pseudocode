/*
 * XREFs of NtfsResidentWrite @ 0x140025D5C
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsMapUserBufferNoRaise @ 0x140026270 (NtfsMapUserBufferNoRaise.c)
 *     NtfsReservedMapBuffer @ 0x1400262DC (NtfsReservedMapBuffer.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x14003CE8C (NtfsReservedUnmapBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     RtlCopyFromUser @ 0x140043648 (RtlCopyFromUser.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsResidentWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        char a7,
        char a8)
{
  PVOID PoolWithTag; // rsi
  char v12; // r12
  __int64 v13; // rax
  __int64 v14; // rcx
  void *v15; // rdi
  int v16; // r9d
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // ecx
  char v24; // al
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  char v26; // [rsp+51h] [rbp-147h]
  unsigned int v28; // [rsp+68h] [rbp-130h]
  LARGE_INTEGER FileOffset; // [rsp+78h] [rbp-120h] BYREF
  int v30; // [rsp+80h] [rbp-118h]
  PVOID v31; // [rsp+88h] [rbp-110h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-108h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-F8h]
  __int64 v34; // [rsp+A8h] [rbp-F0h]
  __int64 v35[12]; // [rsp+B0h] [rbp-E8h] BYREF
  _QWORD v36[8]; // [rsp+110h] [rbp-88h] BYREF

  v33 = a1;
  v34 = a2;
  IoStatus.Pointer = (PVOID)a3;
  PoolWithTag = 0LL;
  v31 = 0LL;
  memset(v36, 0, sizeof(v36));
  memset(v35, 0, 0x58uLL);
  v26 = 0;
  v12 = 0;
  FileOffset.QuadPart = a6 + 1;
  if ( (*(_BYTE *)(a6 + 1) & 1) != 0 )
    v13 = NtfsMapUserBufferNoRaise(a2, 32LL);
  else
    v13 = NtfsMapUserBuffer(a2, 16LL);
  v15 = (void *)v13;
  if ( v13 )
  {
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) == 0 && *(_BYTE *)(a2 + 64) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, a5, 0x5746744Eu);
      v31 = PoolWithTag;
      if ( *(_QWORD *)(a2 + 8) )
      {
        v24 = 0;
        v30 = 0;
      }
      else
      {
        v24 = *(_BYTE *)(a2 + 64);
        v30 = v24;
      }
      if ( v24 )
        RtlCopyFromUser(PoolWithTag, v15, a5);
      else
        RtlCopyVolatileMemory(PoolWithTag, v15, a5);
      v15 = PoolWithTag;
    }
  }
  else
  {
    LODWORD(v36[1]) = 64;
    v36[4] = 0LL;
    v36[5] = 0x2000LL;
    v15 = (void *)NtfsReservedMapBuffer(
                    *(_QWORD *)(a1 + 96) + 5448LL,
                    *(_QWORD *)(a2 + 8),
                    v36,
                    0LL,
                    *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL));
    v26 = 1;
  }
  if ( *(_DWORD *)(a3 + 256) != 224 )
  {
    v12 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 184),
                             (PCUNICODE_STRING)(a3 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v35)
      && (*(_DWORD *)(a3 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2496458, v16, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9002617CALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2617CAu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 2496458LL);
    }
    IoStatus.Pointer = (PVOID)v35[0];
    v28 = *(_DWORD *)(v35[1] + 44);
    if ( (*(_BYTE *)FileOffset.QuadPart & 1) != 0 || !a7 )
    {
      if ( a8 )
        goto LABEL_14;
      v17 = a5 + a4;
      if ( a5 + a4 >= *(_DWORD *)(v35[0] + 16) )
        v17 = *(_DWORD *)(v35[0] + 16);
      if ( memcmp(
             (const void *)(v35[0] + a4 + (unsigned int)*(unsigned __int16 *)(v35[0] + 20)),
             v15,
             (unsigned int)(v17 - a4)) )
      {
LABEL_14:
        v20 = *(_QWORD *)(a3 + 184);
        if ( v35[6] )
          v21 = *(unsigned int *)(v35[4] + 16);
        else
          v21 = *(unsigned int *)(v20 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
          v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v20 + 96) + 360LL),
          &v35[2]);
        v22 = a5 + a4;
        if ( a5 + a4 >= *((_DWORD *)IoStatus.Pointer + 4) )
          v22 = *((_DWORD *)IoStatus.Pointer + 4);
        memmove(
          (char *)IoStatus.Pointer + a4 + (unsigned int)*((unsigned __int16 *)IoStatus.Pointer + 10),
          v15,
          (unsigned int)(v22 - a4));
        CcSetDirtyPinnedData((PVOID)v35[2], 0LL);
      }
      NtfsCleanupAttributeContext(v18, v35);
      v12 = 0;
      if ( a8 )
      {
        IoStatus = 0LL;
        FileOffset.QuadPart = 0LL;
        v19 = *(_QWORD *)(a1 + 96);
        FileOffset.QuadPart = (unsigned __int64)v28 << *(_BYTE *)(v19 + 492);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v19 + 48) + 288LL) + 16LL),
          &FileOffset,
          *(_DWORD *)(v19 + 360),
          &IoStatus);
        NtfsCleanupTransaction(a1, IoStatus.Status, 1);
      }
    }
    else
    {
      LODWORD(Length) = a5;
      NtfsChangeAttributeValue(
        a1,
        *(_QWORD *)(a3 + 184),
        Length,
        a5 + a4 > *(_DWORD *)(v35[0] + 16),
        0,
        0,
        0,
        (__int64)v35);
      NtfsSetBothCacheSizes(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), a3 + 24, a3);
    }
  }
  *(_QWORD *)(a2 + 56) = a5;
  if ( v26 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(a1 + 96) + 5448LL, v36);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v12 )
    NtfsCleanupAttributeContext(v14, v35);
  return 0LL;
}
