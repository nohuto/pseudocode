/*
 * XREFs of FindNextIndexEntry2
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsContinueIndexEnumeration
 *     NtfsDeleteIndexEntry
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsFindHighestIndexEntry
 *     NtfsFindIndexEntry
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsUpdateFileNameInIndex
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyFileNameInIndex
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfEnumerateTxfDir
 * Callees:
 *     _guard_dispatch_icall
 *     DummyCompareValues
 *     DummyContainsWildcards
 *     FindMoveableIndexRoot
 *     memcmp
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCollateNames
 *     NtfsFileCompareValues
 *     NtfsFileIsEqual
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTxfIdCompareValues
 *     NtfsTxfIdIsEqual
 *     NtOfsCollateUlong
 *     ReadIndexBuffer
 */

__int64 __fastcall FindNextIndexEntry2(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 *a6)
{
  _LIST_ENTRY *Blink; // r14
  _LIST_ENTRY *Flink; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  bool v14; // si
  __int64 *v15; // rax
  PVOID *v16; // rdi
  WCHAR *v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  BOOLEAN (__fastcall *v22)(PCWCH, __int64, __int64, BOOLEAN); // rax
  bool v23; // cf
  BOOLEAN IsNameInUnUpcasedExpression; // al
  __int64 v25; // r8
  int v26; // ecx
  __int64 (__fastcall *v27)(); // rax
  USHORT v28; // ax
  __int16 v29; // ax
  int v30; // eax
  __int64 (__fastcall *v31)(__int64, unsigned int, __int64, __int64, unsigned int, char); // rax
  int v32; // eax
  __int64 result; // rax
  USHORT v34; // cx
  USHORT v35; // ax
  PVOID *v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, __int64); // rax
  int v40; // eax
  __int64 (__fastcall *v41)(UNICODE_STRING *, _QWORD); // rax
  int v42; // eax
  int v43; // [rsp+20h] [rbp-79h]
  int v44; // [rsp+50h] [rbp-49h]
  WCHAR *UpcaseTable; // [rsp+58h] [rbp-41h]
  __int64 *v46; // [rsp+60h] [rbp-39h]
  UNICODE_STRING Name; // [rsp+68h] [rbp-31h] BYREF
  UNICODE_STRING Expression; // [rsp+78h] [rbp-21h] BYREF
  __int64 v49; // [rsp+88h] [rbp-11h]
  char *v50; // [rsp+90h] [rbp-9h]
  int v51; // [rsp+F0h] [rbp+57h]
  unsigned int Blink_high; // [rsp+F8h] [rbp+5Fh]
  char v54; // [rsp+108h] [rbp+6Fh]
  BOOLEAN v55[8]; // [rsp+110h] [rbp+77h]

  Blink = 0LL;
  v51 = 0;
  Flink = a1[6].Flink;
  v11 = (__int64)Flink[49].Flink;
  Blink_high = HIDWORD(Flink[48].Blink);
  LOBYTE(Flink) = a5;
  v12 = a5 & 1;
  UpcaseTable = (WCHAR *)v11;
  v54 = a5 & 1;
  v44 = a5 & 2;
  v55[0] = v44 != 0;
  v14 = (a5 & 4) != 0;
  if ( ((unsigned __int8)Flink & 8) != 0 && a1[8].Blink == a1 && a1[6].Blink )
  {
    Blink = a1[6].Blink;
  }
  v15 = (__int64 *)&a6;
  if ( a6 )
  {
    v15 = a6;
  }
  v46 = v15;
  *(_BYTE *)v15 = 0;
  if ( *(_DWORD *)(a4 + 312) == *(_DWORD *)(a2 + 676) )
  {
    v16 = *(PVOID **)(a4 + 304);
    if ( *v16 )
    {
      goto LABEL_6;
    }
    if ( v16 == *(PVOID **)(a4 + 96) )
    {
      FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a4);
      if ( v16[5] != *(PVOID *)(*(_QWORD *)(a4 + 8) + 8LL) )
      {
        *(_BYTE *)v46 = 1;
        return 3221226021LL;
      }
      goto LABEL_6;
    }
    if ( ReadIndexBuffer(a1, a2, 0LL, 5LL, a4, *(LARGE_INTEGER *)(a4 + 304)) )
    {
LABEL_6:
      v17 = (WCHAR *)v16[3];
      while ( 1 )
      {
        if ( Blink && BYTE4(Blink[4].Flink) )
        {
          return 3221225760LL;
        }
        if ( v14 )
        {
          v18 = v17[4];
          if ( !(_WORD)v18 )
          {
            NtfsAttachRepairInfo_IndexOffset(
              (__int64)a1,
              v12,
              (_LIST_ENTRY *)0x11E00141735LL,
              0,
              v43,
              a2,
              a4,
              v16,
              0LL,
              0LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141735u);
            }
            NtfsRaiseStatusInternal(
              (_DWORD)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316661LL);
            __debugbreak();
          }
          v17 = (WCHAR *)((char *)v17 + v18);
          v19 = (unsigned __int64)v16[2];
          v16[3] = v17;
          if ( (unsigned __int64)v17 < v19 || (unsigned __int64)(v17 + 8) > v19 + *(unsigned int *)(v19 + 8) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              0x11F00141740LL,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x11F00141740LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141740u);
            }
            NtfsRaiseStatusInternal(
              (_DWORD)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316672LL);
            __debugbreak();
          }
          while ( 1 )
          {
            v20 = (unsigned __int64)v16;
            if ( (v17[6] & 1) == 0 )
            {
              break;
            }
            v16 += 8;
            v38 = *(_QWORD *)((char *)v17 + v17[4] - 8);
            if ( (unsigned __int64)v16 >= *(_QWORD *)(a4 + 96)
                                        + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
            {
              NtfsAttachRepairInfo_IndexCycle((__int64)a1, v12, (_LIST_ENTRY *)0x12A00141753LL, v11, v43, a2, a4, v20);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141753u);
              }
              NtfsRaiseStatusInternal(
                (_DWORD)a1,
                -1073741566,
                *(_QWORD *)(a2 + 184) + 8,
                *(_QWORD *)(a2 + 184),
                1316691LL);
              __debugbreak();
            }
            if ( *v16 )
            {
              CcUnpinData(*v16);
              *v16 = 0LL;
            }
            ReadIndexBuffer(a1, a2, v38, 4LL, a4, (LARGE_INTEGER)v16);
            v17 = (WCHAR *)v16[3];
            if ( v17 >= v16[2] )
            {
              _mm_lfence();
              if ( v17 + 8 <= (WCHAR *)((char *)v16[2] + *((unsigned int *)v16[2] + 2)) )
              {
                continue;
              }
            }
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              0x12000141765LL,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x12000141765LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141765u);
            }
            NtfsRaiseStatusInternal(
              (_DWORD)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316709LL);
            __debugbreak();
          }
          if ( v16 != *(PVOID **)(a4 + 96) && (*((_BYTE *)v16[2] + *(unsigned int *)v16[2] + 12) & 2) != 0 )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              0x12B00141777LL,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x12B00141777LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141777u);
            }
            NtfsRaiseStatusInternal(
              (_DWORD)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316727LL);
            __debugbreak();
          }
        }
        while ( (v17[6] & 2) != 0 )
        {
          v36 = *(PVOID **)(a4 + 96);
          if ( v16 == v36 )
          {
            return 3221226021LL;
          }
          v16 -= 8;
          if ( !*v16 )
          {
            if ( v16 == v36 )
            {
              FindMoveableIndexRoot((int)a1, a2, (_QWORD *)a4);
              if ( v16[5] != *(PVOID *)(*(_QWORD *)(a4 + 8) + 8LL) )
              {
                *(_BYTE *)v46 = 1;
                return 3221226021LL;
              }
            }
            else if ( !ReadIndexBuffer(a1, a2, 0LL, 5LL, a4, (LARGE_INTEGER)v16) )
            {
              goto LABEL_73;
            }
          }
          v17 = (WCHAR *)v16[3];
          v37 = (unsigned __int64)v16[2];
          if ( (unsigned __int64)v17 < v37 || (unsigned __int64)(v17 + 8) > v37 + *(unsigned int *)(v37 + 8) )
          {
            NtfsAttachCorruption_IndexAttribute(
              (__int64)a1,
              *(_QWORD *)(a2 + 184) + 8LL,
              0x121001417C8LL,
              0,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              *(_DWORD *)(a2 + 256),
              *(_WORD *)(a2 + 264) >> 1,
              *(void **)(a2 + 272));
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x121001417C8LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1417C8u);
            }
            NtfsRaiseStatusInternal(
              (_DWORD)a1,
              -1073741566,
              *(_QWORD *)(a2 + 184) + 8,
              *(_QWORD *)(a2 + 184),
              1316808LL);
            JUMPOUT(0x1402D5AB4LL);
          }
        }
        if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
        {
          *(_DWORD *)(&Expression.MaximumLength + 1) = 0;
          v49 = 0LL;
          LODWORD(v50) = 0;
          Expression.Buffer = v17 + 8;
          *(_DWORD *)&Expression.Length = v17[5];
          if ( v54 )
          {
            v50 = (char *)v17 + *v17;
            LODWORD(v49) = v17[1];
            v41 = *(__int64 (__fastcall **)(UNICODE_STRING *, _QWORD))(a4 + 336);
            if ( !v41 )
            {
              goto LABEL_44;
            }
            v42 = v41(&Expression, *(_QWORD *)(a4 + 344));
            if ( !v42 )
            {
              goto LABEL_44;
            }
            if ( v42 == -1073741197 )
            {
              return 3221226021LL;
            }
            v25 = a3;
            v26 = 1;
            v51 = 1;
          }
          else
          {
            v39 = *(__int64 (__fastcall **)(__int64, __int64))(a2 + 680);
            if ( v39 == NtOfsCollateUlong )
            {
              v40 = NtOfsCollateUlong(a3, (__int64)&Expression);
            }
            else
            {
              v40 = ((__int64 (__fastcall *)(__int64, UNICODE_STRING *, _QWORD))v39)(
                      a3,
                      &Expression,
                      *(_QWORD *)(a2 + 688));
            }
            v51 = v40;
            v26 = v40;
            if ( !v40 )
            {
              goto LABEL_44;
            }
            v25 = a3;
          }
          goto LABEL_24;
        }
        v21 = *(_QWORD *)(a2 + 688);
        if ( v54 )
        {
          break;
        }
        v22 = (BOOLEAN (__fastcall *)(PCWCH, __int64, __int64, BOOLEAN))NtfsIsEqual[v21];
        if ( v22 != NtfsFileIsEqual )
        {
          goto LABEL_81;
        }
        v25 = a3;
        v34 = 2 * *((unsigned __int8 *)v17 + 80);
        Name = 0LL;
        v11 = a3 + 66;
        v35 = 2 * *(unsigned __int8 *)(a3 + 64);
        Name.Buffer = (PWCH)(a3 + 66);
        *(_DWORD *)(&Expression.MaximumLength + 1) = 0;
        Name.MaximumLength = v35;
        Name.Length = v35;
        Expression.MaximumLength = v34;
        Expression.Length = v34;
        Expression.Buffer = v17 + 41;
        if ( v44 )
        {
          IsNameInUnUpcasedExpression = FsRtlAreNamesEqual(&Name, &Expression, v55[0], UpcaseTable);
          goto LABEL_21;
        }
        if ( v35 != v34 )
        {
          goto LABEL_23;
        }
        if ( !memcmp((const void *)(a3 + 66), v17 + 41, v35) )
        {
LABEL_43:
          NtfsCheckIndexEntryFileReference(a1, (__int64)v17, a2, v11);
LABEL_44:
          *(_QWORD *)(a4 + 304) = v16;
          result = 0LL;
          v16[3] = v17;
          return result;
        }
LABEL_22:
        v25 = a3;
LABEL_23:
        v26 = v51;
LABEL_24:
        v12 = 0x140000000uLL;
LABEL_25:
        v14 = 1;
        if ( (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          v43 = 1;
          v27 = NtfsCompareValues[*(_QWORD *)(a2 + 688)];
          if ( (char *)v27 == (char *)NtfsFileCompareValues )
          {
            v28 = 2 * *(unsigned __int8 *)(v25 + 64);
            *(_DWORD *)(&Name.MaximumLength + 1) = 0;
            Name.MaximumLength = v28;
            Name.Length = v28;
            Name.Buffer = (PWCH)(v25 + 66);
            v29 = *((unsigned __int8 *)v17 + 80);
            *(&Expression.MaximumLength + 2) = 0;
            *(_DWORD *)&Expression.MaximumLength = (unsigned __int16)(2 * v29);
            Expression.Length = 2 * v29;
            Expression.Buffer = v17 + 41;
            v30 = NtfsCollateNames((__int64)UpcaseTable, Blink_high, &Name.Length, &Expression.Length, 1u, 1);
          }
          else
          {
            v30 = ((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64, WCHAR *))v27)(UpcaseTable, Blink_high, v25, v17);
          }
          v51 = v30;
          v26 = v30;
        }
        if ( v26 != 1 )
        {
          if ( v26 )
          {
            return 3221226021LL;
          }
          if ( !v44 )
          {
            v31 = (__int64 (__fastcall *)(__int64, unsigned int, __int64, __int64, unsigned int, char))NtfsCompareValues[*(_QWORD *)(a2 + 688)];
            v43 = 1;
            v32 = v31 == NtfsFileCompareValues
                ? NtfsFileCompareValues((__int64)UpcaseTable, Blink_high, a3, (__int64)v17, 1u, 0)
                : ((__int64 (__fastcall *)(WCHAR *, _QWORD, __int64, WCHAR *))v31)(UpcaseTable, Blink_high, a3, v17);
            if ( v32 == -1 )
            {
              return 3221226021LL;
            }
          }
        }
      }
      v12 = 0x140000000uLL;
      v22 = (BOOLEAN (__fastcall *)(PCWCH, __int64, __int64, BOOLEAN))*(&NtfsIsInExpression + v21);
      if ( (char *)v22 == (char *)NtfsFileIsInExpression )
      {
        v23 = *(_DWORD *)v17 < 0x10u;
        Expression = 0LL;
        Name = 0LL;
        if ( v23 )
        {
          v25 = a3;
          v26 = v51;
          goto LABEL_25;
        }
        Expression.MaximumLength = 2 * *(unsigned __int8 *)(a3 + 64);
        Expression.Length = Expression.MaximumLength;
        Expression.Buffer = (PWCH)(a3 + 66);
        Name.MaximumLength = 2 * *((unsigned __int8 *)v17 + 80);
        Name.Length = Name.MaximumLength;
        Name.Buffer = v17 + 41;
        IsNameInUnUpcasedExpression = FsRtlIsNameInUnUpcasedExpression(&Expression, &Name, v55[0], UpcaseTable);
      }
      else
      {
LABEL_81:
        IsNameInUnUpcasedExpression = v22(UpcaseTable, a3, (__int64)v17, v55[0]);
      }
LABEL_21:
      if ( IsNameInUnUpcasedExpression )
      {
        goto LABEL_43;
      }
      goto LABEL_22;
    }
  }
LABEL_73:
  *(_BYTE *)v46 = 1;
  return 3221226021LL;
}
