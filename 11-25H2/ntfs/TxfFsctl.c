/*
 * XREFs of TxfFsctl @ 0x140260B48
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x140107140 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x140107BDC (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x14010859C (TxfFsctlListTransactions.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x140109C28 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x14010A948 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlRollforwardUndo @ 0x14010ABFC (TxfFsctlRollforwardUndo.c)
 *     TxfFsctlSavepoint @ 0x14010AE5C (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x14010B1A0 (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x14010B4AC (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfFsctlGetMetadataInfo @ 0x140261128 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlReadBackupInformation @ 0x140261354 (TxfFsctlReadBackupInformation.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r13
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r15
  ULONGLONG v9; // r14
  int v10; // eax
  int v11; // r12d
  unsigned int v12; // ebx
  __int128 *v13; // r9
  __int128 *v14; // rdx
  unsigned int v15; // r8d
  unsigned int v16; // r10d
  int v17; // ecx
  unsigned int v18; // ebx
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v28; // r8d
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // r8d
  unsigned int v40; // [rsp+78h] [rbp+38h] BYREF

  v40 = 0;
  v3 = a2[23];
  v5 = *(_QWORD *)(v3 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 192);
    v8 = *(_QWORD *)(v5 + 32);
    v9 = *(_QWORD *)(v6 + 184);
    v10 = *(_DWORD *)(v7 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  v12 = *(_DWORD *)(v3 + 24);
  if ( v12 != 606604 )
  {
    if ( (dword_140099978 & 0x1000000) != 0 )
    {
      v18 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x2901A0u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1072103419, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v28 = 2687393;
    }
    else
    {
      if ( (*(_DWORD *)(v7 + 24) & 0x100000) == 0 )
        goto LABEL_8;
      v18 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x2901A6u);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v28 = 2687399;
    }
LABEL_58:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v28);
    return v18;
  }
LABEL_8:
  v13 = (__int128 *)a2[3];
  if ( !v13 )
  {
    v7 = a2[1];
    if ( !v7 )
    {
      v13 = 0LL;
      v14 = 0LL;
      goto LABEL_10;
    }
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
      v13 = *(__int128 **)(v7 + 24);
    else
      v13 = (__int128 *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v13 )
    {
      v18 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2901BFu);
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v28 = 2687424;
        goto LABEL_58;
      }
      return v18;
    }
  }
  v14 = v13;
LABEL_10:
  v15 = *(_DWORD *)(v3 + 8);
  v16 = *(_DWORD *)(v3 + 16);
  if ( !v8 || (*(_DWORD *)(v8 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    if ( v12 != 622952 )
    {
      if ( (unsigned int)(v11 - 2) > 1 )
      {
        v18 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 2687470;
LABEL_26:
          NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
        }
LABEL_27:
        if ( !NtfsStatusDebugFlags || ((v18 - 294) & 0xFFFFFFFA) == 0 || v18 + 2147483643 <= 1 )
          goto LABEL_41;
        v20 = 2687524;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(a1, v18, v20);
LABEL_41:
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v18, a2 != 0LL, (v18 & 0x80000000) == 0);
        return v18;
      }
      switch ( v12 )
      {
        case 0x9416Cu:
        case 0x94160u:
        case 0x901F8u:
          goto LABEL_33;
        case 0x98164u:
          goto LABEL_98;
        case 0x90200u:
        case 0x94170u:
          goto LABEL_33;
        case 0x9817Cu:
LABEL_89:
          if ( !v16 && v15 >= 0xC )
          {
            MetadataInfo = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v3 + 48), v15, (__int64)v13, &v40);
            goto LABEL_39;
          }
          v18 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v39 = 2687685;
            goto LABEL_131;
          }
LABEL_40:
          a2[7] = v40;
          if ( !NtfsStatusDebugFlags
            || !v18
            || v18 == 294
            || v18 - 298 <= 1
            || v18 >= 0xFFFFFFED
            || v18 == -1073741608
            || v18 == -1073741802
            || v18 == -1073741807
            || v18 + 2147483643 <= 1
            || v18 == 259 )
          {
            goto LABEL_41;
          }
          v20 = 2687722;
          goto LABEL_53;
        case 0x941E0u:
LABEL_33:
          v21 = v12 - 590328;
          if ( !v21 )
            goto LABEL_68;
          v22 = v21 - 8;
          if ( v22 )
          {
            v23 = v22 - 16200;
            if ( !v23 )
            {
              MetadataInfo = TxfFsctlQueryRmInformation(a1, v9, v15, v13, &v40);
              goto LABEL_39;
            }
            v24 = v23 - 24;
            if ( v24 )
            {
              v25 = v24 - 12;
              if ( !v25 )
              {
                MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v3 + 48), v15, (_DWORD)v13, (__int64)&v40);
LABEL_39:
                v18 = MetadataInfo;
                goto LABEL_40;
              }
              v36 = v25 - 4;
              if ( !v36 )
              {
                MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v3 + 48), v15, (__int64)v13, &v40);
                goto LABEL_39;
              }
              v37 = v36 - 28;
              if ( !v37 )
              {
                MetadataInfo = TxfFsctlTransactionActive(a1, v9, v15, (bool *)v13, &v40);
                goto LABEL_39;
              }
              v38 = v37 - 84;
              if ( !v38 )
              {
                MetadataInfo = TxfFsctlListTransLockedFiles(a1, v9, v16, v14, v15, (__int64)v13, &v40);
                goto LABEL_39;
              }
              if ( v38 == 4 )
              {
                MetadataInfo = TxfFsctlListTransactions(v7, v9, v15, v13, &v40);
                goto LABEL_39;
              }
              goto LABEL_129;
            }
LABEL_68:
            MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v3 + 48), v15, (_DWORD)v13, (__int64)&v40);
            goto LABEL_39;
          }
LABEL_98:
          MetadataInfo = TxfFsctlWriteBackupInformation(a1, *(_QWORD *)(v3 + 48), v16, (unsigned __int16 *)v14);
          goto LABEL_39;
      }
      v17 = *(_DWORD *)(v9 + 8);
      if ( v17 != 5 && *(_DWORD *)(*(_QWORD *)(v9 + 320) + 88LL) != v17 || v11 != 3 )
      {
        v18 = -1072103416;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_27;
        v19 = 2687496;
        goto LABEL_26;
      }
      v7 = *(_QWORD *)(v9 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
      {
        v7 = *(_QWORD *)(v9 + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 1 )
        {
          if ( v12 != 606604 )
          {
            if ( v12 != 622936 )
            {
              if ( v12 != 622940 )
              {
                if ( v12 != 622916 )
                {
                  v18 = -1072103419;
                  if ( NtfsStatusDebugFlags )
                  {
                    v19 = 2687513;
                    goto LABEL_26;
                  }
                  goto LABEL_27;
                }
                goto LABEL_80;
              }
LABEL_119:
              _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 320) + 136LL), 0x4000000u);
              MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v9 + 320), 1, 0LL);
              goto LABEL_39;
            }
LABEL_120:
            MetadataInfo = TxfFsctlStartRm(a1, v9, v16, (int *)v14);
            goto LABEL_39;
          }
          goto LABEL_33;
        }
      }
      if ( v12 <= 0x98144 )
      {
        if ( v12 == 622916 )
        {
LABEL_80:
          MetadataInfo = TxfFsctlModifyRm(a1, v9, v16, (ULONGLONG)v14);
          goto LABEL_39;
        }
        goto LABEL_33;
      }
      v29 = v12 - 622928;
      if ( !v29 )
      {
        if ( v16 >= 0x20 && v15 >= 0x20 )
        {
          MetadataInfo = TxfFsctlRollforwardRedo(a1, v9, (unsigned __int64)v14, &v40);
          goto LABEL_39;
        }
        v18 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_40;
        v39 = 2687566;
LABEL_131:
        NtfsStatusTraceAndDebugInternal(0LL, v18, v39);
        goto LABEL_40;
      }
      v30 = v29 - 4;
      if ( !v30 )
      {
        MetadataInfo = TxfFsctlRollforwardUndo(a1, v9);
        goto LABEL_39;
      }
      v31 = v30 - 4;
      if ( !v31 )
        goto LABEL_120;
      v32 = v31 - 4;
      if ( !v32 )
        goto LABEL_119;
      v33 = v32 - 8;
      if ( !v33 )
        goto LABEL_98;
      v34 = v33 - 4;
      if ( v34 )
      {
        v35 = v34 - 16;
        if ( !v35 )
        {
          MetadataInfo = TxfFsctlSavepoint(a1, v9, v16, v14, v15, (int *)v13, &v40);
          goto LABEL_39;
        }
        if ( v35 != 4 )
        {
LABEL_129:
          v18 = -1073741808;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_40;
          v39 = 2687709;
          goto LABEL_131;
        }
        goto LABEL_89;
      }
    }
    if ( v11 == 3 )
    {
      MetadataInfo = TxfFsctlCreateSecondaryRm(a1, *(_QWORD *)(v3 + 48), 0LL);
      goto LABEL_39;
    }
    v18 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_40;
    v39 = 2687671;
    goto LABEL_131;
  }
  v18 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2901D5u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v28 = 2687446;
    goto LABEL_58;
  }
  return v18;
}
