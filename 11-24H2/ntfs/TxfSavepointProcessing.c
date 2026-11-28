/*
 * XREFs of TxfSavepointProcessing @ 0x14025AFD4
 * Callers:
 *     TxfSetupTransactionContextFromCcb @ 0x14016DCC0 (TxfSetupTransactionContextFromCcb.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentWritableVersion @ 0x140034980 (TxfCurrentWritableVersion.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140035A4C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfMakeTxfFcbLarge @ 0x14019C91C (TxfMakeTxfFcbLarge.c)
 *     TxfLogFcbInfoRecord @ 0x1401DAADC (TxfLogFcbInfoRecord.c)
 *     TxfLoadVscbFileSizes @ 0x14027941C (TxfLoadVscbFileSizes.c)
 */

__int64 __fastcall TxfSavepointProcessing(
        __int64 a1,
        LONGLONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  LONGLONG v11; // r13
  __int64 v13; // rsi
  unsigned int v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  char v18; // al
  unsigned int v19; // r8d
  char v20; // al
  __int64 i; // r15
  __int64 v22; // rax
  __int64 v23; // r13
  int v24; // eax
  char v26; // [rsp+30h] [rbp-48h]

  v11 = a2;
  v13 = *(_QWORD *)(a3 + 328);
  v14 = 0;
  v26 = 0;
  if ( !a7 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v26 = 1;
  }
  if ( a6 )
  {
    v15 = *(_QWORD *)(a6 + 32);
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 4) & 0x8000) != 0 )
      {
        if ( !a1 || (v20 = *(_BYTE *)(a1 + 28), v20 != 18) && v20 != 5 )
        {
          v14 = -1072103384;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_62;
          v19 = 2628743;
          goto LABEL_45;
        }
      }
    }
  }
  if ( a8 )
  {
    if ( a1 )
    {
      v18 = *(_BYTE *)(a1 + 28);
      if ( v18 != 5 && v18 != 18 && (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x400) != 0 )
      {
        if ( a5 && (*(_DWORD *)(a5 + 4) & 2) != 0
          || a4 && (*(_DWORD *)(a4 + 512) & 0x40) != 0
          || (*(_DWORD *)(v13 + 4) & 0x800000) != 0 )
        {
          v14 = -1072103391;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_62;
          v19 = 2628781;
          goto LABEL_45;
        }
        if ( a6 && a4 && *(_DWORD *)(a4 + 256) == 128 && *(_QWORD *)(a6 + 40) != *(_QWORD *)(a4 + 288) + 16LL )
        {
          v14 = -1072103384;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_62;
          v19 = 2628794;
LABEL_45:
          NtfsStatusTraceAndDebugInternal(0LL, v14, v19);
          goto LABEL_62;
        }
      }
    }
  }
  if ( !a9 )
    goto LABEL_62;
  if ( *(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) != *(_QWORD *)(v13 + 24) + 320LL )
  {
    TxfMakeTxfFcbLarge(v13);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL),
           (const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL))
      || ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL)) )
    {
      if ( !a1 )
        goto LABEL_53;
      TxfLogFcbInfoRecord(a1, v11, a3, 1, 0, 0LL);
      for ( i = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 32LL); i; i = *(_QWORD *)(i + 72) )
      {
        v22 = TxfCurrentWritableVersion(i, 1, 0);
        if ( v22 && (*(_DWORD *)(v22 + 8) & 1) == 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v22 + 8), 0xFFFFFEFF);
          v14 = 0;
        }
      }
      *(_QWORD *)(*(_QWORD *)(v13 + 48) + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL);
      *(_DWORD *)(v13 + 4) &= ~0x20000u;
    }
    if ( ClfsLsnEqual(
           (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL),
           (const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL))
      && a4
      && *(_DWORD *)(a4 + 256) == 128 )
    {
      v23 = TxfCurrentWritableVersion(*(_QWORD *)(a4 + 528), 1, 0);
      v24 = *(_DWORD *)(v23 + 8);
      if ( (v24 & 0x100) == 0 )
      {
        if ( (v24 & 2) == 0 )
          goto LABEL_62;
        if ( !a1 )
          goto LABEL_53;
        TxfLogCurrentAttrSizesUndo(a1, a2, a4, 0);
        TxfLoadVscbFileSizes(a1, v23, a4);
        _InterlockedAnd((volatile signed __int32 *)(v23 + 8), 0xFFFFFFFB);
        _InterlockedOr((volatile signed __int32 *)(v23 + 8), 0x100u);
        v14 = 0;
      }
      v11 = a2;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x400) == 0 )
    goto LABEL_62;
  v16 = *(_DWORD *)(v13 + 4);
  if ( (v16 & 0x100) != 0 )
    goto LABEL_62;
  if ( (v16 & 0x8000) == 0 )
  {
    if ( a1 )
    {
      TxfLogFcbInfoRecord(a1, v11, a3, 1, 0, 0LL);
      goto LABEL_17;
    }
LABEL_53:
    v14 = -1073741608;
    goto LABEL_62;
  }
LABEL_17:
  if ( a4 )
  {
    v17 = *(_QWORD *)(a4 + 528);
    if ( (*(_DWORD *)(v17 + 24) & 8) == 0
      && *(_DWORD *)(a4 + 256) == 128
      && (*(_DWORD *)(TxfCurrentWritableVersion(v17, 1, 0) + 8) & 4) == 0 )
    {
      if ( a1 )
      {
        TxfLogCurrentAttrSizesUndo(a1, v11, a4, 1);
        goto LABEL_62;
      }
      goto LABEL_53;
    }
  }
LABEL_62:
  if ( v26 )
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  return v14;
}
