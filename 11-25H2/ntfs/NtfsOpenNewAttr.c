/*
 * XREFs of NtfsOpenNewAttr @ 0x14013E714
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsOpenAttribute @ 0x140182F80 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfWriteAttributeLogRecord @ 0x140257288 (TxfWriteAttributeLogRecord.c)
 */

__int64 __fastcall NtfsOpenNewAttr(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _WORD *a6,
        int a7,
        int a8,
        int a9,
        char *a10,
        __int64 a11)
{
  int v12; // r14d
  char *v15; // rdi
  __int64 Scb; // rax
  char v17; // r11
  __int64 v18; // rdx
  __int64 v19; // r8
  __int16 v20; // ax
  __int64 v21; // rsi
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int16 v26; // cx
  __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // r9d
  __int64 v30; // r10
  __int64 v31; // rcx
  __int16 v32; // r9
  char v33; // al
  BOOL v34; // eax
  volatile signed __int32 *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // edx
  signed __int64 v39; // r8
  signed __int64 v40; // r10
  __int64 v41; // rax
  int v42; // edx
  signed __int64 v43; // r8
  signed __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  __int64 v47; // [rsp+0h] [rbp-138h] BYREF
  __int64 v48; // [rsp+28h] [rbp-110h]
  __int64 v49; // [rsp+30h] [rbp-108h]
  __int64 *v50; // [rsp+38h] [rbp-100h]
  __int64 v51; // [rsp+40h] [rbp-F8h]
  __int64 v52; // [rsp+48h] [rbp-F0h]
  __int64 v53; // [rsp+50h] [rbp-E8h]
  __int64 v54; // [rsp+58h] [rbp-E0h]
  __int64 v55; // [rsp+60h] [rbp-D8h]
  char v56; // [rsp+80h] [rbp-B8h]
  char v57; // [rsp+81h] [rbp-B7h] BYREF
  char v58[2]; // [rsp+82h] [rbp-B6h] BYREF
  int v59; // [rsp+84h] [rbp-B4h]
  volatile signed __int32 *v60; // [rsp+88h] [rbp-B0h]
  __int64 v61; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+98h] [rbp-A0h]
  char *v63; // [rsp+A0h] [rbp-98h]
  __int64 *v64; // [rsp+A8h] [rbp-90h]
  PVOID v65[11]; // [rsp+B0h] [rbp-88h] BYREF

  v64 = &v47;
  v12 = a3;
  v57 = 1;
  v58[0] = 0;
  if ( *a6 <= 0x1FEu )
  {
    v15 = &v57;
    if ( a10 )
      v15 = a10;
    v63 = v15;
    memset(v65, 0, sizeof(v65));
    if ( (*(_DWORD *)(a1 + 428) & 2) != 0
      || (v59 = TxfOpenFileProcessing(a1, a4, 0, v12, 2, 0, *(_QWORD *)(*(_QWORD *)(a11 + 176) + 48LL), a11, 0LL)) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(a4 + 176) & 0x4A00) != 0 )
      {
        v23 = -1073740646;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA3C28u);
        v59 = -1073740646;
        goto LABEL_95;
      }
      Scb = NtfsCreateScb(a1, a4, a7, (_DWORD)a6, 0, 0LL, (__int64)v58);
      *(_QWORD *)(a11 + 104) = Scb;
      if ( (*(_DWORD *)(Scb + 200) & 0x228) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(Scb + 200), 0xFFFFFDD7);
      v17 = 1;
      if ( (*(_DWORD *)(a4 + 176) & 0x4000) == 0 )
      {
LABEL_9:
        v56 = 0;
        v18 = *(_QWORD *)(a2 + 88);
        v62 = v18;
        v19 = *(_QWORD *)(a11 + 224);
        if ( v19 )
        {
          v32 = *(_WORD *)(v19 + 2);
          if ( ((unsigned __int8)v32 & (unsigned __int8)v17) != 0
            || (v32 & 0x40) != 0
            && (*(_DWORD *)(v19 + 56) & 0x200) != 0
            && (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x200) != 0 )
          {
            v33 = v56;
            if ( (*(_DWORD *)(*(_QWORD *)(a4 + 96) + 24LL) & 0x40000) == 0 )
              v33 = v17;
            v56 = v33;
          }
          if ( (v32 & 4) != 0 )
          {
            if ( *(_QWORD *)(v19 + 16) > v18 )
              v18 = *(_QWORD *)(v19 + 16);
            v62 = v18;
          }
        }
        if ( v56 )
          v20 = 0x8000;
        else
          v20 = 0;
        v21 = a11 + 176;
        NtfsCreateAttribute(a1, a3, v18, (__int64)v15, 0, v20, 0LL);
        v22 = *(_QWORD *)(a11 + 224);
        if ( !v22 )
          goto LABEL_13;
        if ( (*(_BYTE *)(v22 + 2) & 1) != 0 && v56 )
        {
          *(_WORD *)(v22 + 4) |= 1u;
          v21 = a11 + 176;
        }
        v25 = *(_QWORD *)(a11 + 224);
        v26 = *(_WORD *)(v25 + 2);
        if ( (v26 & 4) == 0 )
          goto LABEL_13;
        v27 = *(_QWORD *)(a11 + 104);
        v28 = *(_QWORD *)(v25 + 16);
        if ( *(_QWORD *)(v27 + 24) < v28 )
        {
          if ( (v26 & 0x100) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000049B, 0xA3CB6u);
            NtfsRaiseStatusInternal(a1, -1073740645, 0, 0, 670902LL);
          }
          goto LABEL_13;
        }
        if ( v28 <= 0 )
        {
LABEL_32:
          *(_WORD *)(*(_QWORD *)(a11 + 224) + 4LL) |= 4u;
          v31 = *(_QWORD *)(a11 + 224);
          if ( (*(_BYTE *)(v31 + 2) & 8) != 0 )
            *(_WORD *)(v31 + 4) |= 8u;
          v21 = a11 + 176;
LABEL_13:
          *(_DWORD *)(a1 + 428) |= 4u;
          v23 = NtfsOpenAttribute(
                  a1,
                  a4,
                  a5,
                  (__int64)a6,
                  a7,
                  *(_DWORD *)(a4 + 20) == 0 ? 2 : 0,
                  2,
                  a8,
                  a9 | (*(_DWORD *)(a11 + 156) >> 3) & 8u,
                  0LL,
                  a11 + 104,
                  a11,
                  a11 + 112);
          v59 = v23;
          if ( v23 >= 0 )
          {
            NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a11 + 104), 0LL);
            v24 = *(_QWORD *)(a11 + 104);
            if ( (*(_DWORD *)(v24 + 200) & 1) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v24 + 200), 1u);
            FsRtlAcquireHeaderMutex(*(_QWORD *)(a11 + 104) + 120LL, *(_QWORD *)(a11 + 104) + 160LL);
            *(_DWORD *)(*(_QWORD *)(a11 + 104) + 512LL) |= 0x200u;
            if ( (*(_WORD *)(*(_QWORD *)(a11 + 176) + 24LL) & 0x100) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(a11 + 104) + 512LL) |= 0x100u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v21 + 48LL) + 80LL) |= 0x8000u;
            }
            FsRtlReleaseHeaderMutex(*(_QWORD *)(a11 + 104) + 120LL, *(_QWORD *)(a11 + 104) + 160LL);
            if ( *(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
            {
              v60 = 0LL;
              v61 = 0LL;
              v61 = TxfWriteAttributeLogRecord(
                      a1,
                      a4,
                      *(_DWORD *)(*(_QWORD *)(a11 + 104) + 256LL),
                      (unsigned int)*(_QWORD *)(a11 + 104) + 264,
                      0LL,
                      0,
                      1,
                      1,
                      17);
              v34 = ((*(_DWORD *)(a4 + 4) >> 20) & 1) == 0;
              v55 = 0LL;
              v54 = 0LL;
              v53 = 0LL;
              v52 = 0LL;
              v51 = 0LL;
              v50 = &v61;
              LODWORD(v49) = v34;
              LODWORD(v48) = 0;
              TxfUpdateTxfDataAttributeMembers(a1, a4);
              v35 = (volatile signed __int32 *)TxfCurrentWritableVersion(
                                                 *(_QWORD *)(*(_QWORD *)(a11 + 104) + 528LL),
                                                 0,
                                                 1);
              v60 = v35;
              if ( v35 )
              {
                _InterlockedOr(v35 + 2, 4u);
                v35 = v60;
              }
              if ( v35 )
                TxfDereferenceTxfVscb((PVOID)v35);
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a11 + 104) + 528LL) + 24LL) |= 1u;
              NtfsCleanupTransaction(a1, 0, 1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            *(_QWORD *)(a2 + 56) = 2LL;
            v23 = v59;
          }
LABEL_95:
          if ( v65[2] )
            CcUnpinData(v65[2]);
          if ( v65[5] )
            CcUnpinData(v65[5]);
          if ( v65[9] )
            CcUnpinData(v65[9]);
          return (unsigned int)v23;
        }
        if ( (*(_DWORD *)(v27 + 200) & 0x20000) == 0 || *(_QWORD *)(v27 + 32) >= v28 )
          goto LABEL_29;
        v36 = *(_QWORD *)(v27 + 464);
        if ( v28 < v36 )
          v36 = v28;
        if ( v36 <= *(_QWORD *)(v27 + 40) )
        {
LABEL_29:
          v29 = -1;
LABEL_30:
          *(_QWORD *)(*(_QWORD *)(a11 + 104) + 32LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 16LL);
          *(_DWORD *)(a11 + 196) |= 2u;
          v30 = *(_QWORD *)(a11 + 224);
          if ( (*(_BYTE *)(v30 + 2) & 8) == 0 || *(__int64 *)(v30 + 24) <= 0 )
          {
LABEL_31:
            LOBYTE(v48) = 0;
            LOBYTE(v29) = 1;
            NtfsWriteFileSizes(a1, *(_QWORD *)(a11 + 104), 0, v29, *v63, v48);
            goto LABEL_32;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a11 + 104) + 200LL) & 0x200) != 0 )
            v30 = *(_QWORD *)(a11 + 224);
          v41 = *(_QWORD *)(a11 + 104);
          v42 = *(_DWORD *)(v41 + 200);
          if ( (v42 & 0x20000) != 0 )
          {
            v43 = *(_QWORD *)(v41 + 464);
            v44 = *(_QWORD *)(v30 + 24);
            if ( v43 < v44 )
              goto LABEL_82;
            if ( *(_QWORD *)(v41 + 40) <= v44 )
              goto LABEL_84;
            if ( !*(_QWORD *)(*(_QWORD *)(v41 + 288) + 16LL) || v44 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_82:
              v45 = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
            }
            else
            {
              if ( (__int64)((v44 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v43 )
                goto LABEL_84;
              v45 = (*(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v45;
          }
LABEL_84:
          *(_QWORD *)(*(_QWORD *)(a11 + 104) + 40LL) = *(_QWORD *)(*(_QWORD *)(a11 + 224) + 24LL);
          if ( !v56 )
            *(_DWORD *)(a11 + 196) |= 1u;
          goto LABEL_31;
        }
        v37 = *(_QWORD *)(a11 + 104);
        v38 = *(_DWORD *)(v37 + 200);
        if ( (v38 & 0x20000) == 0 )
          goto LABEL_70;
        v39 = *(_QWORD *)(v37 + 464);
        if ( v39 >= v36 )
        {
          if ( *(_QWORD *)(v37 + 40) <= v36 )
          {
LABEL_70:
            v29 = -1;
LABEL_71:
            *(_QWORD *)(*(_QWORD *)(a11 + 104) + 40LL) = v36;
            goto LABEL_30;
          }
          if ( *(_QWORD *)(*(_QWORD *)(v37 + 288) + 16LL) )
          {
            v29 = -1;
            if ( v36 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v40 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v40 < v39 )
                *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v40;
            }
            goto LABEL_71;
          }
        }
        *(_QWORD *)(*(_QWORD *)(a11 + 104) + 464LL) = v36;
        goto LABEL_70;
      }
    }
    else
    {
      local_unwind_0((__int64)v64, (__int64)&loc_14013F0CC);
    }
    if ( (dword_1400999E4 & 3) == v17 )
      *(_DWORD *)(*(_QWORD *)(a11 + 176) + 16LL) |= 0x8000u;
    goto LABEL_9;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0xA3BF1u);
  return 3221225523LL;
}
