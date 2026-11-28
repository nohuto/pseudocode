/*
 * XREFs of NtfsRemoveDataAttributes @ 0x1402538E0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsReportDirNotify @ 0x1401A4960 (NtfsReportDirNotify.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E74C (NtfsIsSparseStreamRemaining.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140254100 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfWriteAttributeLogRecord @ 0x140257368 (TxfWriteAttributeLogRecord.c)
 *     TxfOverwriteAttribute @ 0x14029004C (TxfOverwriteAttribute.c)
 */

void __fastcall NtfsRemoveDataAttributes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        char a7)
{
  char v10; // al
  __int64 v11; // r15
  __int64 v12; // rsi
  __int16 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  __int16 *v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rax
  signed int v19; // eax
  int v20; // esi
  __int16 v21; // si
  __int64 v22; // r8
  __int64 v23; // r9
  _DWORD *v24; // rax
  int v25; // edx
  int *v26; // rdx
  int v27; // eax
  _QWORD *v28; // rcx
  int v29; // edx
  signed __int64 *v30; // r9
  signed __int64 v31; // rcx
  signed __int64 *v32; // r8
  int v33; // edx
  signed __int64 v34; // r9
  bool v35; // zf
  signed __int64 v36; // r8
  int v37; // ecx
  _QWORD *v38; // r8
  __int64 v39; // rdx
  bool v40; // zf
  int v41; // eax
  SECTION_OBJECT_POINTERS *v42; // rcx
  __int64 v43; // [rsp+20h] [rbp-128h]
  __int64 v44; // [rsp+20h] [rbp-128h]
  __int64 v45; // [rsp+28h] [rbp-120h]
  size_t v46; // [rsp+38h] [rbp-110h]
  char v47; // [rsp+70h] [rbp-D8h]
  __int64 v48; // [rsp+78h] [rbp-D0h]
  int v49; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+90h] [rbp-B8h]
  UNICODE_STRING v52; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-A0h] BYREF
  _QWORD v54[14]; // [rsp+B0h] [rbp-98h] BYREF

  memset(v54, 0, 0x58uLL);
  v52 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  v10 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v54);
  while ( v10 )
  {
    v11 = v54[0];
    v54[12] = v54[0];
    if ( *(_BYTE *)(v54[0] + 9LL) )
    {
      v12 = 0LL;
      v51 = 0LL;
      v47 = 0;
      v52.Buffer = (PWCH)(v54[0] + *(unsigned __int16 *)(v54[0] + 10LL));
      v52.Length = 2 * *(unsigned __int8 *)(v54[0] + 9LL);
      v52.MaximumLength = v52.Length;
      v13 = NtfsCreateScb(a1, a3, 128, &v52, 0, 0LL, 0LL);
      v15 = (__int64)v13;
      v48 = (__int64)v13;
      v16 = v13;
      if ( !*(_QWORD *)(a2 + 184)
        || (v17 = *((_QWORD *)v13 + 66)) != 0
        && (v12 = TxfCurrentWritableVersion(v17, 0, 1), (v51 = v12) != 0)
        && ((v18 = *(_QWORD *)(v15 + 528), *(_DWORD *)(v18 + 36))
         || (*(_DWORD *)(v12 + 8) & 4) != 0
         || (*(_DWORD *)(v18 + 24) & 1) != 0) )
      {
        if ( *(_DWORD *)(v15 + 208) )
          SetFlagInterlocked((unsigned int *)(v15 + 200), 2u);
      }
      else
      {
        LODWORD(v45) = 0;
        LODWORD(v43) = 0x10000;
        TxfOpenFileProcessing(a1, a3, v15, 0LL, v43, v45, a5, a2, 0LL);
        TxfOverwriteAttribute(a1, v15, v54, 1LL);
        v47 = 1;
      }
      if ( v12 )
        TxfDereferenceTxfVscb((volatile signed __int32 *)v12, 0, v14, 0);
      if ( !*(_DWORD *)(v15 + 208) || v47 )
      {
        if ( _bittest16((const signed __int16 *)(v11 + 12), 0xEu) )
        {
          if ( qword_140099AA0 )
          {
            v53 = 0LL;
            v49 = 0;
            if ( (int)qword_140099AA0(a1, a3, v15 + 264, &v49, &v53) >= 0 && (unsigned int)(v49 - 1) <= 1 )
            {
              if ( !qword_140099AB0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0xA46D7u);
                NtfsRaiseStatusInternal(a1, -1073741808, 0, 0, 673495LL);
              }
              v19 = qword_140099AB0(a1, a3);
              v20 = v19;
              if ( v19 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v19 < 0xFFFFFFED
                  && v19 != -1073741802
                  && v19 != -1073741807
                  && (unsigned int)(v19 + 2147483643) > 1
                  && v19 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v19, 0xA46CFu);
                }
                NtfsRaiseStatusInternal(a1, v20, 0, 0, 673487LL);
              }
            }
          }
        }
        v21 = *(_WORD *)(v11 + 12) >> 15;
        NtfsDeleteAttributeRecord(a1, a3, 15, (__int64)v54);
        if ( v47 )
        {
          v50 = 0LL;
          v50 = TxfWriteAttributeLogRecord(a1, a3, *(_DWORD *)(v15 + 256), (int)v15 + 264, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            a3,
            v22,
            v23,
            v44,
            0,
            (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
            &v50,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (_BYTE)v21 && !NtfsIsSparseStreamRemaining(a1, a3) )
        {
          v24 = NtfsAddStructToRollbackList(a1, 1827, a3, 1);
          v25 = ~v24[11] & 0x200;
          v24[11] |= v25;
          v24[10] |= v25 & *(_DWORD *)(a3 + 176);
          v24[1] |= 0x10u;
          *(_DWORD *)(a3 + 176) &= ~0x200u;
          *(_DWORD *)(a3 + 184) |= 4u;
          NtfsUpdateStandardInformation(a1, a3, 0LL);
          v15 = v48;
          NtfsPostUsnChangeWithOverrideOption(a1, v48, 0x8000u, 0, 0LL, 0LL, 0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        if ( (a7 & 0x40) == 0 && *(_WORD *)(v15 + 264) && *(_DWORD *)(v15 + 256) == 128 )
          NtfsReportDirNotify(
            a1,
            a4,
            *(_QWORD *)(a3 + 96),
            (unsigned __int16 *)(a5 + 88),
            a6,
            v15 + 264,
            512,
            7,
            0LL,
            0LL);
        if ( *(_BYTE *)(v15 + 460) != 0 || (*(_BYTE *)(v15 + 512) & 1) != 0 )
          *(_QWORD *)(v15 + 464) = 0LL;
        v26 = (int *)(v15 + 200);
        v27 = *(_DWORD *)(v15 + 200);
        if ( (v27 & 0x20000) != 0 && *(__int64 *)(v15 + 24) > 0 )
        {
          v28 = (_QWORD *)(v15 + 464);
          if ( *(__int64 *)(v15 + 464) > 0 )
          {
            if ( (v27 & 0x200) != 0 )
              v15 = v48;
            *v28 = 0LL;
          }
        }
        *(_QWORD *)(v15 + 24) = 0LL;
        v29 = *v26;
        if ( (v29 & 0x20000) != 0 && *(__int64 *)(v15 + 32) < 0 )
        {
          v30 = (signed __int64 *)(v15 + 464);
          v31 = 0LL;
          if ( *(__int64 *)(v15 + 464) <= 0 )
            v31 = *(_QWORD *)(v15 + 464);
          v32 = (signed __int64 *)(v15 + 40);
          if ( v31 > *(_QWORD *)(v15 + 40) )
          {
            if ( (v29 & 0x200) != 0 )
              v15 = v48;
            v33 = *(_DWORD *)(v15 + 200);
            if ( (v33 & 0x20000) != 0 )
            {
              v34 = *v30;
              if ( v34 < v31 )
              {
                v35 = (*(_DWORD *)(v15 + 200) & 0x200) == 0;
LABEL_75:
                if ( !v35 )
                  v15 = v48;
                goto LABEL_77;
              }
              if ( *v32 > v31 )
              {
                if ( !*(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (v33 & 0x200) != 0 )
                  {
                    v35 = v34 == v31;
                    goto LABEL_75;
                  }
LABEL_77:
                  *(_QWORD *)(v15 + 464) = v31;
                }
                else
                {
                  v36 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v36 < v34 )
                  {
                    if ( (v33 & 0x200) != 0 )
                      v15 = v48;
                    *(_QWORD *)(v15 + 464) = v36;
                  }
                }
              }
            }
            *(_QWORD *)(v15 + 40) = v31;
          }
        }
        *(_QWORD *)(v15 + 32) = 0LL;
        if ( (*(_DWORD *)(v15 + 200) & 0x200) != 0 )
          v15 = v48;
        v37 = *(_DWORD *)(v15 + 200);
        if ( (v37 & 0x20000) != 0 )
        {
          v38 = (_QWORD *)(v15 + 464);
          v39 = *(_QWORD *)(v15 + 464);
          if ( v39 < 0 )
          {
            v40 = (*(_DWORD *)(v15 + 200) & 0x200) == 0;
LABEL_92:
            if ( !v40 )
              v15 = v48;
            goto LABEL_94;
          }
          if ( *(__int64 *)(v15 + 40) > 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) )
            {
              if ( v39 > 0 )
              {
                if ( (v37 & 0x200) != 0 )
                  v15 = v48;
                *(_QWORD *)(v15 + 464) = 0LL;
              }
            }
            else
            {
              if ( (v37 & 0x200) != 0 )
              {
                v40 = v39 == 0;
                goto LABEL_92;
              }
LABEL_94:
              *v38 = 0LL;
            }
          }
        }
        *(_QWORD *)(v15 + 40) = 0LL;
        *(_DWORD *)(v15 + 256) = 0;
        v41 = *((_DWORD *)v16 + 128);
        if ( v47 )
        {
          *((_DWORD *)v16 + 128) = v41 | 0x200000;
          *(_DWORD *)(*(_QWORD *)(v15 + 528) + 24LL) |= 2u;
        }
        else
        {
          *((_DWORD *)v16 + 128) = v41 | 0x40;
        }
        v42 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v15 + 288) + 16LL);
        if ( v42->DataSectionObject )
          MmForceSectionClosed(v42, 1u);
      }
    }
    if ( v54[5] )
    {
      LODWORD(v46) = 0;
      v10 = NtfsLookupExternalAttribute(a1, a3, 0x80u, 0LL, 0LL, 0, 0LL, v46, (__int64)v54);
    }
    else
    {
      v10 = NtfsLookupInFileRecord(a1, a3, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, (__int64)v54);
    }
  }
  if ( v54[2] )
  {
    CcUnpinData((PVOID)v54[2]);
    v54[2] = 0LL;
  }
  if ( v54[5] )
  {
    CcUnpinData((PVOID)v54[5]);
    v54[5] = 0LL;
  }
  if ( v54[9] )
    CcUnpinData((PVOID)v54[9]);
}
