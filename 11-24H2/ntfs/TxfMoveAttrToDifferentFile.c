/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1401850F0
 * Callers:
 *     TxfMoveAttrInternal @ 0x140184F9C (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsMoveMcb @ 0x14004BDC0 (NtfsMoveMcb.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142AA8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B09F4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 */

__int64 __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 *a5)
{
  __int64 v8; // r14
  char v9; // al
  char v10; // di
  __int64 v11; // rcx
  __int16 *v12; // rax
  __int16 *v13; // rbx
  __int16 *v14; // rax
  __int64 v15; // rcx
  __int16 *Scb; // rdi
  __int64 v17; // rcx
  int v18; // r9d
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
  int v32; // r8d
  unsigned int v33; // r8d
  __int64 v34; // rdx
  char v35; // al
  __int64 v36; // rcx
  int v37; // r9d
  __int64 *v38; // r10
  unsigned int *v39; // rdx
  __int64 *v40; // r9
  void *Src; // [rsp+40h] [rbp-138h]
  void *Srca; // [rsp+40h] [rbp-138h]
  size_t Size; // [rsp+48h] [rbp-130h]
  int v45; // [rsp+50h] [rbp-128h]
  char v46[8]; // [rsp+58h] [rbp-120h]
  _DWORD *v47; // [rsp+90h] [rbp-E8h]
  __int64 *v48; // [rsp+98h] [rbp-E0h]
  UNICODE_STRING v49; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 *v51; // [rsp+B8h] [rbp-C0h]
  __int16 *v52; // [rsp+C0h] [rbp-B8h]
  __int64 *v53; // [rsp+C8h] [rbp-B0h]
  __int64 v54; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 *v55; // [rsp+D8h] [rbp-A0h]
  _QWORD *v56; // [rsp+E0h] [rbp-98h]
  __int64 v57[12]; // [rsp+F0h] [rbp-88h] BYREF

  v49 = 0LL;
  v8 = *a5;
  memset(v57, 0, 0x58uLL);
  v49.Buffer = (PWCH)(v8 + *(unsigned __int16 *)(v8 + 10));
  v49.Length = 2 * *(unsigned __int8 *)(v8 + 9);
  v49.MaximumLength = v49.Length;
  v9 = NtfsLookupInFileRecord(a1, (__int64)a3, a3 + 2, *(_DWORD *)v8, &v49, 0LL, 0, 0LL, 0, (__int64)v57);
  v10 = v9;
  if ( !*(_BYTE *)(v8 + 8) )
  {
    if ( v9 )
    {
      LODWORD(Src) = *(_DWORD *)(v8 + 16);
      NtfsChangeAttributeValue(a1, (int)a3, (SIZE_T)Src, 1, 1, 0, 1, (__int64)v57);
    }
    else
    {
      NtfsCleanupAttributeContext(0LL, v57);
      memset(v57, 0, 0x58uLL);
      LODWORD(Size) = *(_DWORD *)(v8 + 16);
      NtfsCreateAttributeWithValue(
        a1,
        (__int64)a3,
        *(_DWORD *)v8,
        &v49,
        (void *)(v8 + *(unsigned __int16 *)(v8 + 20)),
        Size,
        *(_WORD *)(v8 + 12),
        0LL,
        1,
        (char *)v57);
      NtfsCleanupAttributeContext(v11, v57);
      memset(v57, 0, 0x58uLL);
      NtfsLookupInFileRecord(a1, (__int64)a3, a3 + 2, *(_DWORD *)v8, &v49, 0LL, 0, 0LL, 0, (__int64)v57);
    }
    LODWORD(Srca) = 0;
    NtfsChangeAttributeValue(a1, a2, (SIZE_T)Srca, 1, 1, 0, 1, (__int64)a5);
    v12 = NtfsCreateScb(a1, (__int64)a3, *(_DWORD *)v8, &v49, 0, 0LL, 0LL);
    v13 = v12;
    if ( v12 )
    {
      ClearFlagInterlocked((unsigned int *)v12 + 50, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)v13, 0);
      NtfsSnapshotScb(a1, (__int64)v13);
    }
    v14 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, &v49, 1, 0LL, 0LL);
    Scb = v14;
    if ( v14 )
    {
      ClearFlagInterlocked((unsigned int *)v14 + 50, 544);
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v8);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
      NtfsSnapshotScb(a1, (__int64)Scb);
    }
    goto LABEL_81;
  }
  v54 = -1LL;
  if ( !v9 )
  {
    LOWORD(v45) = *(_WORD *)(v8 + 12);
    LODWORD(Size) = 0;
    NtfsCreateNonresidentWithValue(a1, (__int64)a3, *(_DWORD *)v8, (__int128 *)&v49, 0LL, Size, v45, 0LL, 1, 0, v57);
  }
  v13 = NtfsCreateScb(a1, (__int64)a3, *(_DWORD *)v8, &v49, 0, 0LL, 0LL);
  NtfsAcquireExclusiveScbEx(a1, (__int64)v13, 0);
  v50 = (__int64)(v13 + 100);
  ClearFlagInterlocked((unsigned int *)v13 + 50, 544);
  NtfsUpdateScbFromAttribute(a1, (__int64)v13, 0LL);
  NtfsSnapshotScb(a1, (__int64)v13);
  if ( !v10 )
  {
    NtfsCleanupAttributeContext(v17, v57);
    memset(v57, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v13 + 23),
            (_DWORD *)(*((_QWORD *)v13 + 23) + 8LL),
            *((_DWORD *)v13 + 64),
            (PCUNICODE_STRING)(v13 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)v57)
      && (*((_DWORD *)v13 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2654084,
        v18,
        (_DWORD *)(*((_QWORD *)v13 + 23) + 8LL),
        *((_QWORD *)v13 + 23),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287F84LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x287F84u);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v13 + 23) + 8, *((_QWORD *)v13 + 23), 2654084LL);
    }
  }
  Scb = NtfsCreateScb(a1, a2, *((_DWORD *)v13 + 64), (const UNICODE_STRING *)(v13 + 132), 0, 0LL, 0LL);
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v47 = Scb + 100;
  if ( (*((_DWORD *)Scb + 50) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v8);
  NtfsSnapshotScb(a1, (__int64)Scb);
  NtfsPreloadAllocationInternal(a1, (__int64)Scb, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsMoveMcb((__int64)Scb, (__int64)v13);
  *((_DWORD *)v13 + 113) = *((_DWORD *)Scb + 113);
  v52 = v13 + 230;
  v13[230] = Scb[230];
  *((_BYTE *)v13 + 462) = *((_BYTE *)Scb + 462);
  v55 = (__int64 *)(Scb + 232);
  v19 = *((_QWORD *)Scb + 58);
  v20 = (signed __int64 *)(v13 + 232);
  *((_QWORD *)v13 + 58) = v19;
  *((_QWORD *)v13 + 59) = *((_QWORD *)Scb + 59);
  v56 = Scb + 12;
  v21 = *((_QWORD *)Scb + 3);
  v22 = (_DWORD *)v50;
  if ( (*(_DWORD *)v50 & 0x20000) != 0 && *((_QWORD *)v13 + 3) > v21 && v19 > v21 )
    *v20 = v21;
  v53 = (__int64 *)(v13 + 12);
  *((_QWORD *)v13 + 3) = v21;
  if ( (*v22 & 0x20000) != 0 )
  {
    v23 = (unsigned __int64 *)(Scb + 20);
    v24 = *((_QWORD *)Scb + 5);
    if ( *v20 < v24 )
      goto LABEL_30;
    if ( *((_QWORD *)v13 + 5) <= v24 )
      goto LABEL_32;
    if ( !*(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_30:
      v25 = *v23;
    }
    else
    {
      if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= *v20 )
        goto LABEL_32;
      v25 = (*v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *v20 = v25;
  }
LABEL_32:
  v51 = (__int64 *)(Scb + 20);
  v26 = (signed __int64 *)(v13 + 20);
  *((_QWORD *)v13 + 5) = *((_QWORD *)Scb + 5);
  if ( (*v22 & 0x20000) == 0 )
    goto LABEL_46;
  v27 = *((_QWORD *)Scb + 4);
  if ( *((_QWORD *)v13 + 4) >= v27 )
    goto LABEL_46;
  if ( v27 >= *v20 )
    v27 = *v20;
  if ( v27 <= *v26 )
    goto LABEL_46;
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
          *v20 = v28;
        v26 = (signed __int64 *)(v13 + 20);
        goto LABEL_45;
      }
      goto LABEL_54;
    }
  }
LABEL_45:
  *v26 = v27;
LABEL_46:
  v48 = (__int64 *)(Scb + 16);
  *((_QWORD *)v13 + 4) = *((_QWORD *)Scb + 4);
  if ( *v52 < 0 && (a3[44] & 0x200) == 0 )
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
  v31 = *v53;
  if ( *v53 )
  {
    v52 = 0LL;
    v50 = 0LL;
    v50 = v31 >> *(_BYTE *)(*((_QWORD *)v13 + 24) + 488LL);
    NtfsAddAttributeAllocation(a1, (__int64)&v50, 0);
  }
  NtfsWriteFileSizes(a1, (__int64)v13, 0LL, 1, 1, 1);
  NtfsDeleteAttributeAllocation(a1, (_DWORD)Scb, v32, (unsigned int)&v54, (__int64)a5, 1);
  while ( 1 )
  {
    v33 = *((_DWORD *)Scb + 64);
    v34 = *((_QWORD *)Scb + 23);
    if ( a5[5] )
    {
      *(_DWORD *)v46 = 0;
      v35 = NtfsLookupExternalAttribute(
              a1,
              v34,
              v33,
              (unsigned __int64)(Scb + 132),
              0LL,
              0,
              0LL,
              *(size_t *)v46,
              (__int64)a5);
    }
    else
    {
      v35 = NtfsLookupInFileRecord(a1, v34, 0LL, v33, (PCUNICODE_STRING)(Scb + 132), 0LL, 0, 0LL, 0, (__int64)a5);
    }
    if ( !v35 )
      break;
    NtfsDeleteAttributeRecord(a1, *((_QWORD *)Scb + 23));
  }
  NtfsCleanupAttributeContext(v36, a5);
  memset(a5, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *((_QWORD *)Scb + 23),
          (_DWORD *)(*((_QWORD *)Scb + 23) + 8LL),
          *((_DWORD *)Scb + 64),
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
      2654242,
      v37,
      (_DWORD *)(*((_QWORD *)Scb + 23) + 8LL),
      *((_QWORD *)Scb + 23),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900288022LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x288022u);
    NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 23) + 8, *((_QWORD *)Scb + 23), 2654242LL);
  }
  v38 = v55;
  *v55 = 0LL;
  *v56 = 0LL;
  v39 = (unsigned int *)(Scb + 100);
  v40 = v51;
  if ( (*v47 & 0x20000) != 0 && *v48 < 0 && *v51 < 0 )
  {
    if ( (*v47 & 0x20000) != 0 )
    {
      if ( *v38 < 0 || *v51 > 0 && (!*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) || *v38 > 0) )
        *v38 = 0LL;
      v39 = (unsigned int *)(Scb + 100);
    }
    *v40 = 0LL;
  }
  *v48 = 0LL;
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
      NtfsSetBothCacheSizes(a1, *((_QWORD *)Scb + 35), Scb + 12, Scb);
    }
    NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 0, 1, 1);
  }
  if ( v13 && *(_QWORD *)(*((_QWORD *)v13 + 36) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)v13, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *((_QWORD *)v13 + 35), v13 + 12, v13);
  }
  return NtfsCleanupAttributeContext(v15, v57);
}
