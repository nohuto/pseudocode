/*
 * XREFs of NtfsConvertToNonresident @ 0x140199B38
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     MakeRoomForAttribute @ 0x1401B2BFC (MakeRoomForAttribute.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298CF4 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_3646397753__private_IsEnabledDeviceUsageNoInline @ 0x14003F460 (Feature_3646397753__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142AA8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  _QWORD *v9; // rsi
  int v10; // ecx
  char v11; // al
  char v12; // r13
  int v13; // r9d
  __int16 *Scb; // rax
  __int64 v15; // r14
  __int64 v16; // rax
  size_t v17; // rbx
  char *v18; // r13
  ULONG v19; // r12d
  int v20; // r12d
  char v21; // r13
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  int v25; // r9d
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  int v29; // ecx
  char *MappedSystemVa; // rax
  __int64 v31; // rax
  unsigned int v32; // ecx
  PVOID v33; // rcx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-188h]
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v36; // [rsp+30h] [rbp-178h]
  char v37; // [rsp+60h] [rbp-148h]
  char v38; // [rsp+61h] [rbp-147h]
  char v39[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  ULONG NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  __int16 v42; // [rsp+6Ch] [rbp-13Ch]
  int v43; // [rsp+70h] [rbp-138h]
  int v44; // [rsp+74h] [rbp-134h]
  int v45[4]; // [rsp+78h] [rbp-130h] BYREF
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v48; // [rsp+98h] [rbp-110h]
  int v49; // [rsp+9Ch] [rbp-10Ch]
  int v50; // [rsp+A0h] [rbp-108h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *v52; // [rsp+B0h] [rbp-F8h]
  _BYTE *v53; // [rsp+B8h] [rbp-F0h]
  __int16 *v54; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK v55; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v56[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v57; // [rsp+140h] [rbp-68h] BYREF

  v9 = a5;
  v53 = a5;
  P = 0LL;
  memset(v56, 0, 0x58uLL);
  v10 = *(_DWORD *)a3;
  v44 = *(_DWORD *)a3;
  v42 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v54 = 0LL;
  MdlChain = 0LL;
  v38 = 0;
  v39[0] = 0;
  if ( !a4 || (v11 = 1, v10 != 128) )
    v11 = 0;
  v37 = v11;
  v12 = 0;
  *(_OWORD *)v45 = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v10 == 128 && !v11 )
  {
    v37 = 1;
    v12 = 1;
  }
  LOWORD(v45[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  HIWORD(v45[0]) = v45[0];
  *(_QWORD *)&v45[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( !a5 )
  {
    v9 = v56;
    v53 = v56;
    v38 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v10, (PCUNICODE_STRING)v45, 0LL, 0, 0LL, 0, (__int64)v56) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202738, v13, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x37000317F2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x317F2u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202738LL);
    }
    v10 = v44;
  }
  NumberOfBytes = LOWORD(v45[0]);
  v48 = LOWORD(v45[0]);
  Scb = NtfsCreateScb(a1, a2, v10, (const UNICODE_STRING *)v45, 0, 0LL, v39);
  v15 = (__int64)Scb;
  v54 = Scb;
  if ( v12
    && (*((_DWORD *)Scb + 50) & 0x200) != 0
    && *((_DWORD *)Scb + 8) != *(_DWORD *)(a3 + 16)
    && (LODWORD(IoStatus) = 0,
        NtfsChangeAttributeValue(a1, a2, (SIZE_T)IoStatus, 1, 1, 1, 1, (__int64)v9),
        (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline())
    && (a3 = *v9, *(_BYTE *)(*v9 + 8LL)) )
  {
    v21 = v38;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1, v15, a3);
    *(_DWORD *)(v15 + 512) |= 0x4000u;
    v16 = *(_QWORD *)(v15 + 496);
    if ( v16 )
      *(_QWORD *)(v16 + 96) = a1;
    if ( *(_DWORD *)(v15 + 256) == 128
      && (v37 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 288) + 16LL), 0LL)) )
    {
      v26 = *(_QWORD *)(a2 + 96);
      v17 = *(unsigned int *)(a3 + 16);
      NumberOfBytes_4 = v17;
      v43 = *(_DWORD *)(v26 + 484) & (v17 + *(_DWORD *)(v26 + 480));
      v49 = v43;
      NumberOfBytes += v43;
      v48 = NumberOfBytes;
      v50 = v17;
      v37 = 1;
      if ( (_DWORD)v17 )
      {
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v27 = *(_DWORD *)(a1 + 12);
          if ( (v27 & 0x100) == 0 )
          {
            v28 = *(_QWORD *)(a1 + 104);
            if ( v28 )
            {
              if ( (*(_DWORD *)(v28 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
              {
                *(_DWORD *)(a1 + 12) = v27 | 0x100;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202847LL);
              }
            }
          }
        }
      }
    }
    else
    {
      v43 = 0;
      v49 = 0;
      NtfsCreateInternalAttributeStream(a1, v15, 1, 0, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 280), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
      v17 = *(unsigned int *)(v15 + 40);
      NumberOfBytes_4 = v17;
      v50 = v17;
      if ( (_DWORD)v17 )
      {
        v55 = 0LL;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v29 = *(_DWORD *)(a1 + 12);
          if ( (v29 & 0x100) == 0 )
          {
            v31 = *(_QWORD *)(a1 + 104);
            if ( v31 )
            {
              if ( (*(_DWORD *)(v31 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
              {
                v32 = v29 & 0xFFFFFFFE;
                *(_DWORD *)(a1 + 12) = v32;
                *(_DWORD *)(a1 + 12) = v32 | 0x100;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202926LL);
              }
            }
          }
        }
        CcMdlRead(*(PFILE_OBJECT *)(v15 + 280), &NtfsLarge0, v17, &MdlChain, &v55);
        if ( (MdlChain->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)MdlChain->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        v52 = MappedSystemVa;
        Src = MappedSystemVa;
        if ( !MappedSystemVa )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x318BBu);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202939LL);
        }
      }
    }
    if ( NumberOfBytes > 8 )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x4146744Eu);
      v18 = (char *)P;
    }
    else
    {
      v18 = &v57;
    }
    *(_QWORD *)&v45[2] = &v18[v43];
    memmove(*(void **)&v45[2], (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), LOWORD(v45[0]));
    if ( v37 && (Src = v18, v52 = v18, (_DWORD)v17) )
    {
      memmove(v18, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v17);
      v19 = NumberOfBytes_4;
      memset(&v18[v17], 0, NumberOfBytes - LOWORD(v45[0]) - NumberOfBytes_4);
    }
    else
    {
      v19 = NumberOfBytes_4;
    }
    NtfsDeleteAttributeRecord(a1, a2);
    LOWORD(v36) = v42;
    Priority[0] = v19;
    v20 = v44;
    NtfsCreateNonresidentWithValue(a1, a2, v44, (__int128 *)v45, (char *)Src, *(SIZE_T *)Priority, v36, v15, 1, 1, v9);
    v21 = v38;
    if ( !v38 )
    {
      v22 = (void *)v9[2];
      if ( v22 )
      {
        CcUnpinData(v22);
        v9[2] = 0LL;
      }
      v23 = (void *)v9[5];
      if ( v23 )
      {
        CcUnpinData(v23);
        v9[5] = 0LL;
      }
      v24 = (void *)v9[9];
      if ( v24 )
      {
        CcUnpinData(v24);
        v9[9] = 0LL;
      }
      memset(v9, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v20, (PCUNICODE_STRING)v45, 0LL, 0, 0LL, 0, (__int64)v9) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203042, v25, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031922LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31922u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 203042LL);
      }
    }
  }
  v33 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v21 )
    NtfsCleanupAttributeContext(v33, v9);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 280), MdlChain);
}
