/*
 * XREFs of NtfsStreamRename @ 0x1400D2DF4
 * Callers:
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppwwpipdwdi_EtwWriteTransfer @ 0x1400482E0 (McTemplateU0ppwwpipdwdi_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1400C1E30 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtOfsCreateAttributeEx @ 0x14014FA48 (NtOfsCreateAttributeEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1401986B0 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDereferenceTxfScb @ 0x1401EC22C (TxfDereferenceTxfScb.c)
 *     NtfsAcquireQuotaControl @ 0x1402073F0 (NtfsAcquireQuotaControl.c)
 *     NtfsParseName @ 0x140211510 (NtfsParseName.c)
 *     NtfsGetAttributeTypeCode @ 0x140253754 (NtfsGetAttributeTypeCode.c)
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
  __int64 v18; // rcx
  __int16 v19; // r13
  __int16 v20; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // eax
  int v24; // r8d
  signed __int64 v25; // rcx
  int v26; // r8d
  signed __int64 v27; // r9
  bool v28; // zf
  signed __int64 v29; // r10
  int v30; // ecx
  __int64 v31; // r8
  bool v32; // zf
  char v33; // [rsp+F8h] [rbp-148h]
  char v34; // [rsp+F9h] [rbp-147h]
  __int64 v35; // [rsp+100h] [rbp-140h] BYREF
  int Attribute; // [rsp+108h] [rbp-138h]
  char v37[4]; // [rsp+10Ch] [rbp-134h] BYREF
  int v38; // [rsp+110h] [rbp-130h]
  int v39; // [rsp+114h] [rbp-12Ch] BYREF
  __int128 v40; // [rsp+118h] [rbp-128h]
  int AttributeTypeCode; // [rsp+128h] [rbp-118h]
  _QWORD v42[3]; // [rsp+130h] [rbp-110h] BYREF
  UNICODE_STRING v43[4]; // [rsp+148h] [rbp-F8h] BYREF
  __int64 v44; // [rsp+188h] [rbp-B8h]
  struct _KTHREAD *CurrentThread; // [rsp+190h] [rbp-B0h]
  __int128 v46; // [rsp+198h] [rbp-A8h] BYREF
  _QWORD v47[12]; // [rsp+1A8h] [rbp-98h] BYREF
  __int128 v48; // [rsp+208h] [rbp-38h]

  memset(v43, 0, 60);
  v10 = 0LL;
  v35 = 0LL;
  v42[1] = 0LL;
  v44 = 0LL;
  v33 = 0;
  v34 = 1;
  v37[0] = 0;
  if ( !*(_QWORD *)(a1 + 392) )
  {
    if ( a5 )
      *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
    memset(v47, 0, 0x58uLL);
    memset(v43, 0, sizeof(v43));
    v46 = *a7;
    if ( !(unsigned __int8)NtfsParseName(&v46, v12, v37, v43)
      || (v43[0].Length & 1) != 0
      || (v43[0].Length & 6) == 0
      || (v13 = 510LL, LOWORD(v43[2].Buffer) > 0x1FEu) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF5016u);
      goto LABEL_89;
    }
    if ( (v43[0].Length & 2) != 0 )
    {
      AttributeTypeCode = NtfsGetAttributeTypeCode(*(_QWORD *)(a1 + 96), &v43[1].Buffer);
      if ( AttributeTypeCode != *(_DWORD *)(a4 + 256) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000024, 0xF5024u);
        Attribute = -1073741788;
        goto LABEL_90;
      }
    }
    if ( *(_DWORD *)(a4 + 256) != 128 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_89:
        Attribute = -1073741811;
LABEL_90:
        v10 = v35;
        goto LABEL_91;
      }
      v14 = 1003571;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      goto LABEL_89;
    }
    if ( !LOWORD(v43[2].Buffer) && (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_89;
      v14 = 1003583;
      goto LABEL_19;
    }
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)(a4 + 264),
           (PCUNICODE_STRING)&v43[2].Buffer,
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 96) + 784LL)) )
    {
      Attribute = 0;
    }
    else
    {
      if ( LOWORD(v43[2].Buffer) )
      {
        v33 = 1;
        v34 = NtfsLookupInFileRecord(a1, a3, (PCUNICODE_STRING)&v43[2].Buffer, 0LL, 1, 0LL, 0, (__int64)v47);
      }
      Attribute = NtOfsCreateAttributeEx(a1, a3, (int)&v43[2].Buffer, 128, a6 != 0, 0, (__int64)&v35);
      v10 = v35;
      if ( Attribute >= 0 )
      {
        if ( *(_DWORD *)(v35 + 208)
          || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v35 + 288) + 16LL), &NtfsLarge0) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_89;
          v14 = 1003678;
          goto LABEL_19;
        }
        if ( *(_QWORD *)(v10 + 32) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_89;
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
              v38 = 0;
            }
            else
            {
              v17 = *(_WORD *)(v15 + 6);
              v38 = v17;
            }
            *(_QWORD *)&v40 = v17;
            *((_QWORD *)&v40 + 1) = v15 + 32;
            v48 = v40;
            CurrentThread = KeGetCurrentThread();
            McTemplateU0ppwwpipdwdi_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 264) >> 1, (unsigned __int16)v38 >> 1);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF50C8u);
          Attribute = -1073741790;
          goto LABEL_90;
        }
        if ( !_bittest16((const signed __int16 *)(v10 + 460), 0xEu) )
          goto LABEL_145;
        if ( *(_DWORD *)(v10 + 256) != 128 )
          goto LABEL_145;
        if ( !qword_140099A60 )
          goto LABEL_145;
        v42[0] = 0LL;
        v39 = 0;
        if ( (int)qword_140099A60(a1, a3, v10 + 264, &v39, v42) < 0 || (unsigned int)(v39 - 1) > 1 )
          goto LABEL_145;
        if ( !qword_140099A70 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0xF50F0u);
          Attribute = -1073741808;
          goto LABEL_90;
        }
        Attribute = qword_140099A70(a1, a3);
        if ( Attribute >= 0 )
        {
LABEL_145:
          if ( *(_QWORD *)(a3 + 120) )
            NtfsAcquireQuotaControl(a1);
          NtfsSnapshotScb(a1, a4);
          NtfsSnapshotScb(a1, v10);
          v19 = *(_WORD *)(a4 + 264);
          v20 = *(_WORD *)(v10 + 264);
          if ( *(_QWORD *)(v10 + 24) )
          {
            if ( (*(_DWORD *)(v10 + 200) & 8) != 0 )
            {
              if ( v33 )
              {
                NtfsCleanupAttributeContext(v18, v47);
                memset(v47, 0, 0x58uLL);
              }
              if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                       a1,
                                       *(_QWORD *)(v10 + 184),
                                       (PCUNICODE_STRING)(v10 + 264),
                                       0LL,
                                       0,
                                       0LL,
                                       0,
                                       (__int64)v47)
                && (*(_DWORD *)(v10 + 512) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2,
                  1003823,
                  0,
                  *(_QWORD *)(v10 + 184) + 8LL,
                  *(_QWORD *)(v10 + 184),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F512FLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF512Fu);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v35 + 184) + 8, *(_QWORD *)(v35 + 184), 1003823LL);
              }
              if ( !*(_BYTE *)(v47[0] + 8LL) )
                NtfsConvertToNonresident(a1, a3, v47);
            }
            if ( !*(_QWORD *)(v10 + 280) )
              NtfsCreateInternalAttributeStream(a1, v10, 0, 0, (__int64)&unk_140065120, 0LL);
            NtfsDeleteAllocation(a1, -1, 1, 1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v18, v47);
          v33 = 0;
          if ( !v19 )
          {
            v21 = *(_QWORD *)(a4 + 32);
            if ( v21 )
              NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, v21, 0LL);
          }
          if ( !v20 )
          {
            v22 = *(_QWORD *)(a4 + 32);
            if ( v22 )
              NtfsPostUsnChangeWithOverrideOption(a1, v10, 3, 0, 0LL, v22, 0LL);
          }
          NtfsRenameAttributePriv(a1, a4, v10, v19 == 0, *(_WORD *)(a4 + 460));
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x200000, 0, 0LL, 0LL, 0LL);
          NtfsCheckpointCurrentTransaction(a1);
          NtfsUpdateFileTimestampsForModification(a2, a3, a5);
          if ( !v19 || !v20 )
            NtfsUpdateDefaultDataScb(a4, v10);
          v34 = 0;
        }
      }
    }
LABEL_91:
    if ( v33 )
      NtfsCleanupAttributeContext(v13, v47);
    if ( !v10 )
      return (unsigned int)Attribute;
    NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 1, 0LL);
    if ( v34 )
      return (unsigned int)Attribute;
    if ( *(_BYTE *)(v10 + 460) || (*(_DWORD *)(v10 + 512) & 1) != 0 )
      *(_QWORD *)(v10 + 464) = 0LL;
    v23 = *(_DWORD *)(v10 + 200);
    if ( (v23 & 0x20000) != 0 && *(__int64 *)(v10 + 24) > 0 && *(__int64 *)(v10 + 464) > 0 )
    {
      if ( (v23 & 0x200) != 0 )
        v10 = v35;
      *(_QWORD *)(v10 + 464) = 0LL;
    }
    *(_QWORD *)(v10 + 24) = 0LL;
    v24 = *(_DWORD *)(v10 + 200);
    if ( (v24 & 0x20000) == 0 || *(__int64 *)(v10 + 32) >= 0 )
      goto LABEL_127;
    v25 = 0LL;
    if ( *(__int64 *)(v10 + 464) <= 0 )
      v25 = *(_QWORD *)(v10 + 464);
    if ( v25 <= *(_QWORD *)(v10 + 40) )
      goto LABEL_127;
    if ( (v24 & 0x200) != 0 )
      v10 = v35;
    v26 = *(_DWORD *)(v10 + 200);
    if ( (v26 & 0x20000) != 0 )
    {
      v27 = *(_QWORD *)(v10 + 464);
      if ( v27 < v25 )
      {
        v28 = (*(_DWORD *)(v10 + 200) & 0x200) == 0;
        goto LABEL_123;
      }
      if ( *(_QWORD *)(v10 + 40) > v25 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) && v25 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v29 < v27 )
          {
            if ( (v26 & 0x200) != 0 )
              v10 = v35;
            *(_QWORD *)(v10 + 464) = v29;
          }
          goto LABEL_126;
        }
        if ( (v26 & 0x200) == 0 )
          goto LABEL_125;
        v28 = v27 == v25;
LABEL_123:
        if ( !v28 )
          v10 = v35;
LABEL_125:
        *(_QWORD *)(v10 + 464) = v25;
      }
    }
LABEL_126:
    *(_QWORD *)(v10 + 40) = v25;
LABEL_127:
    *(_QWORD *)(v10 + 32) = 0LL;
    if ( (*(_DWORD *)(v10 + 200) & 0x200) != 0 )
      v10 = v35;
    v30 = *(_DWORD *)(v10 + 200);
    if ( (v30 & 0x20000) == 0 )
      goto LABEL_141;
    v31 = *(_QWORD *)(v10 + 464);
    if ( v31 < 0 )
      goto LABEL_131;
    if ( *(__int64 *)(v10 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v10 + 288) + 16LL) )
      {
        if ( (v30 & 0x200) == 0 )
        {
LABEL_140:
          *(_QWORD *)(v10 + 464) = 0LL;
          goto LABEL_141;
        }
        v32 = v31 == 0;
LABEL_138:
        if ( !v32 )
          v10 = v35;
        goto LABEL_140;
      }
      if ( v31 > 0 )
      {
LABEL_131:
        v32 = (*(_DWORD *)(v10 + 200) & 0x200) == 0;
        goto LABEL_138;
      }
    }
LABEL_141:
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_DWORD *)(v10 + 256) = 0;
    *(_DWORD *)(v10 + 512) |= 0x40u;
    NtfsTeardownStructures(a1, 0LL);
    return (unsigned int)Attribute;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xF4FF9u);
  return 3222863962LL;
}
