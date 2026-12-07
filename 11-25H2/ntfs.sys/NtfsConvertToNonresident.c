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
  char *v5; // r13
  __int64 v10; // rsi
  int v11; // ecx
  char v12; // al
  __int64 v13; // r14
  __int64 v14; // r9
  __int16 *Scb; // rax
  int v16; // r8d
  __int64 v17; // rax
  size_t v18; // rbx
  ULONG v19; // r12d
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rax
  int v27; // ecx
  char *MappedSystemVa; // rax
  __int64 v29; // rax
  unsigned int v30; // ecx
  PVOID v31; // rcx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-188h]
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v34; // [rsp+30h] [rbp-178h]
  char v35; // [rsp+60h] [rbp-148h]
  char v36; // [rsp+61h] [rbp-147h]
  char v37[2]; // [rsp+62h] [rbp-146h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  ULONG NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  __int16 v40; // [rsp+6Ch] [rbp-13Ch]
  int v41; // [rsp+70h] [rbp-138h]
  int v42; // [rsp+74h] [rbp-134h]
  int v43[4]; // [rsp+78h] [rbp-130h] BYREF
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v46; // [rsp+98h] [rbp-110h]
  int v47; // [rsp+9Ch] [rbp-10Ch]
  int v48; // [rsp+A0h] [rbp-108h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *v50; // [rsp+B0h] [rbp-F8h]
  _BYTE *v51; // [rsp+B8h] [rbp-F0h]
  __int16 *v52; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK v53; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v54[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v55; // [rsp+140h] [rbp-68h] BYREF

  v10 = (__int64)a5;
  v51 = a5;
  P = 0LL;
  memset(v54, 0, 0x58uLL);
  v11 = *(_DWORD *)a3;
  v42 = *(_DWORD *)a3;
  v40 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v52 = 0LL;
  MdlChain = 0LL;
  v36 = 0;
  v37[0] = 0;
  if ( !a4 || (v12 = 1, v11 != 128) )
  {
    v12 = 0;
  }
  v35 = v12;
  LOBYTE(v5) = 0;
  *(_OWORD *)v43 = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v11 == 128 && !v12 )
  {
    v35 = 1;
    LOBYTE(v5) = 1;
  }
  LOWORD(v43[0]) = 2 * *(unsigned __int8 *)(a3 + 9);
  HIWORD(v43[0]) = v43[0];
  *(_QWORD *)&v43[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( a5 )
  {
    goto LABEL_7;
  }
  v10 = (__int64)v54;
  v51 = v54;
  v36 = 1;
  v13 = a2 + 8;
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)v43, 0LL, 0, 0LL, 0, (__int64)v54) )
  {
    v11 = v42;
LABEL_7:
    NumberOfBytes = LOWORD(v43[0]);
    v46 = LOWORD(v43[0]);
    Scb = NtfsCreateScb(a1, a2, v11, (const UNICODE_STRING *)v43, 0, 0LL, v37);
    v13 = (__int64)Scb;
    v52 = Scb;
    if ( !(_BYTE)v5
      || (*((_DWORD *)Scb + 50) & 0x200) == 0
      || *((_DWORD *)Scb + 8) == *(_DWORD *)(a3 + 16)
      || (LODWORD(IoStatus) = 0,
          NtfsChangeAttributeValue(a1, a2, (SIZE_T)IoStatus, 1, 1, 1, 1, v10),
          !(unsigned int)Feature_3646397753__private_IsEnabledDeviceUsageNoInline())
      || (a3 = *(_QWORD *)v10, !*(_BYTE *)(*(_QWORD *)v10 + 8LL)) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, a3);
      *(_DWORD *)(v13 + 512) |= 0x4000u;
      v17 = *(_QWORD *)(v13 + 496);
      if ( v17 )
      {
        *(_QWORD *)(v17 + 96) = a1;
      }
      if ( *(_DWORD *)(v13 + 256) == 128
        && (v35 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v13 + 288) + 16LL), 0LL)) )
      {
        goto LABEL_29;
      }
      v41 = 0;
      v47 = 0;
      LOBYTE(v16) = 1;
      NtfsCreateInternalAttributeStream(a1, v13, v16, 0, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v13 + 280), (_CC_FILE_SIZES *)(v13 + 24), v13);
      v18 = *(unsigned int *)(v13 + 40);
      NumberOfBytes_4 = v18;
      v48 = v18;
      if ( !(_DWORD)v18 )
      {
        goto LABEL_14;
      }
      goto LABEL_36;
    }
    LOBYTE(v5) = v36;
    goto LABEL_60;
  }
  v18 = 0x37000317F2LL;
  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x37000317F2LL, v14, (_DWORD *)(a2 + 8), a2, 0);
  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x37000317F2LL);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x317F2u);
  }
  NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202738LL);
  while ( 1 )
  {
    v29 = *(_QWORD *)(a1 + 104);
    if ( v29 )
    {
      if ( (*(_DWORD *)(v29 + 16) & 2) == 0 && *(_QWORD *)(v13 + 16) )
      {
        break;
      }
    }
    while ( 1 )
    {
      CcMdlRead(*(PFILE_OBJECT *)(v13 + 280), &NtfsLarge0, v18, &MdlChain, &v53);
      if ( (MdlChain->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      v50 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x318BBu);
        }
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202939LL);
LABEL_44:
        Src = v5;
        v50 = v5;
        if ( (_DWORD)v18 )
        {
          memmove(v5, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v18);
          v19 = NumberOfBytes_4;
          memset(&v5[v18], 0, NumberOfBytes - LOWORD(v43[0]) - NumberOfBytes_4);
          goto LABEL_18;
        }
        goto LABEL_17;
      }
      while ( 1 )
      {
LABEL_14:
        if ( NumberOfBytes > 8 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 'AFtN');
          v5 = (char *)P;
        }
        else
        {
          v5 = &v55;
        }
        *(_QWORD *)&v43[2] = &v5[v41];
        memmove(*(void **)&v43[2], (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), LOWORD(v43[0]));
        if ( v35 )
        {
          goto LABEL_44;
        }
LABEL_17:
        v19 = NumberOfBytes_4;
LABEL_18:
        NtfsDeleteAttributeRecord(a1, a2, 15, v10);
        LOWORD(v34) = v40;
        Priority[0] = v19;
        a3 = (unsigned int)v42;
        NtfsCreateNonresidentWithValue(
          a1,
          a2,
          v42,
          (UNICODE_STRING *)v43,
          (char *)Src,
          *(SIZE_T *)Priority,
          v34,
          (_CC_FILE_SIZES *)v13,
          1,
          1,
          v10);
        LOBYTE(v5) = v36;
        if ( v36 )
        {
          goto LABEL_60;
        }
        v20 = *(void **)(v10 + 16);
        if ( v20 )
        {
          CcUnpinData(v20);
          *(_QWORD *)(v10 + 16) = 0LL;
        }
        v21 = *(void **)(v10 + 40);
        if ( v21 )
        {
          CcUnpinData(v21);
          *(_QWORD *)(v10 + 40) = 0LL;
        }
        v22 = *(void **)(v10 + 72);
        if ( v22 )
        {
          CcUnpinData(v22);
          *(_QWORD *)(v10 + 72) = 0LL;
        }
        memset((void *)v10, 0, 0x58uLL);
        if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)v43, 0LL, 0, 0LL, 0, v10) )
        {
          goto LABEL_60;
        }
        v10 = 0x3800031922LL;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3800031922LL, v23, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031922LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x31922u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 203042LL);
LABEL_29:
        v24 = *(_QWORD *)(a2 + 96);
        v18 = *(unsigned int *)(a3 + 16);
        NumberOfBytes_4 = v18;
        v5 = (char *)(*(_DWORD *)(v24 + 484) & (unsigned int)(v18 + *(_DWORD *)(v24 + 480)));
        v41 = (int)v5;
        v47 = (int)v5;
        NumberOfBytes += (unsigned int)v5;
        v46 = NumberOfBytes;
        v48 = v18;
        v35 = 1;
        if ( (_DWORD)v18 )
        {
          if ( *(_BYTE *)(a1 + 28) == 4 )
          {
            v25 = *(_DWORD *)(a1 + 12);
            if ( (v25 & 0x100) == 0 )
            {
              v26 = *(_QWORD *)(a1 + 104);
              if ( v26 )
              {
                if ( (*(_DWORD *)(v26 + 16) & 2) == 0 && *(_QWORD *)(v13 + 16) )
                {
                  break;
                }
              }
            }
          }
        }
      }
      *(_DWORD *)(a1 + 12) = v25 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202847LL);
LABEL_36:
      v53 = 0LL;
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v27 = *(_DWORD *)(a1 + 12);
        if ( (v27 & 0x100) == 0 )
        {
          break;
        }
      }
    }
  }
  v30 = v27 & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 12) = v30;
  *(_DWORD *)(a1 + 12) = v30 | 0x100;
  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202926LL);
LABEL_60:
  v31 = P;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (_BYTE)v5 )
  {
    NtfsCleanupAttributeContext((__int64)v31, (_QWORD *)v10);
  }
  if ( MdlChain )
  {
    CcMdlReadComplete(*(PFILE_OBJECT *)(v13 + 280), MdlChain);
  }
}
