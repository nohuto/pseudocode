/*
 * XREFs of NtfsSetTotalAllocatedField @ 0x1401B21B4
 * Callers:
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B2890 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1401B2930 (NtfsRestartInsertAttribute.c)
 *     NtfsChangeAttributeSize @ 0x1401B2AF0 (NtfsChangeAttributeSize.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 */

void __fastcall NtfsSetTotalAllocatedField(__int64 a1, __int64 a2, __int16 a3)
{
  __int16 v5; // r12
  int v6; // r9d
  LARGE_INTEGER *v7; // r13
  __int64 v8; // r14
  int v9; // ecx
  int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  LARGE_INTEGER v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rsi
  char *PoolWithTag; // rsi
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned int v22; // r15d
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+78h] [rbp-C0h]
  char *v29; // [rsp+80h] [rbp-B8h]
  _QWORD Bcb[12]; // [rsp+90h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-40h]
  __int64 v33; // [rsp+100h] [rbp-38h]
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
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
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
          212726,
          v6,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033EF6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33EF6u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 212726LL);
      }
      v7 = (LARGE_INTEGER *)Bcb[1];
      v32 = Bcb[1];
      v8 = Bcb[0];
      v33 = Bcb[0];
      v9 = *(unsigned __int16 *)(Bcb[0] + 10LL);
      if ( !(_WORD)v9 )
        v9 = *(unsigned __int16 *)(Bcb[0] + 32LL);
      v10 = (v5 != 0 ? 72 : 64) - v9;
      if ( v10 <= 0 )
        break;
      v27 = 0LL;
      v34 = 0LL;
      if ( *(_DWORD *)(Bcb[1] + 28LL) - *(_DWORD *)(Bcb[1] + 24LL) < (unsigned int)v10
        && Bcb[1] + *(unsigned __int16 *)(Bcb[1] + 20LL) == Bcb[0]
        && *(_DWORD *)(*(unsigned int *)(Bcb[0] + 4LL) + Bcb[0]) == -1 )
      {
        NtfsLookupRealAllocationInternal(a1, a2, 0, *(_QWORD *)(Bcb[0] + 24LL), &v27, &v34, 0LL, 0LL);
        v27 = 0LL;
        v34 = *(_QWORD *)(v8 + 24) + 1LL;
        NtfsAddAttributeAllocation(a1, (__int64)&v34, 1);
      }
      else
      {
        if ( (unsigned int)(v10 + *(_DWORD *)(Bcb[0] + 4LL)) < *(_DWORD *)(Bcb[0] + 4LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x33F39u);
          ExRaiseStatus(-1073741437);
        }
        if ( (unsigned __int8)NtfsChangeAttributeSize(a1, *(_QWORD *)(a2 + 184)) )
          break;
      }
      NtfsCleanupAttributeContext(v11, Bcb);
      memset(Bcb, 0, 0x58uLL);
    }
    v12 = *(_QWORD *)(a2 + 184);
    v13 = *(_QWORD *)(v12 + 96);
    if ( Bcb[6] )
      v14 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v14 = *(unsigned int *)(v12 + 8);
    v15.QuadPart = v14 << *(_BYTE *)(v13 + 492);
    v16 = *(unsigned int *)(v13 + 360);
    FileOffset = v15;
    v17 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 48LL);
    if ( v15.QuadPart + v16 > *(_QWORD *)(v17 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329097,
        v12,
        (_DWORD *)(*(_QWORD *)(v17 + 184) + 8LL),
        *(_QWORD *)(v17 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 184) + 8, *(_QWORD *)(v17 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v17 + 280), &FileOffset, v16, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
    PoolWithTag = (char *)ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            (unsigned int)(v10 + *(_DWORD *)(v8 + 4)),
                            0x4146744Eu);
    v29 = PoolWithTag;
    *(_OWORD *)PoolWithTag = *(_OWORD *)v8;
    *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v8 + 16);
    *((_OWORD *)PoolWithTag + 2) = *(_OWORD *)(v8 + 32);
    *((_OWORD *)PoolWithTag + 3) = *(_OWORD *)(v8 + 48);
    if ( *(_WORD *)(v8 + 10) )
    {
      v26 = (unsigned __int16)(*((_WORD *)PoolWithTag + 5) + v10);
      *((_WORD *)PoolWithTag + 5) = v26;
      v28 = a2 + 264;
      memmove(&PoolWithTag[v26], *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
    }
    v19 = *((_WORD *)PoolWithTag + 16) + v10;
    *((_WORD *)PoolWithTag + 16) = v19;
    *((_DWORD *)PoolWithTag + 1) += v10;
    memmove(
      &PoolWithTag[v19],
      (const void *)(v8 + *(unsigned __int16 *)(v8 + 32)),
      *(_DWORD *)(v8 + 4) - (unsigned int)*(unsigned __int16 *)(v8 + 32));
    if ( v5 )
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a2 + 472);
    v20 = *(_QWORD *)(a2 + 184);
    if ( Bcb[6] )
      v21 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v21 = *(unsigned int *)(v20 + 8);
    v22 = v8 - (_DWORD)v7;
    v7[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              (void *)Bcb[2],
              6,
              0LL,
              0,
              5,
              (__int64 *)v8,
              *(_DWORD *)(v8 + 4),
              v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
              (unsigned __int16)v8 - (unsigned __int16)v7,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartRemoveAttribute(v7, (unsigned int)(v8 - (_DWORD)v7), v23);
    v24 = *(_QWORD *)(a2 + 184);
    if ( Bcb[6] )
      v25 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v25 = *(unsigned int *)(v24 + 8);
    v7[1] = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
              (void *)Bcb[2],
              5,
              (__int64 *)PoolWithTag,
              *((_DWORD *)PoolWithTag + 1),
              6,
              0LL,
              0,
              v25 << *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL),
              v22,
              0,
              *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
    NtfsRestartInsertAttribute(
      v7,
      v22,
      PoolWithTag,
      v28,
      &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 16)],
      *((_DWORD *)PoolWithTag + 1) - *((unsigned __int16 *)PoolWithTag + 16));
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( Bcb[2] )
    {
      CcUnpinData((PVOID)Bcb[2]);
      Bcb[2] = 0LL;
    }
    if ( Bcb[5] )
    {
      CcUnpinData((PVOID)Bcb[5]);
      Bcb[5] = 0LL;
    }
    if ( Bcb[9] )
      CcUnpinData((PVOID)Bcb[9]);
  }
}
