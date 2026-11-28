/*
 * XREFs of FindNextIndexEntry2 @ 0x140146050
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsDoesDirHaveCaseDifferingNames @ 0x1400D292C (NtfsDoesDirHaveCaseDifferingNames.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1400FBE0C (NtfsVerifyFileNameInIndex.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfEnumerateTxfDir @ 0x14011F168 (TxfEnumerateTxfDir.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1401440C0 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x140144EB0 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1401453C0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x140145C70 (NtfsContinueIndexEnumeration.c)
 *     NtfsDeleteIndexEntry @ 0x14015DC30 (NtfsDeleteIndexEntry.c)
 *     NtOfsAddRecords @ 0x14015FD40 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     NtOfsFindRecord @ 0x140193880 (NtOfsFindRecord.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A65F0 (NtfsUpdateFileNameInIndex.c)
 *     TxfCleanTxfDir @ 0x14025FE88 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x140293728 (NtfsFindHighestIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293898 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCheckIndexEntryFileReference @ 0x14001EF10 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     DummyContainsWildcards @ 0x1400C9960 (DummyContainsWildcards.c)
 *     NtfsTxfIdCompareValues @ 0x1400C9970 (NtfsTxfIdCompareValues.c)
 *     NtfsTxfIdIsEqual @ 0x1400C99A0 (NtfsTxfIdIsEqual.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C9FC0 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsCollateNames @ 0x140146750 (NtfsCollateNames.c)
 *     ReadIndexBuffer @ 0x140147530 (ReadIndexBuffer.c)
 *     FindMoveableIndexRoot @ 0x14015F640 (FindMoveableIndexRoot.c)
 *     NtfsFileCompareValues @ 0x140170840 (NtfsFileCompareValues.c)
 *     NtfsFileIsEqual @ 0x1402117B0 (NtfsFileIsEqual.c)
 *     NtOfsCollateUlong @ 0x140213C90 (NtOfsCollateUlong.c)
 *     DummyCompareValues @ 0x1402838C0 (DummyCompareValues.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028AF7C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall FindNextIndexEntry2(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 *a6)
{
  __int64 v8; // r14
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  bool v14; // si
  __int64 *v15; // rax
  unsigned __int64 v16; // rdi
  unsigned __int16 *v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(PCWCH); // rax
  bool v23; // cf
  BOOLEAN IsNameInUnUpcasedExpression; // al
  __int64 v25; // r8
  int v26; // ecx
  __int64 (__fastcall *v27)(); // rax
  USHORT v28; // ax
  __int16 v29; // ax
  int v30; // eax
  __int64 (__fastcall *v31)(); // rax
  int v32; // eax
  __int64 result; // rax
  USHORT v34; // cx
  USHORT v35; // ax
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, UNICODE_STRING *, __int64); // rax
  __int64 v40; // r8
  int v41; // eax
  __int64 (__fastcall *v42)(UNICODE_STRING *, _QWORD); // rax
  int v43; // eax
  __int64 v44; // [rsp+20h] [rbp-79h]
  __int64 v45; // [rsp+28h] [rbp-71h]
  int v46; // [rsp+50h] [rbp-49h]
  const WCHAR *UpcaseTable; // [rsp+58h] [rbp-41h]
  __int64 *v48; // [rsp+60h] [rbp-39h]
  UNICODE_STRING ConstantNameA; // [rsp+68h] [rbp-31h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+78h] [rbp-21h] BYREF
  __int64 v51; // [rsp+88h] [rbp-11h]
  char *v52; // [rsp+90h] [rbp-9h]
  int v53; // [rsp+F0h] [rbp+57h]
  unsigned int v54; // [rsp+F8h] [rbp+5Fh]
  char v56; // [rsp+108h] [rbp+6Fh]
  BOOLEAN v57[8]; // [rsp+110h] [rbp+77h]

  v8 = 0LL;
  v53 = 0;
  v10 = a1[12];
  v11 = *(_QWORD *)(v10 + 784);
  v54 = *(_DWORD *)(v10 + 780);
  LOBYTE(v10) = a5;
  v12 = a5 & 1;
  UpcaseTable = (const WCHAR *)v11;
  v56 = a5 & 1;
  v46 = a5 & 2;
  v57[0] = v46 != 0;
  v14 = (a5 & 4) != 0;
  if ( (v10 & 8) != 0 && (_QWORD *)a1[17] == a1 && a1[13] )
    v8 = a1[13];
  v15 = (__int64 *)&a6;
  if ( a6 )
    v15 = a6;
  v48 = v15;
  *(_BYTE *)v15 = 0;
  if ( *(_DWORD *)(a4 + 312) == *(_DWORD *)(a2 + 676) )
  {
    v16 = *(_QWORD *)(a4 + 304);
    if ( *(_QWORD *)v16 )
      goto LABEL_6;
    if ( v16 == *(_QWORD *)(a4 + 96) )
    {
      FindMoveableIndexRoot(a1, a2, a4);
      if ( *(_QWORD *)(v16 + 40) != *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL) )
      {
        *(_BYTE *)v48 = 1;
        return 3221226021LL;
      }
      goto LABEL_6;
    }
    v45 = *(_QWORD *)(a4 + 304);
    v44 = a4;
    if ( (unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
    {
LABEL_6:
      v17 = *(unsigned __int16 **)(v16 + 24);
      while ( 1 )
      {
        if ( v8 && *(_BYTE *)(v8 + 68) )
          return 3221225760LL;
        if ( v14 )
        {
          v18 = v17[4];
          if ( !(_WORD)v18 )
          {
            NtfsAttachRepairInfo_IndexOffset((int)a1, v44, a2, a4, v16, 0LL, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141735u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316661LL);
          }
          v17 = (unsigned __int16 *)((char *)v17 + v18);
          v19 = *(_QWORD *)(v16 + 16);
          *(_QWORD *)(v16 + 24) = v17;
          if ( (unsigned __int64)v17 < v19 || (unsigned __int64)(v17 + 8) > v19 + *(unsigned int *)(v19 + 8) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              1316672,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x11F00141740LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141740u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316672LL);
          }
          while ( 1 )
          {
            v20 = v16;
            if ( (v17[6] & 1) == 0 )
              break;
            v16 += 64LL;
            v38 = *(_QWORD *)((char *)v17 + v17[4] - 8);
            if ( v16 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
            {
              NtfsAttachRepairInfo_IndexCycle((__int64)a1, v12, (_LIST_ENTRY *)0x12A00141753LL, v11, v44, a2, a4, v20);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141753u);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 184) + 8,
                *(_QWORD *)(a2 + 184),
                1316691LL);
            }
            if ( *(_QWORD *)v16 )
            {
              CcUnpinData(*(PVOID *)v16);
              *(_QWORD *)v16 = 0LL;
            }
            v45 = v16;
            v44 = a4;
            ReadIndexBuffer(a1, a2, v38, 4LL);
            v17 = *(unsigned __int16 **)(v16 + 24);
            if ( (unsigned __int64)v17 >= *(_QWORD *)(v16 + 16) )
            {
              _mm_lfence();
              if ( (unsigned __int64)(v17 + 8) <= *(_QWORD *)(v16 + 16)
                                                + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v16 + 16) + 8LL) )
                continue;
            }
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              1316709,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12000141765LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141765u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316709LL);
          }
          if ( v16 != *(_QWORD *)(a4 + 96)
            && (*(_BYTE *)(**(unsigned int **)(v16 + 16) + *(_QWORD *)(v16 + 16) + 12LL) & 2) != 0 )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              1316727,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12B00141777LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141777u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316727LL);
          }
        }
        while ( (v17[6] & 2) != 0 )
        {
          v36 = *(_QWORD *)(a4 + 96);
          if ( v16 == v36 )
            return 3221226021LL;
          v16 -= 64LL;
          if ( !*(_QWORD *)v16 )
          {
            if ( v16 == v36 )
            {
              FindMoveableIndexRoot(a1, a2, a4);
              if ( *(_QWORD *)(v16 + 40) != *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL) )
              {
                *(_BYTE *)v48 = 1;
                return 3221226021LL;
              }
            }
            else
            {
              v45 = v16;
              v44 = a4;
              if ( !(unsigned __int8)ReadIndexBuffer(a1, a2, 0LL, 5LL) )
                goto LABEL_73;
            }
          }
          v17 = *(unsigned __int16 **)(v16 + 24);
          v37 = *(_QWORD *)(v16 + 16);
          if ( (unsigned __int64)v17 < v37 || (unsigned __int64)(v17 + 8) > v37 + *(unsigned int *)(v37 + 8) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              1316808,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x121001417C8LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1417C8u);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316808LL);
          }
        }
        if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
        {
          *(_DWORD *)(&ConstantNameB.MaximumLength + 1) = 0;
          v51 = 0LL;
          LODWORD(v52) = 0;
          ConstantNameB.Buffer = (PWCH)(v17 + 8);
          *(_DWORD *)&ConstantNameB.Length = v17[5];
          if ( v56 )
          {
            v52 = (char *)v17 + *v17;
            LODWORD(v51) = v17[1];
            v42 = *(__int64 (__fastcall **)(UNICODE_STRING *, _QWORD))(a4 + 336);
            if ( !v42 )
              goto LABEL_44;
            v43 = v42(&ConstantNameB, *(_QWORD *)(a4 + 344));
            if ( !v43 )
              goto LABEL_44;
            if ( v43 == -1073741197 )
              return 3221226021LL;
            v25 = a3;
            v26 = 1;
            v53 = 1;
          }
          else
          {
            v39 = *(__int64 (__fastcall **)(__int64, UNICODE_STRING *, __int64))(a2 + 680);
            v40 = *(_QWORD *)(a2 + 688);
            if ( (char *)v39 == (char *)NtOfsCollateUlong )
              v41 = NtOfsCollateUlong(a3, &ConstantNameB, v40);
            else
              v41 = v39(a3, &ConstantNameB, v40);
            v53 = v41;
            v26 = v41;
            if ( !v41 )
              goto LABEL_44;
            v25 = a3;
          }
          goto LABEL_24;
        }
        v21 = *(_QWORD *)(a2 + 688);
        if ( v56 )
          break;
        v22 = (__int64 (__fastcall *)(PCWCH))NtfsIsEqual[v21];
        if ( v22 != NtfsFileIsEqual )
          goto LABEL_81;
        v25 = a3;
        v34 = 2 * *((unsigned __int8 *)v17 + 80);
        ConstantNameA = 0LL;
        v11 = a3 + 66;
        v35 = 2 * *(unsigned __int8 *)(a3 + 64);
        ConstantNameA.Buffer = (PWCH)(a3 + 66);
        *(_DWORD *)(&ConstantNameB.MaximumLength + 1) = 0;
        ConstantNameA.MaximumLength = v35;
        ConstantNameA.Length = v35;
        ConstantNameB.MaximumLength = v34;
        ConstantNameB.Length = v34;
        ConstantNameB.Buffer = (PWCH)(v17 + 41);
        if ( v46 )
        {
          IsNameInUnUpcasedExpression = FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v57[0], UpcaseTable);
          goto LABEL_21;
        }
        if ( v35 != v34 )
          goto LABEL_23;
        if ( !memcmp((const void *)(a3 + 66), v17 + 41, v35) )
        {
LABEL_43:
          NtfsCheckIndexEntryFileReference((__int64)a1, (__int64)v17, a2, v11);
LABEL_44:
          *(_QWORD *)(a4 + 304) = v16;
          result = 0LL;
          *(_QWORD *)(v16 + 24) = v17;
          return result;
        }
LABEL_22:
        v25 = a3;
LABEL_23:
        v26 = v53;
LABEL_24:
        v12 = 0x140000000uLL;
LABEL_25:
        v14 = 1;
        if ( (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          LOBYTE(v45) = 1;
          LODWORD(v44) = 1;
          v27 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
          if ( (char *)v27 == (char *)NtfsFileCompareValues )
          {
            v28 = 2 * *(unsigned __int8 *)(v25 + 64);
            *(_DWORD *)(&ConstantNameA.MaximumLength + 1) = 0;
            ConstantNameA.MaximumLength = v28;
            ConstantNameA.Length = v28;
            ConstantNameA.Buffer = (PWCH)(v25 + 66);
            v29 = *((unsigned __int8 *)v17 + 80);
            *(&ConstantNameB.MaximumLength + 2) = 0;
            *(_DWORD *)&ConstantNameB.MaximumLength = (unsigned __int16)(2 * v29);
            ConstantNameB.Length = 2 * v29;
            ConstantNameB.Buffer = (PWCH)(v17 + 41);
            v30 = NtfsCollateNames(
                    (_DWORD)UpcaseTable,
                    v54,
                    (unsigned int)&ConstantNameA,
                    (unsigned int)&ConstantNameB,
                    1,
                    v45);
          }
          else
          {
            v30 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64, unsigned __int16 *, __int64, __int64))v27)(
                    UpcaseTable,
                    v54,
                    v25,
                    v17,
                    v44,
                    v45);
          }
          v53 = v30;
          v26 = v30;
        }
        if ( v26 != 1 )
        {
          if ( v26 )
            return 3221226021LL;
          if ( !v46 )
          {
            v31 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
            LODWORD(v44) = 1;
            v32 = (char *)v31 == (char *)NtfsFileCompareValues
                ? NtfsFileCompareValues((_DWORD)UpcaseTable, v54, a3, (_DWORD)v17, 1, 0)
                : ((__int64 (__fastcall *)(const WCHAR *, _QWORD, __int64, unsigned __int16 *))v31)(
                    UpcaseTable,
                    v54,
                    a3,
                    v17);
            if ( v32 == -1 )
              return 3221226021LL;
          }
        }
      }
      v12 = 0x140000000uLL;
      v22 = (__int64 (__fastcall *)(PCWCH))NtfsIsInExpression[v21];
      if ( (char *)v22 == (char *)NtfsFileIsInExpression )
      {
        v23 = *(_DWORD *)v17 < 0x10u;
        ConstantNameB = 0LL;
        ConstantNameA = 0LL;
        if ( v23 )
        {
          v25 = a3;
          v26 = v53;
          goto LABEL_25;
        }
        ConstantNameB.MaximumLength = 2 * *(unsigned __int8 *)(a3 + 64);
        ConstantNameB.Length = ConstantNameB.MaximumLength;
        ConstantNameB.Buffer = (PWCH)(a3 + 66);
        ConstantNameA.MaximumLength = 2 * *((unsigned __int8 *)v17 + 80);
        ConstantNameA.Length = ConstantNameA.MaximumLength;
        ConstantNameA.Buffer = (PWCH)(v17 + 41);
        IsNameInUnUpcasedExpression = FsRtlIsNameInUnUpcasedExpression(
                                        &ConstantNameB,
                                        &ConstantNameA,
                                        v57[0],
                                        UpcaseTable);
      }
      else
      {
LABEL_81:
        IsNameInUnUpcasedExpression = ((__int64 (__fastcall *)(const WCHAR *, __int64, unsigned __int16 *, _QWORD))v22)(
                                        UpcaseTable,
                                        a3,
                                        v17,
                                        v57[0]);
      }
LABEL_21:
      if ( IsNameInUnUpcasedExpression )
        goto LABEL_43;
      goto LABEL_22;
    }
  }
LABEL_73:
  *(_BYTE *)v48 = 1;
  return 3221226021LL;
}
