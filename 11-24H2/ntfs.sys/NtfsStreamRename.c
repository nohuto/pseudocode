/*
 * XREFs of NtfsStreamRename
 * Callers:
 *     NtfsSetRenameInfo
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateU0ppwwpipdwdi_EtwWriteTransfer
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsGetAttributeTypeCode
 *     NtfsLookupInFileRecord
 *     NtfsParseName
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCreateAttributeEx
 *     TxfDereferenceTxfScb
 */

__int64 __fastcall NtfsStreamRename(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int128 *a7)
{
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int16 v20; // r13
  __int16 v21; // r12
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  int v25; // r8d
  signed __int64 v26; // rcx
  int v27; // r8d
  signed __int64 v28; // r9
  bool v29; // zf
  signed __int64 v30; // r10
  int v31; // ecx
  __int64 v32; // r8
  bool v33; // zf
  char v34; // [rsp+F8h] [rbp-148h]
  char v35; // [rsp+F9h] [rbp-147h]
  __int64 v36; // [rsp+100h] [rbp-140h] BYREF
  int Attribute; // [rsp+108h] [rbp-138h]
  char v38[4]; // [rsp+10Ch] [rbp-134h] BYREF
  int v39; // [rsp+110h] [rbp-130h]
  int v40; // [rsp+114h] [rbp-12Ch] BYREF
  __int128 v41; // [rsp+118h] [rbp-128h]
  int AttributeTypeCode; // [rsp+128h] [rbp-118h]
  _QWORD v43[3]; // [rsp+130h] [rbp-110h] BYREF
  UNICODE_STRING v44[4]; // [rsp+148h] [rbp-F8h] BYREF
  __int64 v45; // [rsp+188h] [rbp-B8h]
  struct _KTHREAD *CurrentThread; // [rsp+190h] [rbp-B0h]
  __int128 v47; // [rsp+198h] [rbp-A8h] BYREF
  __int64 v48[12]; // [rsp+1A8h] [rbp-98h] BYREF
  __int128 v49; // [rsp+208h] [rbp-38h]

  memset(v44, 0, 60);
  v10 = 0LL;
  v36 = 0LL;
  v43[1] = 0LL;
  v45 = 0LL;
  v34 = 0;
  v35 = 1;
  v38[0] = 0;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    if ( a5 )
    {
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    }
    memset(v48, 0, 0x58uLL);
    memset(v44, 0, sizeof(v44));
    v47 = *a7;
    if ( !NtfsParseName((unsigned __int16 *)&v47, v12, v38, (__int64)v44)
      || (v44[0].Length & 1) != 0
      || (v44[0].Length & 6) == 0
      || (v13 = 510LL, LOWORD(v44[2].Buffer) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF5016u);
      }
      goto LABEL_90;
    }
    if ( (v44[0].Length & 2) != 0 )
    {
      AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), (const UNICODE_STRING *)&v44[1].Buffer);
      if ( AttributeTypeCode != *(_DWORD *)(a4 + 256) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000024, 0xF5024u);
        }
        Attribute = -1073741788;
        goto LABEL_91;
      }
    }
    if ( *(_DWORD *)(a4 + 256) != 128 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_90:
        Attribute = -1073741811;
LABEL_91:
        v10 = v36;
        goto LABEL_92;
      }
      v14 = 1003571;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      goto LABEL_90;
    }
    if ( !LOWORD(v44[2].Buffer) && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_90;
      }
      v14 = 1003583;
      goto LABEL_19;
    }
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)(a4 + 264),
           (PCUNICODE_STRING)&v44[2].Buffer,
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
    {
      Attribute = 0;
    }
    else
    {
      if ( LOWORD(v44[2].Buffer) )
      {
        v34 = 1;
        v35 = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                a3,
                (_DWORD *)(a3 + 8),
                *(unsigned int *)(a4 + 256),
                (PCUNICODE_STRING)&v44[2].Buffer,
                0LL,
                1u,
                0LL,
                0,
                (__int64)v48);
      }
      Attribute = NtOfsCreateAttributeEx(a1, a3, (UNICODE_STRING *)&v44[2].Buffer, 0x80u, a6 != 0, 0, (__int16 **)&v36);
      v10 = v36;
      if ( Attribute >= 0 )
      {
        if ( *(_DWORD *)(v36 + 208)
          || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v36 + 288) + 16LL), &NtfsLarge0) )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_90;
          }
          v14 = 1003678;
          goto LABEL_19;
        }
        if ( *(_QWORD *)(v10 + 32) )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_90;
          }
          v14 = 1003689;
          goto LABEL_19;
        }
        if ( *(_DWORD *)(a4 + 256) == 128 && ((*(_DWORD *)(a4 + 200) & 0x6000000) != 0 || *(_QWORD *)(a4 + 632) == -1LL) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v15 = *(_QWORD *)(*(_QWORD *)(a4 + 192) + 248LL);
            v16 = *(_WORD *)(v15 + 6);
            if ( v16 > 0x40u || (v16 & 1) != 0 )
            {
              v17 = 0;
              v39 = 0;
            }
            else
            {
              v17 = *(_WORD *)(v15 + 6);
              v39 = v17;
            }
            *(_QWORD *)&v41 = v17;
            *((_QWORD *)&v41 + 1) = v15 + 32;
            v49 = v41;
            CurrentThread = KeGetCurrentThread();
            McTemplateU0ppwwpipdwdi_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 264) >> 1, (unsigned __int16)v39 >> 1);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF50C8u);
          }
          Attribute = -1073741790;
          goto LABEL_91;
        }
        if ( !_bittest16((const signed __int16 *)(v10 + 460), 0xEu) )
        {
          goto LABEL_57;
        }
        if ( *(_DWORD *)(v10 + 256) != 128 )
        {
          goto LABEL_57;
        }
        if ( !qword_140099AA0 )
        {
          goto LABEL_57;
        }
        v43[0] = 0LL;
        v40 = 0;
        if ( (int)qword_140099AA0(a1, a3, v10 + 264, &v40, v43) < 0 || (unsigned int)(v40 - 1) > 1 )
        {
          goto LABEL_57;
        }
        if ( !qword_140099AB0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xF50F0u);
          }
          Attribute = -1073741808;
          goto LABEL_91;
        }
        Attribute = qword_140099AB0(a1, a3);
        if ( Attribute >= 0 )
        {
LABEL_57:
          v18 = *(_QWORD *)(a3 + 120);
          if ( v18 )
          {
            NtfsAcquireQuotaControl(a1, v18);
          }
          NtfsSnapshotScb((_QWORD *)a1, a4);
          NtfsSnapshotScb((_QWORD *)a1, v10);
          v20 = *(_WORD *)(a4 + 264);
          v21 = *(_WORD *)(v10 + 264);
          if ( *(_QWORD *)(v10 + 24) )
          {
            if ( (*(_DWORD *)(v10 + 200) & 8) != 0 )
            {
              if ( v34 )
              {
                NtfsCleanupAttributeContext(v19, v48);
                memset(v48, 0, 0x58uLL);
              }
              if ( !NtfsLookupInFileRecord(
                      (_LIST_ENTRY *)a1,
                      *(_QWORD *)(v10 + 184),
                      (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
                      *(unsigned int *)(v10 + 256),
                      (PCUNICODE_STRING)(v10 + 264),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v48)
                && (*(_DWORD *)(v10 + 512) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  0xA9000F512FLL,
                  0LL,
                  (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
                  *(_QWORD *)(v10 + 184),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F512FLL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF512Fu);
                }
                NtfsRaiseStatusInternal(
                  a1,
                  0xC0000102,
                  (__int64 *)(*(_QWORD *)(v36 + 184) + 8LL),
                  *(_QWORD *)(v36 + 184),
                  1003823LL);
              }
              if ( !*(_BYTE *)(v48[0] + 8) )
              {
                NtfsConvertToNonresident(a1, a3, v48[0], 1, v48);
              }
            }
            if ( !*(_QWORD *)(v10 + 280) )
            {
              NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_140065120, 0LL);
            }
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(v10 + 280),
              (_CC_FILE_SIZES *)v10,
              0LL,
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v19, v48);
          v34 = 0;
          if ( !v20 )
          {
            v22 = *(_QWORD *)(a4 + 32);
            if ( v22 )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, v22, 0LL);
            }
          }
          if ( !v21 )
          {
            v23 = *(_QWORD *)(a4 + 32);
            if ( v23 )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, v10, 3, 0, 0LL, v23, 0LL);
            }
          }
          NtfsRenameAttributePriv((_LIST_ENTRY *)a1, a4, v10, v20 == 0, *(_WORD *)(a4 + 460));
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000, 0, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
          NtfsUpdateFileTimestampsForModification((PFILE_OBJECT)a2, a3, a5);
          if ( !v20 || !v21 )
          {
            NtfsUpdateDefaultDataScb(a4, v10);
          }
          v35 = 0;
        }
      }
    }
LABEL_92:
    if ( v34 )
    {
      NtfsCleanupAttributeContext(v13, v48);
    }
    if ( !v10 )
    {
      return (unsigned int)Attribute;
    }
    NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
    if ( v35 )
    {
      return (unsigned int)Attribute;
    }
    if ( *(_BYTE *)(v10 + 460) || (*(_DWORD *)(v10 + 512) & 1) != 0 )
    {
      *(_QWORD *)(v10 + 464) = 0LL;
    }
    v24 = *(_DWORD *)(v10 + 200);
    if ( (v24 & 0x20000) != 0 && *(__int64 *)(v10 + 24) > 0 && *(__int64 *)(v10 + 464) > 0 )
    {
      if ( (v24 & 0x200) != 0 )
      {
        v10 = v36;
      }
      *(_QWORD *)(v10 + 464) = 0LL;
    }
    *(_QWORD *)(v10 + 24) = 0LL;
    v25 = *(_DWORD *)(v10 + 200);
    if ( (v25 & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
    {
      goto LABEL_128;
    }
    v26 = 0LL;
    if ( *(__int64 *)(v10 + 464) <= 0 )
    {
      v26 = *(_QWORD *)(v10 + 464);
    }
    if ( v26 <= *(_QWORD *)(v10 + 40) )
    {
      goto LABEL_128;
    }
    if ( (v25 & 0x200) != 0 )
    {
      v10 = v36;
    }
    v27 = *(_DWORD *)(v10 + 200);
    if ( (v27 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(v10 + 464);
      if ( v28 < v26 )
      {
        v29 = (*(_DWORD *)(v10 + 200) & 0x200) == 0;
        goto LABEL_124;
      }
      if ( *(_QWORD *)(v10 + 40) > v26 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) && v26 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v30 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v30 < v28 )
          {
            if ( (v27 & 0x200) != 0 )
            {
              v10 = v36;
            }
            *(_QWORD *)(v10 + 464) = v30;
          }
          goto LABEL_127;
        }
        if ( (v27 & 0x200) == 0 )
        {
          goto LABEL_126;
        }
        v29 = v28 == v26;
LABEL_124:
        if ( !v29 )
        {
          v10 = v36;
        }
LABEL_126:
        *(_QWORD *)(v10 + 464) = v26;
      }
    }
LABEL_127:
    *(_QWORD *)(v10 + 40) = v26;
LABEL_128:
    *(_QWORD *)(v10 + 32) = 0LL;
    if ( (*(_DWORD *)(v10 + 200) & 0x200) != 0 )
    {
      v10 = v36;
    }
    v31 = *(_DWORD *)(v10 + 200);
    if ( (v31 & 0x20000) == 0 )
    {
      goto LABEL_142;
    }
    v32 = *(_QWORD *)(v10 + 464);
    if ( v32 < 0 )
    {
      goto LABEL_132;
    }
    if ( *(__int64 *)(v10 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) )
      {
        if ( (v31 & 0x200) == 0 )
        {
LABEL_141:
          *(_QWORD *)(v10 + 464) = 0LL;
          goto LABEL_142;
        }
        v33 = v32 == 0;
LABEL_139:
        if ( !v33 )
        {
          v10 = v36;
        }
        goto LABEL_141;
      }
      if ( v32 > 0 )
      {
LABEL_132:
        v33 = (*(_DWORD *)(v10 + 200) & 0x200) == 0;
        goto LABEL_139;
      }
    }
LABEL_142:
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 256) = 0;
    *(_DWORD *)(v10 + 512) |= 0x40u;
    NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
    return (unsigned int)Attribute;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xF4FF9u);
  }
  return 3222863962LL;
}
