/*
 * XREFs of NtfsConvertToNonresident
 * Callers:
 *     MakeRoomForAttribute
 *     NtfsAddAllocationForResidentWrite
 *     NtfsChangeAttributeValue
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeRepairLog
 *     NtfsModifyAttributeFlags
 *     NtfsOpenFile
 *     NtfsRearrangeFile
 *     NtfsRenameAttributePriv
 *     NtfsResizeCorruptLog
 *     NtfsSetAllocationInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStreamRename
 *     NtfsZeroRangeInStream
 *     NtOfsSetLength
 *     TxfInitializeTopsStream
 *     TxfPrepareToMoveAttribute
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     __security_check_cookie
 *     Feature_3646397753__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNonresidentWithValue
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  _QWORD *v9; // rsi
  unsigned int v10; // ecx
  char v11; // al
  char v12; // r13
  __int64 v13; // r9
  __int16 *Scb; // rax
  __int64 v15; // r14
  __int64 v16; // rax
  size_t v17; // rbx
  char *v18; // r13
  ULONG v19; // r12d
  unsigned int v20; // r12d
  char v21; // r13
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  int v29; // ecx
  char *MappedSystemVa; // rax
  unsigned int v31; // r8d
  __int64 v32; // rax
  unsigned int v33; // ecx
  PVOID v34; // rcx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-188h]
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v37; // [rsp+30h] [rbp-178h]
  char v38; // [rsp+60h] [rbp-148h]
  char v39; // [rsp+61h] [rbp-147h]
  char v40[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  ULONG NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  __int16 v43; // [rsp+6Ch] [rbp-13Ch]
  int v44; // [rsp+70h] [rbp-138h]
  int v45; // [rsp+74h] [rbp-134h]
  int v46[4]; // [rsp+78h] [rbp-130h] BYREF
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v49; // [rsp+98h] [rbp-110h]
  int v50; // [rsp+9Ch] [rbp-10Ch]
  int v51; // [rsp+A0h] [rbp-108h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *v53; // [rsp+B0h] [rbp-F8h]
  _BYTE *v54; // [rsp+B8h] [rbp-F0h]
  __int16 *v55; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK v56; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v57[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v58; // [rsp+140h] [rbp-68h] BYREF

  v9 = a5;
  v54 = a5;
  P = 0LL;
  memset(v57, 0, 0x58uLL);
  v10 = *(_DWORD *)a3;
  v45 = *(_DWORD *)a3;
  v43 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v55 = 0LL;
  MdlChain = 0LL;
  v39 = 0;
  v40[0] = 0;
  if ( !a4 || (v11 = 1, v10 != 128) )
  {
    v11 = 0;
  }
  v38 = v11;
  v12 = 0;
  *(_OWORD *)v46 = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v10 == 128 && !v11 )
  {
    v38 = 1;
    v12 = 1;
  }
  LOWORD(v46[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  HIWORD(v46[0]) = v46[0];
  *(_QWORD *)&v46[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( !a5 )
  {
    v9 = v57;
    v54 = v57;
    v39 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a2,
            (const UNICODE_STRING *)(a2 + 8),
            v10,
            (PCUNICODE_STRING)v46,
            0LL,
            0,
            0LL,
            0,
            (__int64)v57) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x37000317F2LL, v13, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x37000317F2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x317F2u);
      }
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 202738LL);
    }
    v10 = v45;
  }
  NumberOfBytes = LOWORD(v46[0]);
  v49 = LOWORD(v46[0]);
  Scb = NtfsCreateScb(a1, a2, v10, (const UNICODE_STRING *)v46, 0, 0LL, v40);
  v15 = (__int64)Scb;
  v55 = Scb;
  if ( v12
    && (*((_DWORD *)Scb + 50) & 0x200) != 0
    && (v31 = *((_DWORD *)Scb + 8), v31 != *(_DWORD *)(a3 + 16))
    && (LODWORD(IoStatus) = 0,
        NtfsChangeAttributeValue(a1, a2, v31, 0LL, (SIZE_T)IoStatus, 1, 1, 1, 1, v9),
        (unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline())
    && (a3 = *v9, *(_BYTE *)(*v9 + 8LL)) )
  {
    v21 = v39;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1, v15, a3);
    *(_DWORD *)(v15 + 512) |= 0x4000u;
    v16 = *(_QWORD *)(v15 + 496);
    if ( v16 )
    {
      *(_QWORD *)(v16 + 96) = a1;
    }
    if ( *(_DWORD *)(v15 + 256) == 128
      && (v38 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 288) + 16LL), 0LL)) )
    {
      v26 = *(_QWORD *)(a2 + 96);
      v17 = *(unsigned int *)(a3 + 16);
      NumberOfBytes_4 = v17;
      v44 = *(_DWORD *)(v26 + 484) & (v17 + *(_DWORD *)(v26 + 480));
      v50 = v44;
      NumberOfBytes += v44;
      v49 = NumberOfBytes;
      v51 = v17;
      v38 = 1;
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
                NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 202847LL);
              }
            }
          }
        }
      }
    }
    else
    {
      v44 = 0;
      v50 = 0;
      NtfsCreateInternalAttributeStream((_LIST_ENTRY *)a1, (_CC_FILE_SIZES *)v15, 1, 0, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 280), (_CC_FILE_SIZES *)(v15 + 24), v15);
      v17 = *(unsigned int *)(v15 + 40);
      NumberOfBytes_4 = v17;
      v51 = v17;
      if ( (_DWORD)v17 )
      {
        v56 = 0LL;
        if ( *(_BYTE *)(a1 + 28) == 4 )
        {
          v29 = *(_DWORD *)(a1 + 12);
          if ( (v29 & 0x100) == 0 )
          {
            v32 = *(_QWORD *)(a1 + 104);
            if ( v32 )
            {
              if ( (*(_DWORD *)(v32 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
              {
                v33 = v29 & 0xFFFFFFFE;
                *(_DWORD *)(a1 + 12) = v33;
                *(_DWORD *)(a1 + 12) = v33 | 0x100;
                NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 202926LL);
              }
            }
          }
        }
        CcMdlRead(*(PFILE_OBJECT *)(v15 + 280), &NtfsLarge0, v17, &MdlChain, &v56);
        if ( (MdlChain->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)MdlChain->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        }
        v53 = MappedSystemVa;
        Src = MappedSystemVa;
        if ( !MappedSystemVa )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x318BBu);
          }
          NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC000009A, 0LL, (_LIST_ENTRY *)a2, 202939LL);
        }
      }
    }
    if ( NumberOfBytes > 8 )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 'AFtN');
      v18 = (char *)P;
    }
    else
    {
      v18 = &v58;
    }
    *(_QWORD *)&v46[2] = &v18[v44];
    memmove(*(void **)&v46[2], (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), LOWORD(v46[0]));
    if ( v38 && (Src = v18, v53 = v18, (_DWORD)v17) )
    {
      memmove(v18, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v17);
      v19 = NumberOfBytes_4;
      memset(&v18[v17], 0, NumberOfBytes - LOWORD(v46[0]) - NumberOfBytes_4);
    }
    else
    {
      v19 = NumberOfBytes_4;
    }
    NtfsDeleteAttributeRecord(a1, a2, 15, (__int64)v9);
    LOWORD(v37) = v43;
    Priority[0] = v19;
    v20 = v45;
    NtfsCreateNonresidentWithValue(
      a1,
      a2,
      v45,
      (UNICODE_STRING *)v46,
      (char *)Src,
      *(SIZE_T *)Priority,
      v37,
      (_CC_FILE_SIZES *)v15,
      1,
      1,
      (__int64)v9);
    v21 = v39;
    if ( !v39 )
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
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              a2,
              (const UNICODE_STRING *)(a2 + 8),
              v20,
              (PCUNICODE_STRING)v46,
              0LL,
              0,
              0LL,
              0,
              (__int64)v9) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3800031922LL, v25, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031922LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31922u);
        }
        NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 203042LL);
      }
    }
  }
  v34 = P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v21 )
  {
    NtfsCleanupAttributeContext((__int64)v34, v9);
  }
  if ( MdlChain )
  {
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 280), MdlChain);
  }
}
