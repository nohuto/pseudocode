/*
 * XREFs of TxfMoveAttrToDifferentFile
 * Callers:
 *     TxfMoveAttrInternal
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddAttributeAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNonresidentWithValue
 *     NtfsCreateScb
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMoveMcb
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 *a5)
{
  unsigned int *v8; // r14
  char v9; // al
  char v10; // di
  __int64 v11; // rcx
  __int16 *v12; // rax
  __int16 *v13; // rbx
  __int16 *v14; // rax
  __int64 v15; // rcx
  __int16 *Scb; // rdi
  __int64 v17; // rcx
  __int64 v18; // r9
  signed __int64 v19; // r9
  signed __int64 *v20; // rdx
  signed __int64 v21; // r8
  _DWORD *v22; // r11
  unsigned __int64 *v23; // r9
  signed __int64 v24; // rcx
  unsigned __int64 v25; // rax
  signed __int64 *v26; // r9
  signed __int64 v27; // rcx
  signed __int64 v28; // r9
  _DWORD *v29; // rax
  int v30; // edx
  __int64 v31; // rax
  __int64 v32; // r8
  unsigned int v33; // r8d
  __int64 v34; // rdx
  char v35; // al
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 *v38; // r10
  unsigned int *v39; // rdx
  __int64 *v40; // r9
  void *Src; // [rsp+40h] [rbp-138h]
  void *Srca; // [rsp+40h] [rbp-138h]
  size_t Size; // [rsp+48h] [rbp-130h]
  int v44; // [rsp+50h] [rbp-128h]
  char v45[8]; // [rsp+58h] [rbp-120h]
  _DWORD *v46; // [rsp+90h] [rbp-E8h]
  __int64 *v47; // [rsp+98h] [rbp-E0h]
  UNICODE_STRING v48; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 *v50; // [rsp+B8h] [rbp-C0h]
  __int16 *v51; // [rsp+C0h] [rbp-B8h] BYREF
  __int64 *v52; // [rsp+C8h] [rbp-B0h]
  __int64 v53; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 *v54; // [rsp+D8h] [rbp-A0h]
  _QWORD *v55; // [rsp+E0h] [rbp-98h]
  __int64 v56[12]; // [rsp+F0h] [rbp-88h] BYREF

  v48 = 0LL;
  v8 = (unsigned int *)*a5;
  memset(v56, 0, 0x58uLL);
  v48.Buffer = (PWCH)((char *)v8 + *((unsigned __int16 *)v8 + 5));
  v48.Length = 2 * *((unsigned __int8 *)v8 + 9);
  v48.MaximumLength = v48.Length;
  v9 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, (__int64)a3, a3 + 2, *v8, &v48, 0LL, 0, 0LL, 0, (__int64)v56);
  v10 = v9;
  if ( !*((_BYTE *)v8 + 8) )
  {
    if ( v9 )
    {
      LODWORD(Src) = v8[4];
      NtfsChangeAttributeValue(
        a1,
        (__int64)a3,
        0,
        (char *)v8 + *((unsigned __int16 *)v8 + 10),
        (SIZE_T)Src,
        1,
        1,
        0,
        1,
        v56);
    }
    else
    {
      NtfsCleanupAttributeContext(0LL, v56);
      memset(v56, 0, 0x58uLL);
      LODWORD(Size) = v8[4];
      NtfsCreateAttributeWithValue(
        a1,
        (__int64)a3,
        *v8,
        &v48,
        (char *)v8 + *((unsigned __int16 *)v8 + 10),
        Size,
        *((_WORD *)v8 + 6),
        0LL,
        1,
        (char *)v56);
      NtfsCleanupAttributeContext(v11, v56);
      memset(v56, 0, 0x58uLL);
      NtfsLookupInFileRecord((_LIST_ENTRY *)a1, (__int64)a3, a3 + 2, *v8, &v48, 0LL, 0, 0LL, 0, (__int64)v56);
    }
    LODWORD(Srca) = 0;
    NtfsChangeAttributeValue(a1, a2, 0, 0LL, (SIZE_T)Srca, 1, 1, 0, 1, a5);
    v12 = NtfsCreateScb(a1, (__int64)a3, *v8, &v48, 0, 0LL, 0LL);
    v13 = v12;
    if ( v12 )
    {
      ClearFlagInterlocked((unsigned int *)v12 + 50, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v13, 0);
      NtfsSnapshotScb((_QWORD *)a1, (__int64)v13);
    }
    v14 = NtfsCreateScb(a1, a2, *v8, &v48, 1, 0LL, 0LL);
    Scb = v14;
    if ( v14 )
    {
      ClearFlagInterlocked((unsigned int *)v14 + 50, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, (__int64)v8);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
      NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
    }
    goto LABEL_81;
  }
  v53 = -1LL;
  if ( !v9 )
  {
    LOWORD(v44) = *((_WORD *)v8 + 6);
    LODWORD(Size) = 0;
    NtfsCreateNonresidentWithValue(a1, (__int64)a3, *v8, &v48, 0LL, Size, v44, 0LL, 1, 0, (__int64)v56);
  }
  v13 = NtfsCreateScb(a1, (__int64)a3, *v8, &v48, 0, 0LL, 0LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v13, 0);
  v49 = (__int64)(v13 + 100);
  ClearFlagInterlocked((unsigned int *)v13 + 50, 544);
  NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
  NtfsSnapshotScb((_QWORD *)a1, (__int64)v13);
  if ( !v10 )
  {
    NtfsCleanupAttributeContext(v17, v56);
    memset(v56, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *((_QWORD *)v13 + 23),
            (_DWORD *)(*((_QWORD *)v13 + 23) + 8LL),
            *((unsigned int *)v13 + 64),
            (PCUNICODE_STRING)(v13 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)v56)
      && (*((_DWORD *)v13 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900287F84LL,
        v18,
        (_DWORD *)(*((_QWORD *)v13 + 23) + 8LL),
        *((_QWORD *)v13 + 23),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F84LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x287F84u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v13 + 23) + 8LL),
        *((_QWORD *)v13 + 23),
        2654084LL);
    }
  }
  Scb = NtfsCreateScb(a1, a2, *((_DWORD *)v13 + 64), (const UNICODE_STRING *)(v13 + 132), 0, 0LL, 0LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
  v46 = Scb + 100;
  if ( (*((_DWORD *)Scb + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, (__int64)v8);
  }
  NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
  NtfsPreloadAllocationInternal(a1, (__int64)Scb, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsMoveMcb((__int64)Scb, (__int64)v13);
  *((_DWORD *)v13 + 113) = *((_DWORD *)Scb + 113);
  v51 = v13 + 230;
  v13[230] = Scb[230];
  *((_BYTE *)v13 + 462) = *((_BYTE *)Scb + 462);
  v54 = (__int64 *)(Scb + 232);
  v19 = *((_QWORD *)Scb + 58);
  v20 = (signed __int64 *)(v13 + 232);
  *((_QWORD *)v13 + 58) = v19;
  *((_QWORD *)v13 + 59) = *((_QWORD *)Scb + 59);
  v55 = Scb + 12;
  v21 = *((_QWORD *)Scb + 3);
  v22 = (_DWORD *)v49;
  if ( (*(_DWORD *)v49 & 0x20000) != 0 && *((_QWORD *)v13 + 3) > v21 && v19 > v21 )
  {
    *v20 = v21;
  }
  v52 = (__int64 *)(v13 + 12);
  *((_QWORD *)v13 + 3) = v21;
  if ( (*v22 & 0x20000) != 0 )
  {
    v23 = (unsigned __int64 *)(Scb + 20);
    v24 = *((_QWORD *)Scb + 5);
    if ( *v20 < v24 )
    {
      goto LABEL_30;
    }
    if ( *((_QWORD *)v13 + 5) <= v24 )
    {
      goto LABEL_32;
    }
    if ( !*(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_30:
      v25 = *v23;
    }
    else
    {
      if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= *v20 )
      {
        goto LABEL_32;
      }
      v25 = (*v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *v20 = v25;
  }
LABEL_32:
  v50 = (__int64 *)(Scb + 20);
  v26 = (signed __int64 *)(v13 + 20);
  *((_QWORD *)v13 + 5) = *((_QWORD *)Scb + 5);
  if ( (*v22 & 0x20000) == 0 )
  {
    goto LABEL_46;
  }
  v27 = *((_QWORD *)Scb + 4);
  if ( *((_QWORD *)v13 + 4) >= v27 )
  {
    goto LABEL_46;
  }
  if ( v27 >= *v20 )
  {
    v27 = *v20;
  }
  if ( v27 <= *v26 )
  {
    goto LABEL_46;
  }
  if ( (*v22 & 0x20000) != 0 )
  {
    if ( *v20 < v27 )
    {
LABEL_54:
      *v20 = v27;
      goto LABEL_45;
    }
    if ( *v26 > v27 )
    {
      if ( *(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v28 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 < *v20 )
        {
          *v20 = v28;
        }
        v26 = (signed __int64 *)(v13 + 20);
        goto LABEL_45;
      }
      goto LABEL_54;
    }
  }
LABEL_45:
  *v26 = v27;
LABEL_46:
  v47 = (__int64 *)(Scb + 16);
  *((_QWORD *)v13 + 4) = *((_QWORD *)Scb + 4);
  if ( *v51 < 0 && (a3[44] & 0x200) == 0 )
  {
    v29 = NtfsAddStructToRollbackList(a1, 1827, (__int64)a3, 1);
    v30 = ~v29[11] & 0x200;
    v29[11] |= v30;
    v29[10] |= v30 & a3[44];
    v29[1] |= 0x10u;
    a3[44] |= 0x200u;
    a3[46] |= 4u;
    a3[1] |= 0x10u;
    *(_DWORD *)(a1 + 16) |= 4u;
  }
  v31 = *v52;
  if ( *v52 )
  {
    v51 = 0LL;
    v49 = 0LL;
    v49 = v31 >> *(_BYTE *)(*((_QWORD *)v13 + 24) + 488LL);
    NtfsAddAttributeAllocation(a1, (__int64)v13, (__int64)v56, (__int64 *)&v51, &v49, 0);
  }
  NtfsWriteFileSizes(a1, (__int64)v13, 0LL, 1, 1, 1);
  NtfsDeleteAttributeAllocation(a1, (__int64)Scb, v32, &v53, a5, 1);
  while ( 1 )
  {
    v33 = *((_DWORD *)Scb + 64);
    v34 = *((_QWORD *)Scb + 23);
    if ( a5[5] )
    {
      *(_DWORD *)v45 = 0;
      v35 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              v34,
              v33,
              (const UNICODE_STRING *)(Scb + 132),
              0LL,
              0,
              0LL,
              *(size_t *)v45,
              (__int64)a5);
    }
    else
    {
      v35 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v34,
              0LL,
              v33,
              (PCUNICODE_STRING)(Scb + 132),
              0LL,
              0,
              0LL,
              0,
              (__int64)a5);
    }
    if ( !v35 )
    {
      break;
    }
    NtfsDeleteAttributeRecord(a1, *((_QWORD *)Scb + 23), 3, (__int64)a5);
  }
  NtfsCleanupAttributeContext(v36, a5);
  memset(a5, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          *((_QWORD *)Scb + 23),
          (_DWORD *)(*((_QWORD *)Scb + 23) + 8LL),
          *((unsigned int *)Scb + 64),
          (PCUNICODE_STRING)(Scb + 132),
          0LL,
          0,
          0LL,
          0,
          (__int64)a5)
    && (*((_DWORD *)Scb + 128) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900288022LL,
      v37,
      (_DWORD *)(*((_QWORD *)Scb + 23) + 8LL),
      *((_QWORD *)Scb + 23),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900288022LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x288022u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*((_QWORD *)Scb + 23) + 8LL), *((_QWORD *)Scb + 23), 2654242LL);
  }
  v38 = v54;
  *v54 = 0LL;
  *v55 = 0LL;
  v39 = (unsigned int *)(Scb + 100);
  v40 = v50;
  if ( (*v46 & 0x20000) != 0 && *v47 < 0 && *v50 < 0 )
  {
    if ( (*v46 & 0x20000) != 0 )
    {
      if ( *v38 < 0 || *v50 > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || *v38 > 0) )
      {
        *v38 = 0LL;
      }
      v39 = (unsigned int *)(Scb + 100);
    }
    *v40 = 0LL;
  }
  *v47 = 0LL;
  v15 = *v39;
  if ( (v15 & 0x20000) != 0
    && (*v38 < 0 || *((__int64 *)Scb + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || *v38 > 0)) )
  {
    *((_QWORD *)Scb + 58) = 0LL;
  }
  *v40 = 0LL;
  *((_QWORD *)Scb + 59) = 0LL;
LABEL_81:
  if ( Scb )
  {
    if ( *(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)Scb + 35), (_CC_FILE_SIZES *)Scb + 1, (__int64)Scb);
    }
    NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 0, 1, 1);
  }
  if ( v13 && *(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)v13, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *((_FILE_OBJECT **)v13 + 35), (_CC_FILE_SIZES *)v13 + 1, (__int64)v13);
  }
  NtfsCleanupAttributeContext(v15, v56);
}
