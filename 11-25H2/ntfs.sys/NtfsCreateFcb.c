/*
 * XREFs of NtfsCreateFcb
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsBuildRelativeName
 *     NtfsCommonCleanup
 *     NtfsCreateNewFile
 *     NtfsCreatePrerestartScb
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeSecurityFile
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenSubdirectory
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsRemoveSupersededTarget
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsWalkUpTree
 *     TxfBuildIsolatedNormalizedName
 *     TxfCreateAndAcquireFcb
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfIsNameVisibleInParent
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveFcbHoldingFcbTable
 *     NtfsDeleteNonpagedFcb
 *     NtfsDereferenceMftView
 *     NtfsRaiseStatusInternal
 *     NtfsReferenceMftView
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateTxfFcb
 *     TxfDeleteTxfRmcb
 *     TxfDereferenceTxfFcb
 */

__int64 NtfsCreateFcb(_LIST_ENTRY *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rbx
  __int64 v5; // r15
  char v6; // r12
  int *v7; // r14
  _QWORD *v8; // rax
  char v9; // r10
  _QWORD *v10; // rcx
  __int64 v11; // rsi
  int v12; // esi
  int v13; // r14d
  __int64 v14; // rdi
  __int64 v15; // rcx
  _DWORD *v16; // rdx
  char **v17; // r15
  void *v18; // r12
  _DWORD *v19; // rax
  _DWORD *v20; // rcx
  char v21; // r13
  int *v22; // r14
  _QWORD *v23; // rdx
  unsigned __int8 v24; // r11
  char v25; // r10
  _QWORD *v26; // rax
  __int64 v27; // rsi
  _DWORD *v28; // rax
  int v29; // eax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rbx
  __int64 v33; // rbx
  _QWORD *v34; // rcx
  char v36; // [rsp+30h] [rbp-B8h]
  char v37; // [rsp+31h] [rbp-B7h]
  char v38; // [rsp+33h] [rbp-B5h]
  __int64 v39; // [rsp+38h] [rbp-B0h]
  _DWORD *v40; // [rsp+38h] [rbp-B0h]
  _DWORD *v41; // [rsp+48h] [rbp-A0h]
  _DWORD *P; // [rsp+50h] [rbp-98h]
  int *v43; // [rsp+58h] [rbp-90h]
  int v44; // [rsp+60h] [rbp-88h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-80h]
  _QWORD *v46; // [rsp+70h] [rbp-78h]
  _DWORD *v47; // [rsp+78h] [rbp-70h]
  _QWORD *v48; // [rsp+80h] [rbp-68h]
  __int64 v49; // [rsp+88h] [rbp-60h]
  __int64 v50; // [rsp+90h] [rbp-58h]
  _DWORD *v51; // [rsp+98h] [rbp-50h]
  __int64 v52; // [rsp+A0h] [rbp-48h]
  __int64 v53; // [rsp+A8h] [rbp-40h]
  __int64 v57; // [rsp+108h] [rbp+20h] BYREF
  __int64 v58; // [rsp+110h] [rbp+28h]
  int *v59; // [rsp+118h] [rbp+30h]
  va_list va1; // [rsp+120h] [rbp+38h] BYREF
  va_list va; // [rsp+108h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v57 = va_arg(va1, _QWORD);
  v58 = va_arg(va1, _QWORD);
  v59 = va_arg(va1, int *);
  v3 = v57;
  v5 = a2;
  v6 = v58;
  v44 = 0;
  v38 = 0;
  v37 = 0;
  Entry = 0LL;
  v7 = &v44;
  if ( v59 )
  {
    v7 = v59;
  }
  v43 = v7;
  *v7 = 0;
  v39 = 0LL;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
  v36 = 1;
  LOBYTE(v59) = 1;
  while ( 2 )
  {
    v8 = *(_QWORD **)(v5 + 1344);
    v46 = v8;
    v9 = 0;
    if ( !v8 )
    {
      goto LABEL_14;
    }
    while ( 1 )
    {
      v50 = *(v8 - 2);
      if ( (v3 & 0xFFFFFFFFFFFFuLL) >= (v50 & 0xFFFFFFFFFFFFuLL) )
      {
        if ( (v3 & 0xFFFFFFFFFFFFuLL) > (v50 & 0xFFFFFFFFFFFFuLL) )
        {
          goto LABEL_9;
        }
        if ( HIWORD(v3) >= HIWORD(v50) )
        {
          break;
        }
      }
      v10 = (_QWORD *)*v8;
LABEL_11:
      if ( !v10 )
      {
        goto LABEL_14;
      }
      v8 = v10;
      v46 = v10;
    }
    if ( HIWORD(v3) > HIWORD(v50) )
    {
LABEL_9:
      v10 = (_QWORD *)v8[1];
      goto LABEL_11;
    }
    v9 = 1;
LABEL_14:
    if ( v9 )
    {
      v11 = *(v8 - 1);
      v39 = v11;
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
        {
          goto LABEL_17;
        }
        v31 = *v7 | 2;
        *v7 = v31;
        if ( (v6 & 0x10) != 0 )
        {
          if ( (v6 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
            *v7 |= 4u;
            v31 = *v7;
          }
          if ( (v6 & 0x40) != 0 )
          {
            NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, v11);
            *v7 |= 8u;
            v31 = *v7;
          }
          *v7 = v31 | 1;
          goto LABEL_122;
        }
        if ( (v6 & 4) != 0 )
        {
          v39 = 0LL;
          goto LABEL_122;
        }
        ++NtfsFailedDIPRemoved;
LABEL_17:
        if ( (_BYTE)v59 )
        {
          goto LABEL_18;
        }
        v32 = *(_QWORD *)(v11 + 96);
        RtlAvlRemoveNode(v32 + 1344, *(_QWORD *)(v11 + 104) + 256LL);
        --*(_DWORD *)(v32 + 1352);
        *(_DWORD *)(v11 + 4) &= ~0x40u;
        NtfsDereferenceMftView(v5, (_DWORD *)(v11 + 8), 1);
        v39 = 0LL;
        v3 = v57;
LABEL_20:
        v49 = 0LL;
        ExReleasePushLockEx(v5 + 656, 0LL);
        v36 = 0;
        if ( v6 < 0 )
        {
          goto LABEL_122;
        }
        v12 = v6 & 2;
        v13 = v6 & 8;
        if ( (v6 & 1) != 0 || (unsigned int)v3 <= 8 && (v29 = 323, _bittest(&v29, v3)) )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)528, 0x168uLL, 'fftN');
          v51 = P;
          v41 = P;
          v14 = (__int64)P;
          v40 = P;
          memset(P, 0, 0x168uLL);
          v15 = a2;
          if ( (v6 & 1) != 0 )
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x220C2Au);
              }
              NtfsRaiseStatusInternal(a1, 0xC00000A2, 0LL, 0LL, 2231338LL);
            }
            v16 = P;
            P[1] |= 4u;
          }
          else
          {
            v16 = P;
          }
          v16[1] |= 2u;
        }
        else
        {
          if ( (v6 & 2) != 0 )
          {
            P = ExAllocateFromLookasideListEx(&NtfsFcbIndexLookasideList);
            v41 = P;
            v14 = (__int64)P;
            v40 = P;
            memset(P, 0, 0x640uLL);
            P[1] |= 0x400u;
          }
          else
          {
            P = ExAllocateFromLookasideListEx(&NtfsFcbDataLookasideList);
            v41 = P;
            v14 = (__int64)P;
            v40 = P;
            memset(P, 0, 0x570uLL);
            P[1] |= 0x200u;
          }
          v15 = a2;
        }
        *(_DWORD *)v14 = 23594754;
        *(_QWORD *)(v14 + 56) = v14 + 48;
        *(_QWORD *)(v14 + 48) = v14 + 48;
        *(_QWORD *)(v14 + 96) = v15;
        v17 = (char **)(v14 + 320);
        if ( *(_QWORD *)(v14 + 320) == a3 )
        {
          v18 = P;
        }
        else
        {
          if ( a3 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
            _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
            v3 = v57;
            v14 = (__int64)v40;
            v18 = v41;
          }
          else
          {
            v18 = P;
          }
          if ( *v17 )
          {
            _InterlockedDecrement((volatile signed __int32 *)*v17 + 9);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v17 + 16, 0xFFFFFFFF) == 1 )
            {
              TxfDeleteTxfRmcb(*v17);
            }
            v18 = v41;
            v14 = (__int64)v40;
            v3 = v57;
          }
          *v17 = (char *)a3;
        }
        *(_QWORD *)(v14 + 8) = v3;
        *(_QWORD *)(v14 + 72) = v14 + 64;
        *(_QWORD *)(v14 + 64) = v14 + 64;
        *(_QWORD *)(v14 + 344) = 0LL;
        *(_QWORD *)(v14 + 200) = 0LL;
        *(_QWORD *)(v14 + 216) = 0LL;
        if ( v12 )
        {
          v19 = ExAllocateFromLookasideListEx(&NtfsFcbNonpagedIndexLookasideList);
          v20 = v19;
          if ( v19 )
          {
            *v19 = 18351941;
            goto LABEL_30;
          }
          v20 = 0LL;
        }
        else
        {
          v28 = ExAllocateFromLookasideListEx(&NtfsFcbNonpagedDataLookasideList);
          v20 = v28;
          if ( v28 )
          {
            *v28 = 25691971;
LABEL_30:
            *((_QWORD *)v20 + 30) = *(_QWORD *)(v14 + 8);
            *((_QWORD *)v20 + 31) = v14;
            *((_WORD *)v20 + 2) = 0;
          }
          else
          {
            v20 = 0LL;
          }
        }
        v47 = v20;
        *(_QWORD *)(v14 + 104) = v20;
        Entry = v20;
        if ( !v20 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C83u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 2231427LL);
        }
        v5 = a2;
        NtfsReferenceMftView(a2, (__int64 *)va);
        if ( v13 || (unsigned int)v3 < 0x10 )
        {
          *(_DWORD *)(v14 + 4) |= 0x10000100u;
        }
        if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
        {
          *(_DWORD *)(v14 + 4) |= 0x80u;
        }
        if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
        {
          *(_DWORD *)(v14 + 4) |= 0x8000000u;
        }
        *(_BYTE *)(v14 + 232) = -1;
        *(_QWORD *)(v14 + 328) = TxfCreateTxfFcb(
                                   *(_QWORD *)(v14 + 96),
                                   0LL,
                                   (__int64 *)va,
                                   *(_WORD *)(v14 + 4) & 0x400,
                                   0,
                                   1);
        v21 = v58;
        if ( (v58 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 5);
          v37 = 1;
          v22 = v43;
          *v43 |= 8u;
        }
        else
        {
          v22 = v43;
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
        v23 = *(_QWORD **)(a2 + 1344);
        v48 = v23;
        v24 = 0;
        v25 = 0;
        if ( !v23 )
        {
LABEL_50:
          if ( v25 )
          {
            v27 = *(v23 - 1);
            if ( (v21 & 0x20) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v27 + 28));
              *v22 |= 4u;
              v14 = (__int64)v40;
              v18 = v41;
            }
            if ( (v21 & 0x40) != 0 )
            {
              NtfsReleaseFcbEx((__int64)a1, v14, 1);
              v37 = 0;
              NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, v27);
            }
            v38 = 1;
            *v22 |= 1u;
            ExReleasePushLockEx(a2 + 656, 0LL);
            v36 = 0;
            v49 = v27;
          }
          else
          {
            RtlAvlInsertNodeEx(*(_QWORD *)(v14 + 96) + 1344LL, (__int64)v23, v24, *(_QWORD *)(v14 + 104) + 256LL);
            ++*(_DWORD *)(*(_QWORD *)(v14 + 96) + 1352LL);
            *(_DWORD *)(v14 + 4) |= 0x40u;
            if ( (v21 & 0x20) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 28));
              *v22 |= 4u;
              v14 = (__int64)v40;
              v18 = v41;
            }
            ExReleasePushLockEx(a2 + 656, 0LL);
            v36 = 0;
            v27 = v14;
            v49 = v14;
          }
          if ( v38 )
          {
            if ( v14 )
            {
              if ( (*(_DWORD *)(v14 + 4) & 0x40) != 0 )
              {
                v33 = *(_QWORD *)(v14 + 96);
                RtlAvlRemoveNode(v33 + 1344, *(_QWORD *)(v14 + 104) + 256LL);
                --*(_DWORD *)(v33 + 1352);
                *(_DWORD *)(v14 + 4) &= ~0x40u;
              }
              v34 = *(_QWORD **)(v14 + 328);
              if ( v34 )
              {
                TxfDereferenceTxfFcb(v34, 0);
                *(_QWORD *)(v14 + 328) = 0LL;
              }
            }
            NtfsDereferenceMftView(a2, (__int64 *)va, 1);
            if ( v14 && v37 )
            {
              NtfsReleaseFcbEx((__int64)a1, v14, 1);
            }
            NtfsDeleteNonpagedFcb((char *)Entry);
            if ( v18 )
            {
              ExFreePoolWithTag(v18, 0);
            }
          }
          v39 = v27;
          goto LABEL_122;
        }
        while ( 2 )
        {
          v52 = v3;
          v53 = *(v23 - 2);
          if ( (v3 & 0xFFFFFFFFFFFFuLL) < (v53 & 0xFFFFFFFFFFFFuLL) )
          {
            goto LABEL_47;
          }
          if ( (v3 & 0xFFFFFFFFFFFFuLL) > (v53 & 0xFFFFFFFFFFFFuLL) )
          {
LABEL_45:
            v26 = (_QWORD *)v23[1];
            if ( !v26 )
            {
              v24 = 1;
              goto LABEL_50;
            }
          }
          else
          {
            if ( HIWORD(v3) >= HIWORD(v53) )
            {
              if ( HIWORD(v3) <= HIWORD(v53) )
              {
                v25 = 1;
                goto LABEL_50;
              }
              goto LABEL_45;
            }
LABEL_47:
            v26 = (_QWORD *)*v23;
            if ( !*v23 )
            {
              goto LABEL_50;
            }
          }
          v23 = v26;
          v48 = v26;
          continue;
        }
      }
      if ( a3 && !*(_QWORD *)(v11 + 320) )
      {
        if ( (_BYTE)v59 )
        {
LABEL_18:
          ExReleasePushLockEx(v5 + 656, 0LL);
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 656), 0);
          v36 = 1;
          LOBYTE(v59) = 0;
          v3 = v57;
          continue;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(a3 + 36));
        v30 = *(_QWORD *)(v11 + 320);
        if ( v30 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v30 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v11 + 320) + 64LL), 0xFFFFFFFF) == 1 )
          {
            TxfDeleteTxfRmcb(*(char **)(v11 + 320));
          }
        }
        *(_QWORD *)(v11 + 320) = a3;
      }
      *v7 |= 1u;
      v3 = v57;
    }
    break;
  }
  if ( !v39 )
  {
    goto LABEL_20;
  }
  if ( (v6 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v39 + 28));
    *v7 |= 4u;
  }
  if ( (v6 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, v39);
    *v7 |= 8u;
  }
LABEL_122:
  if ( v36 )
  {
    ExReleasePushLockEx(v5 + 656, 0LL);
  }
  return v39;
}
