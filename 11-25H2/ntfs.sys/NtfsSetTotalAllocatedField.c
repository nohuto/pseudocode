/*
 * XREFs of NtfsSetTotalAllocatedField
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsModifyAttributeFlags
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeSize
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  __int16 v5; // r12
  __int64 v6; // r9
  LARGE_INTEGER *v7; // r13
  char *v8; // r14
  int v9; // ecx
  int v10; // r15d
  unsigned int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  LARGE_INTEGER v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rsi
  char *PoolWithTag; // rsi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // [rsp+70h] [rbp-C8h] BYREF
  const void **v28; // [rsp+78h] [rbp-C0h]
  char *v29; // [rsp+80h] [rbp-B8h]
  PVOID Bcb[12]; // [rsp+90h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F0h] [rbp-48h] BYREF
  PVOID v32; // [rsp+F8h] [rbp-40h]
  PVOID v33; // [rsp+100h] [rbp-38h]
  __int64 v34; // [rsp+158h] [rbp+20h] BYREF

  v29 = 0LL;
  v28 = 0LL;
  if ( *(_DWORD *)(a2 + 256) == 128 && (*(_DWORD *)(a2 + 200) & 8) == 0 )
  {
    v5 = a3 & 0x80FF;
    memset(Bcb, 0, 0x58uLL);
    while ( 1 )
    {
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(unsigned int *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)Bcb)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA900033EF6LL,
          v6,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033EF6LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x33EF6u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          212726LL);
      }
      v7 = (LARGE_INTEGER *)Bcb[1];
      v32 = Bcb[1];
      v8 = (char *)Bcb[0];
      v33 = Bcb[0];
      v9 = *((unsigned __int16 *)Bcb[0] + 5);
      if ( !(_WORD)v9 )
      {
        v9 = *((unsigned __int16 *)Bcb[0] + 16);
      }
      v10 = (v5 != 0 ? 72 : 64) - v9;
      if ( v10 <= 0 )
      {
        break;
      }
      v27 = 0LL;
      v34 = 0LL;
      if ( *((_DWORD *)Bcb[1] + 7) - *((_DWORD *)Bcb[1] + 6) < (unsigned int)v10
        && (char *)Bcb[1] + *((unsigned __int16 *)Bcb[1] + 10) == Bcb[0]
        && *(_DWORD *)((char *)Bcb[0] + *((unsigned int *)Bcb[0] + 1)) == -1 )
      {
        NtfsLookupRealAllocationInternal(a1, a2, 0, *((_QWORD *)Bcb[0] + 3), &v27, &v34, 0LL, 0LL);
        v27 = 0LL;
        v34 = *((_QWORD *)v8 + 3) + 1LL;
        NtfsAddAttributeAllocation(a1, a2, (__int64)Bcb, &v27, &v34, 1);
      }
      else
      {
        v11 = *((_DWORD *)Bcb[0] + 1);
        if ( v10 + v11 < v11 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x33F39u);
          }
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        if ( NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 184), v10 + v11, Bcb) )
        {
          break;
        }
      }
      NtfsCleanupAttributeContext(v12, Bcb);
      memset(Bcb, 0, 0x58uLL);
    }
    v13 = *(_QWORD *)(a2 + 184);
    v14 = *(_QWORD *)(v13 + 96);
    if ( Bcb[6] )
    {
      v15 = *((unsigned int *)Bcb[4] + 4);
    }
    else
    {
      v15 = *(unsigned int *)(v13 + 8);
    }
    v16.QuadPart = v15 << *(_BYTE *)(v14 + 492);
    v17 = *(unsigned int *)(v14 + 360);
    FileOffset = v16;
    v18 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL);
    if ( v16.QuadPart + v17 > *(_QWORD *)(v18 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x6300050589LL,
        v13,
        (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
        *(_QWORD *)(v18 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v18 + 184) + 8LL),
        *(_QWORD *)(v18 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v18 + 280), &FileOffset, v17, *(_DWORD *)(a1 + 12) & 1, &Bcb[2]) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 329111LL);
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            (unsigned int)(v10 + *((_DWORD *)v8 + 1)),
                            'AFtN');
    v29 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v8;
    *((_OWORD *)PoolWithTag + 1) = *((_OWORD *)v8 + 1);
    *((_OWORD *)PoolWithTag + 2) = *((_OWORD *)v8 + 2);
    *((_OWORD *)PoolWithTag + 3) = *((_OWORD *)v8 + 3);
    if ( *((_WORD *)v8 + 5) )
    {
      v26 = (unsigned __int16)(*((_WORD *)PoolWithTag + 5) + v10);
      *((_WORD *)PoolWithTag + 5) = v26;
      v28 = (const void **)(a2 + 264);
      memmove(&PoolWithTag[v26], *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
    }
    v20 = (unsigned __int16)(*((_WORD *)PoolWithTag + 16) + v10);
    *((_WORD *)PoolWithTag + 16) = v20;
    *((_DWORD *)PoolWithTag + 1) += v10;
    memmove(
      &PoolWithTag[(unsigned __int16)v20],
      &v8[*((unsigned __int16 *)v8 + 16)],
      *((_DWORD *)v8 + 1) - (unsigned int)*((unsigned __int16 *)v8 + 16));
    if ( v5 )
    {
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 472);
    }
    v21 = *(_QWORD *)(a2 + 184);
    if ( Bcb[6] )
    {
      v22 = *((unsigned int *)Bcb[4] + 4);
    }
    else
    {
      v22 = *(unsigned int *)(v21 + 8);
    }
    v23 = (_DWORD)v8 - (_DWORD)v7;
    v7[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              Bcb[2],
              6,
              0LL,
              0,
              5,
              (unsigned __int64 *)v8,
              *((_DWORD *)v8 + 1),
              v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
              (unsigned __int16)v8 - (unsigned __int16)v7,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartRemoveAttribute((__int64)v7, (_DWORD)v8 - (_DWORD)v7);
    v24 = *(_QWORD *)(a2 + 184);
    if ( Bcb[6] )
    {
      v25 = *((unsigned int *)Bcb[4] + 4);
    }
    else
    {
      v25 = *(unsigned int *)(v24 + 8);
    }
    v7[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              Bcb[2],
              5,
              (unsigned __int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v25 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL),
              v23,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartInsertAttribute(
      (__int64)v7,
      v23,
      (__int64)PoolWithTag,
      v28,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( Bcb[2] )
    {
      CcUnpinData(Bcb[2]);
      Bcb[2] = 0LL;
    }
    if ( Bcb[5] )
    {
      CcUnpinData(Bcb[5]);
      Bcb[5] = 0LL;
    }
    if ( Bcb[9] )
    {
      CcUnpinData(Bcb[9]);
    }
  }
}
