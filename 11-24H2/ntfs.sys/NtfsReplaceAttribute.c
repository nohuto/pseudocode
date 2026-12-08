/*
 * XREFs of NtfsReplaceAttribute
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     memset
 *     NtfsAddAllocation
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttribute
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReservedBitmap
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsReplaceAttribute(_LIST_ENTRY *a1, __int64 a2, _DWORD *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _DWORD *v7; // r12
  int *v9; // rsi
  __int16 v10; // cx
  int *v11; // r15
  char v12; // r14
  _WORD *v13; // rax
  int v14; // r9d
  int v15; // edx
  __int16 v16; // r8
  __int64 *v17; // rdx
  __int64 *v18; // r8
  int v19; // ecx
  _FILE_OBJECT **v20; // r15
  signed __int64 v21; // r9
  __int64 v22; // r9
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
  _WORD *v38; // rax
  __int64 v39; // r9
  _DWORD *v40; // rax
  int v41; // edx
  __int64 v42; // [rsp+28h] [rbp-D0h]
  char v43; // [rsp+50h] [rbp-A8h]
  __int16 v44[2]; // [rsp+54h] [rbp-A4h] BYREF
  char v45; // [rsp+58h] [rbp-A0h]
  PVOID v46[19]; // [rsp+60h] [rbp-98h] BYREF
  signed __int64 v49; // [rsp+128h] [rbp+30h]

  v7 = a3;
  v43 = 0;
  memset(v46, 0, 0x58uLL);
  v9 = (int *)(a4 + 200);
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, a4, 0LL);
  }
  v10 = *(_WORD *)(a4 + 460);
  v44[0] = v10;
  v11 = (int *)(a4 + 200);
  if ( (dword_1400999B8 & 0x80u) == 0 )
  {
    v44[0] = v10 & 0xBFFF;
    v11 = (int *)(a4 + 200);
  }
  v12 = 1;
  v13 = NtfsAddStructToRollbackList((__int64)a1, 1830, a4, 1);
  *((_DWORD *)v13 + 12) = *(_DWORD *)(a4 + 452);
  *((_BYTE *)v13 + 54) = *(_BYTE *)(a4 + 462);
  v13[26] = *(_WORD *)(a4 + 460);
  *((_DWORD *)v13 + 1) |= 1u;
  NtfsSnapshotScb(a1, a4);
  v14 = *v9;
  if ( (*v9 & 8) == 0 )
  {
    v45 = 0;
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      NtfsCreateInternalAttributeStream((__int64)a1, a4, 0, 0, (__int64)L"&(", 0LL);
      v43 = 1;
      v14 = *v11;
    }
    v15 = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 356LL);
    v16 = *(_WORD *)(a4 + 460);
    if ( (v16 & 0x80FF) != 0 )
    {
      v15 = *(_DWORD *)(a4 + 452);
    }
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
    {
      goto LABEL_14;
    }
    v31 = 0LL;
    if ( *v17 <= 0 )
    {
      v31 = *v17;
    }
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
          {
            *(_QWORD *)(a4 + 464) = 0LL;
          }
        }
        else
        {
          *v18 = 0LL;
        }
      }
      *(_QWORD *)(a4 + 40) = 0LL;
      v20 = (_FILE_OBJECT **)(a4 + 280);
      if ( (*(_WORD *)(a4 + 460) & 0x80FF) == 0 )
      {
        goto LABEL_16;
      }
      NtfsDeleteAllocation((__int64)a1, *v20, (_CC_FILE_SIZES *)a4, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (a3[1] & 4) != 0 )
      {
        goto LABEL_109;
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
      {
        if ( (*(_DWORD *)(a4 + 512) & 0x40000) == 0 )
        {
          goto LABEL_109;
        }
        v20 = (_FILE_OBJECT **)(a4 + 280);
      }
      if ( *(__int16 *)(a4 + 460) >= 0 || v49 )
      {
LABEL_125:
        NtfsSnapshotScb(a1, a4);
LABEL_16:
        if ( _bittest((const signed __int32 *)(a4 + 200), 0x11u) )
        {
          v20 = (_FILE_OBJECT **)(a4 + 280);
          NtfsDeleteAllocation(
            (__int64)a1,
            *(_FILE_OBJECT **)(a4 + 280),
            (_CC_FILE_SIZES *)a4,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
        }
        v21 = *(_QWORD *)(a4 + 24);
        if ( v21 < v49 )
        {
          v20 = (_FILE_OBJECT **)(a4 + 280);
          LODWORD(v42) = 0;
          NtfsAddAllocation(
            (__int64)a1,
            *(_FILE_OBJECT **)(a4 + 280),
            a4,
            (*(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) + v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
            (v49 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) - v21) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
            v42,
            0LL);
        }
        else if ( v21 > v49 )
        {
          NtfsDeleteAllocation(
            (__int64)a1,
            *v20,
            (_CC_FILE_SIZES *)a4,
            (v49 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
        }
        if ( v49 )
        {
          *(_DWORD *)(a4 + 200) |= 1u;
        }
        NtfsWriteFileSizes((__int64)a1, a4, 0LL, 0, 1, 1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
        if ( *v20 )
        {
          NtfsSetBothCacheSizes((__int64)a1, *v20, (_CC_FILE_SIZES *)(a4 + 24), a4);
        }
        if ( *(_QWORD *)(a4 + 616) )
        {
          NtfsDeleteReservedBitmap(a4);
        }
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
        goto LABEL_129;
      }
LABEL_109:
      v38 = NtfsAddStructToRollbackList((__int64)a1, 1830, a4, 1);
      *((_DWORD *)v38 + 12) = *(_DWORD *)(a4 + 452);
      *((_BYTE *)v38 + 54) = *(_BYTE *)(a4 + 462);
      v38[26] = *(_WORD *)(a4 + 460);
      *((_DWORD *)v38 + 1) |= 1u;
      if ( (a3[1] & 4) != 0 )
      {
        v44[0] = 0;
      }
      else
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x8000) != 0 )
        {
          v44[0] &= 0xFF00u;
        }
        if ( !v49 && *(__int16 *)(a4 + 460) < 0 )
        {
          v44[0] &= ~0x8000u;
          v45 = 1;
        }
      }
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 184),
              (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
              *(unsigned int *)(a4 + 256),
              (PCUNICODE_STRING)(a4 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v46)
        && (*(_DWORD *)(a4 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0xA9000A49A5LL,
          v39,
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A49A5LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA49A5u);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          674213LL);
      }
      NtfsDeleteAttributeRecord((__int64)a1, (__int64)a3, 7, (__int64)v46);
      NtfsCreateAttribute((__int64)a1, a2, (__int64)a3, a4, a5, v49, 0LL, 1, 0, v44);
      if ( v45 && !NtfsIsSparseStreamRemaining(a1, (__int64)a3) )
      {
        v40 = NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a3, 1);
        v41 = ~v40[11] & 0x200;
        v40[11] |= v41;
        v40[10] |= a3[44] & v41;
        v40[1] |= 0x10u;
        a3[44] &= ~0x200u;
        a3[46] |= 4u;
        NtfsUpdateStandardInformation(a1, (__int64)a3, 0LL);
        NtfsPostUsnChangeWithOverrideOption((__int64)a1, a4, 0x8000, 0, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
      v20 = (_FILE_OBJECT **)(a4 + 280);
      goto LABEL_125;
    }
    v32 = *(_DWORD *)(a4 + 200);
    if ( (v32 & 0x20000) != 0 )
    {
      v33 = *v17;
      if ( *v17 < v31 )
      {
LABEL_95:
        *(_QWORD *)(a4 + 464) = v31;
        goto LABEL_96;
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
            {
              *(_QWORD *)(a4 + 464) = v37;
            }
          }
          goto LABEL_96;
        }
        goto LABEL_95;
      }
    }
LABEL_96:
    *(_QWORD *)(a4 + 40) = v31;
    v18 = (__int64 *)(a4 + 464);
    goto LABEL_14;
  }
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a4 + 184),
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(unsigned int *)(a4 + 256),
          (PCUNICODE_STRING)(a4 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v46)
    && (*(_DWORD *)(a4 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA9000A48EDLL,
      v22,
      (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
      *(_QWORD *)(a4 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A48EDLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA48EDu);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
      *(_QWORD *)(a4 + 184),
      674029LL);
  }
  NtfsDeleteAttributeRecord((__int64)a1, (__int64)v7, 15, (__int64)v46);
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
    {
      v25 = *(_DWORD *)(a4 + 200);
    }
    *v23 = 0LL;
    v26 = (__int64 *)(a4 + 464);
  }
  *(_QWORD *)(a4 + 24) = 0LL;
  v27 = v26;
  if ( (v25 & 0x20000) != 0 && *(__int64 *)(a4 + 32) < 0 )
  {
    v34 = 0LL;
    if ( *v26 <= 0 )
    {
      v34 = *v26;
    }
    if ( v34 > *(_QWORD *)(a4 + 40) )
    {
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
      {
        v35 = *v26;
        if ( *v26 >= v34 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v34 )
          {
            goto LABEL_79;
          }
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
              {
                *(_QWORD *)(a4 + 464) = v36;
              }
            }
            v7 = a3;
            goto LABEL_79;
          }
        }
        *(_QWORD *)(a4 + 464) = v34;
      }
LABEL_79:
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
      {
        *(_QWORD *)(a4 + 464) = 0LL;
      }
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
    NtfsCreateInternalAttributeStream((__int64)a1, a4, 0, 0, (__int64)L"$&", 0LL);
    v43 = 1;
    NtfsSetBothCacheSizes((__int64)a1, *(_FILE_OBJECT **)(a4 + 280), (_CC_FILE_SIZES *)(a4 + 24), a4);
  }
  NtfsCreateAttribute((__int64)a1, a2, (__int64)v7, a4, a5, a6, 0LL, 0, 0, v44);
LABEL_129:
  if ( v43 && (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, a4, 0, 0);
  }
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
  {
    CcUnpinData(v46[9]);
  }
}
