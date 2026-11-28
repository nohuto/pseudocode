/*
 * XREFs of NtfsReplaceAttribute @ 0x14013D588
 * Callers:
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E66C (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteReservedBitmap @ 0x14025EA90 (NtfsDeleteReservedBitmap.c)
 */

void __fastcall NtfsReplaceAttribute(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v7; // r12d
  int *v9; // rsi
  __int16 v10; // cx
  int *v11; // r15
  char v12; // r14
  __int64 v13; // rax
  int v14; // r9d
  int v15; // edx
  __int16 v16; // r8
  __int64 *v17; // rdx
  __int64 *v18; // r8
  int v19; // ecx
  _FILE_OBJECT **v20; // r15
  signed __int64 v21; // r9
  int v22; // r9d
  __int64 *v23; // rcx
  int v24; // eax
  int v25; // r8d
  __int64 *v26; // rdx
  __int64 *v27; // r9
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // r8d
  signed __int64 v33; // r9
  __int64 v34; // rcx
  signed __int64 v35; // r9
  signed __int64 v36; // rdx
  signed __int64 v37; // rdx
  __int64 v38; // rax
  int v39; // r9d
  _DWORD *v40; // rax
  int v41; // edx
  __int64 v42; // [rsp+28h] [rbp-D0h]
  char v43; // [rsp+50h] [rbp-A8h]
  _WORD v44[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v45; // [rsp+58h] [rbp-A0h]
  PVOID v46[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v49; // [rsp+128h] [rbp+30h]

  v7 = (int)a3;
  v43 = 0;
  memset(v46, 0, 0x58uLL);
  v9 = (int *)(a4 + 200);
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = *(_WORD *)(a4 + 460);
  v44[0] = v10;
  v11 = (int *)(a4 + 200);
  if ( (dword_140099978 & 0x80u) == 0 )
  {
    v44[0] = v10 & 0xBFFF;
    v11 = (int *)(a4 + 200);
  }
  v12 = 1;
  v13 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
  *(_DWORD *)(v13 + 48) = *(_DWORD *)(a4 + 452);
  *(_BYTE *)(v13 + 54) = *(_BYTE *)(a4 + 462);
  *(_WORD *)(v13 + 52) = *(_WORD *)(a4 + 460);
  *(_DWORD *)(v13 + 4) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v14 = *v9;
  if ( (*v9 & 8) == 0 )
  {
    v45 = 0;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
      v43 = 1;
      v14 = *v11;
    }
    v15 = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 356LL);
    v16 = *(_WORD *)(a4 + 460);
    if ( (v16 & 0x80FF) != 0 )
      v15 = *(_DWORD *)(a4 + 452);
    v49 = -v15 & (unsigned __int64)(a6 + v15 - 1);
    if ( (_BYTE)v16 || (*(_DWORD *)(a4 + 512) & 1) != 0 )
    {
      v17 = (__int64 *)(a4 + 464);
      *(_QWORD *)(a4 + 464) = 0LL;
    }
    else
    {
      v17 = (__int64 *)(a4 + 464);
    }
    v18 = v17;
    if ( (v14 & 0x20000) == 0 || *(__int64 *)(a4 + 32) >= 0 )
      goto LABEL_14;
    v31 = 0LL;
    if ( *v17 <= 0 )
      v31 = *v17;
    if ( v31 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_14:
      *(_QWORD *)(a4 + 32) = 0LL;
      v19 = *(_DWORD *)(a4 + 200);
      if ( (v19 & 0x20000) != 0 )
      {
        if ( *v18 >= 0 )
        {
          if ( *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || *v18 > 0) )
            *(_QWORD *)(a4 + 464) = 0LL;
        }
        else
        {
          *v18 = 0LL;
        }
      }
      *(_QWORD *)(a4 + 40) = 0LL;
      v20 = (_FILE_OBJECT **)(a4 + 280);
      if ( (*(_WORD *)(a4 + 460) & 0x80FF) == 0 )
        goto LABEL_16;
      NtfsDeleteAllocation(a1, *v20, (struct _CC_FILE_SIZES *)a4, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
      NtfsCheckpointCurrentTransaction(a1);
      if ( (a3[1] & 4) != 0 )
        goto LABEL_108;
      if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
      {
        if ( (*(_DWORD *)(a4 + 512) & 0x40000) == 0 )
          goto LABEL_108;
        v20 = (_FILE_OBJECT **)(a4 + 280);
      }
      if ( *(__int16 *)(a4 + 460) >= 0 || v49 )
      {
LABEL_124:
        NtfsSnapshotScb(a1, a4);
LABEL_16:
        if ( _bittest((const signed __int32 *)(a4 + 200), 0x11u) )
        {
          v20 = (_FILE_OBJECT **)(a4 + 280);
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(a4 + 280),
            (struct _CC_FILE_SIZES *)a4,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
        }
        v21 = *(_QWORD *)(a4 + 24);
        if ( v21 < v49 )
        {
          v20 = (_FILE_OBJECT **)(a4 + 280);
          NtfsAddAllocation(
            a1,
            (v49 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) - v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
            0,
            0LL);
        }
        else if ( v21 > v49 )
        {
          NtfsDeleteAllocation(
            a1,
            *v20,
            (struct _CC_FILE_SIZES *)a4,
            (v49 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
        }
        if ( v49 )
          *(_DWORD *)(a4 + 200) |= 1u;
        LOBYTE(v42) = 1;
        NtfsWriteFileSizes(a1, a4, 0, 0, 1, v42);
        NtfsCheckpointCurrentTransaction(a1);
        if ( *v20 )
          NtfsSetBothCacheSizes(a1, *v20, a4 + 24, a4);
        if ( *(_QWORD *)(a4 + 616) )
          NtfsDeleteReservedBitmap(a4);
        if ( (*(_DWORD *)(*(_QWORD *)(a4 + 192) + 4LL) & 0x4000005) == 1
          && *(_WORD *)a4 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
        {
          if ( *(_DWORD *)(a4 + 452)
            || (v29 = *(_QWORD *)(a4 + 584)) != 0 && *(_BYTE *)(v29 + 16)
            || (v30 = *(_QWORD *)(a4 + 192), (*(_DWORD *)(v30 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(a4 + 512) & 0x4000000) != 0
            || *(_QWORD *)(a4 + 528)
            || *(_QWORD *)(v30 + 40) )
          {
            v12 = 2;
          }
        }
        else
        {
          v12 = 0;
        }
        *(_BYTE *)(a4 + 5) = v12;
        goto LABEL_128;
      }
LABEL_108:
      v38 = NtfsAddStructToRollbackList(a1, 1830LL, a4, 1LL);
      *(_DWORD *)(v38 + 48) = *(_DWORD *)(a4 + 452);
      *(_BYTE *)(v38 + 54) = *(_BYTE *)(a4 + 462);
      *(_WORD *)(v38 + 52) = *(_WORD *)(a4 + 460);
      *(_DWORD *)(v38 + 4) |= 1u;
      if ( (a3[1] & 4) != 0 )
      {
        v44[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
          v44[0] &= 0xFF00u;
        if ( !v49 && *(__int16 *)(a4 + 460) < 0 )
        {
          v44[0] &= ~0x8000u;
          v45 = 1;
        }
      }
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a4 + 184),
                               (PCUNICODE_STRING)(a4 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v46)
        && (*(_DWORD *)(a4 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          674213,
          v39,
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A49A5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA49A5u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 674213LL);
      }
      NtfsDeleteAttributeRecord(a1, (_DWORD)a3);
      NtfsCreateAttribute(a1, a5, v49, 0LL, 1, 0, (__int64)v44);
      if ( v45 && !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, a3) )
      {
        v40 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, a3, 1LL);
        v41 = ~v40[11] & 0x200;
        v40[11] |= v41;
        v40[10] |= a3[44] & v41;
        v40[1] |= 0x10u;
        a3[44] &= ~0x200u;
        a3[46] |= 4u;
        NtfsUpdateStandardInformation(a1, (_DWORD)a3);
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v20 = (_FILE_OBJECT **)(a4 + 280);
      goto LABEL_124;
    }
    v32 = *(_DWORD *)(a4 + 200);
    if ( (v32 & 0x20000) != 0 )
    {
      v33 = *v17;
      if ( *v17 < v31 )
      {
LABEL_94:
        *(_QWORD *)(a4 + 464) = v31;
        goto LABEL_95;
      }
      if ( *(_QWORD *)(a4 + 40) > v31 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v31 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v37 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v33 )
              *(_QWORD *)(a4 + 464) = v37;
          }
          goto LABEL_95;
        }
        goto LABEL_94;
      }
    }
LABEL_95:
    *(_QWORD *)(a4 + 40) = v31;
    v18 = (__int64 *)(a4 + 464);
    goto LABEL_14;
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a4 + 184),
                           (PCUNICODE_STRING)(a4 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v46)
    && (*(_DWORD *)(a4 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      674029,
      v22,
      (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
      *(_QWORD *)(a4 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A48EDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA48EDu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 674029LL);
  }
  NtfsDeleteAttributeRecord(a1, v7);
  if ( *(_BYTE *)(a4 + 460) || (*(_DWORD *)(a4 + 512) & 1) != 0 )
  {
    v23 = (__int64 *)(a4 + 464);
    *(_QWORD *)(a4 + 464) = 0LL;
  }
  else
  {
    v23 = (__int64 *)(a4 + 464);
  }
  v24 = *(_DWORD *)(a4 + 200);
  v25 = v24;
  v26 = v23;
  if ( (v24 & 0x20000) != 0 && *(__int64 *)(a4 + 24) > 0 && *v23 > 0 )
  {
    if ( (v24 & 0x200) != 0 )
      v25 = *(_DWORD *)(a4 + 200);
    *v23 = 0LL;
    v26 = (__int64 *)(a4 + 464);
  }
  *(_QWORD *)(a4 + 24) = 0LL;
  v27 = v26;
  if ( (v25 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v34 = 0LL;
    if ( *v26 <= 0 )
      v34 = *v26;
    if ( v34 > *(_QWORD *)(a4 + 40) )
    {
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
      {
        v35 = *v26;
        if ( *v26 >= v34 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v34 )
            goto LABEL_78;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
          {
            if ( v34 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v36 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v36 < v35 )
                *(_QWORD *)(a4 + 464) = v36;
            }
            goto LABEL_78;
          }
        }
        *(_QWORD *)(a4 + 464) = v34;
      }
LABEL_78:
      *(_QWORD *)(a4 + 40) = v34;
      v27 = (__int64 *)(a4 + 464);
    }
  }
  *(_QWORD *)(a4 + 32) = 0LL;
  v28 = *(_DWORD *)(a4 + 200);
  if ( (v28 & 0x20000) != 0 )
  {
    if ( *v27 >= 0 )
    {
      if ( *(__int64 *)(a4 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || *v27 > 0) )
        *(_QWORD *)(a4 + 464) = 0LL;
    }
    else
    {
      *v27 = 0LL;
    }
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 472) = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
    v43 = 1;
    NtfsSetBothCacheSizes(a1, *(_QWORD *)(a4 + 280), a4 + 24, a4);
  }
  NtfsCreateAttribute(a1, a5, a6, 0LL, 0, 0, (__int64)v44);
LABEL_128:
  if ( v43 && (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
    NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
  if ( v46[2] )
  {
    CcUnpinData(v46[2]);
    v46[2] = 0LL;
  }
  if ( v46[5] )
  {
    CcUnpinData(v46[5]);
    v46[5] = 0LL;
  }
  if ( v46[9] )
    CcUnpinData(v46[9]);
}
