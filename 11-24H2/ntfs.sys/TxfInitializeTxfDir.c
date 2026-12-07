/*
 * XREFs of TxfInitializeTxfDir
 * Callers:
 *     TxfFsctlCreateSecondaryRm
 *     TxfStartRm
 * Callees:
 *     McTemplateU0spj_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfAddTxfAttributeToTxfDirectory
 *     TxfClearTxfDataAttribute
 *     TxfReadTxfDataAttribute
 */

void __fastcall TxfInitializeTxfDir(__int64 a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 *v12; // r14
  __int64 *v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _OWORD v25[3]; // [rsp+100h] [rbp-98h] BYREF
  __int64 v26; // [rsp+130h] [rbp-68h]
  __int64 v27[7]; // [rsp+138h] [rbp-60h] BYREF

  v6 = a3;
  memset(v27, 0, sizeof(v27));
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6248) )
  {
    v10 = *(_QWORD *)(v9 + 6232);
    if ( !v10 )
    {
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v24, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v12 = NtfsInitializeFileInDirectory(
          a1,
          v10,
          0LL,
          (const UNICODE_STRING *)L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6248LL),
          v6,
          0);
  if ( !v12 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v11, &txftxfdir_c529, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330219u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0190006,
        (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
        *(_QWORD *)(v10 + 184),
        3342873LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000001, 0x33021Du);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000001,
      (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
      *(_QWORD *)(v10 + 184),
      3342877LL);
  }
  memset(v25, 0, sizeof(v25));
  v26 = 0LL;
  if ( TxfReadTxfDataAttribute((_LIST_ENTRY *)a1, (__int64)v12, (__int64)v25)
    && HIDWORD(v25[0]) != *(_DWORD *)(v12[40] + 584) )
  {
    TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, (__int64)v12);
    TxfAddTxfAttributeToTxfDirectory((_LIST_ENTRY *)a1, (__int64)a2, (__int64)v12);
    NtfsCheckpointCurrentTransaction(a1);
  }
  *((_DWORD *)v12 + 1) |= 0x20000u;
  v13 = a2 + 10;
  if ( a2[10] )
  {
    v14 = (__int64)v12;
  }
  else
  {
    v14 = (__int64)v12;
    NtfsInitializeDirectory((_LIST_ENTRY *)a1, (__int64)v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(v15, *v13, a2 == *(_QWORD **)(a2[2] + 6248LL), 0);
    v17 = *((_DWORD *)v12 + 44);
    if ( (_BYTE)v6 )
    {
      *((_DWORD *)v12 + 44) = v17 | 0x80000000;
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, (__int64)v12, 0LL);
    }
    else if ( v17 >= 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v16, &txftxfdir_c615, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33026Fu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, v12 + 1, (__int64)v12, 3342959LL);
    }
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            (__int64)v12,
            (_DWORD *)v12 + 2,
            144LL,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (__int64)v24) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v18, &txftxfdir_c668, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3302A5u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, v12 + 1, (__int64)v12, 3343013LL);
    }
    v19 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    LOBYTE(v19) = *(_BYTE *)(*(unsigned int *)(v19 + 16) + v19 + 28) & 3;
    if ( (_BYTE)v19 != 2 )
    {
      *(_DWORD *)(a1 + 428) |= 0x2000u;
      if ( a5 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v19, &txftxfdir_c650, "TxfInitializeTxfDir", a2, a2 + 84);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330292u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, v12 + 1, (__int64)v12, 3342994LL);
      }
    }
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           (__int64)v12,
           (_DWORD *)v12 + 2,
           160LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v24) )
    {
      NtfsUpdateScbFromAttribute(a1, *v13, v24[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 280), *v13, (_CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v20, v24);
    memset(v24, 0, 0x58uLL);
  }
  if ( !TxfReadTxfDataAttribute((_LIST_ENTRY *)a1, v14, (__int64)v27) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v21, &txftxfdir_c730, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 738, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3302E3u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, v12 + 1, (__int64)v12, 3343075LL);
    }
LABEL_77:
    TxfAddTxfAttributeToTxfDirectory((_LIST_ENTRY *)a1, (__int64)a2, v14);
    NtfsCleanupAttributeContext(v22, v24);
    memset(v24, 0, 0x58uLL);
    goto LABEL_78;
  }
  if ( (v27[1] & 0xFFFFFFFD) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v21, &txftxfdir_c765, "TxfInitializeTxfDir", a2, a2 + 84);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 773, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330306u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, v12 + 1, (__int64)v12, 3343110LL);
  }
  if ( !LODWORD(v27[1]) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6248LL) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v21, &txftxfdir_c785, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 793, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33031Au);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, v12 + 1, (__int64)v12, 3343130LL);
    }
    goto LABEL_77;
  }
LABEL_78:
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream(a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, *v13, 0LL, a2 == *(_QWORD **)(a2[2] + 6248LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 656) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v13 + 184), *v13, 0, 0LL, 0LL, (_OWORD *)(*v13 + 656));
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsDeleteInternalAttributeStream(a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v23, v24);
}
