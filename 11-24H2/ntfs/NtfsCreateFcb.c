/*
 * XREFs of NtfsCreateFcb @ 0x140158820
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeSecurityFile @ 0x1400BA7DC (NtfsInitializeSecurityFile.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x140104C6C (TxfIsNameVisibleInParent.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14011571C (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsBuildRelativeName @ 0x140169480 (NtfsBuildRelativeName.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401E3150 (NtfsQueryDirectoryGetEaSize.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsCreatePrerestartScb @ 0x1402210B8 (NtfsCreatePrerestartScb.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenSubdirectory @ 0x1402356C0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B9F0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295AE8 (NtfsGetIndexEntryValueFromHint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1400354B8 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsReferenceMftView @ 0x1401592C0 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1401844E0 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceMftView @ 0x1401C9020 (NtfsDereferenceMftView.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1402193A0 (NtfsDeleteNonpagedFcb.c)
 */

__int64 NtfsCreateFcb(__int64 a1, __int64 a2, volatile signed __int32 *a3, ...)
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
  PVOID *v17; // r15
  void *v18; // r12
  _DWORD *v19; // rax
  _DWORD *v20; // rcx
  char v21; // r13
  int *v22; // r14
  _QWORD *v23; // rdx
  unsigned __int8 v24; // r11
  char v25; // r10
  _QWORD *v26; // rax
  __int64 v27; // r8
  __int64 v28; // rsi
  _DWORD *v29; // rax
  int v30; // eax
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rbx
  __int64 v34; // r8
  __int64 v35; // rbx
  void *v36; // rcx
  char v38; // [rsp+30h] [rbp-B8h]
  char v39; // [rsp+31h] [rbp-B7h]
  char v40; // [rsp+33h] [rbp-B5h]
  __int64 v41; // [rsp+38h] [rbp-B0h]
  _DWORD *v42; // [rsp+38h] [rbp-B0h]
  _DWORD *v43; // [rsp+48h] [rbp-A0h]
  _DWORD *P; // [rsp+50h] [rbp-98h]
  int *v45; // [rsp+58h] [rbp-90h]
  int v46; // [rsp+60h] [rbp-88h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-80h]
  _QWORD *v48; // [rsp+70h] [rbp-78h]
  _DWORD *v49; // [rsp+78h] [rbp-70h]
  _QWORD *v50; // [rsp+80h] [rbp-68h]
  __int64 v51; // [rsp+88h] [rbp-60h]
  __int64 v52; // [rsp+90h] [rbp-58h]
  _DWORD *v53; // [rsp+98h] [rbp-50h]
  __int64 v54; // [rsp+A0h] [rbp-48h]
  __int64 v55; // [rsp+A8h] [rbp-40h]
  __int64 v59; // [rsp+108h] [rbp+20h] BYREF
  va_list va; // [rsp+108h] [rbp+20h]
  __int64 v61; // [rsp+110h] [rbp+28h]
  int *v62; // [rsp+118h] [rbp+30h]
  va_list va1; // [rsp+120h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v59 = va_arg(va1, _QWORD);
  v61 = va_arg(va1, _QWORD);
  v62 = va_arg(va1, int *);
  v3 = v59;
  v5 = a2;
  v6 = v61;
  v46 = 0;
  v40 = 0;
  v39 = 0;
  Entry = 0LL;
  v7 = &v46;
  if ( v62 )
    v7 = v62;
  v45 = v7;
  *v7 = 0;
  v41 = 0LL;
  ExAcquirePushLockSharedEx(a2 + 656, 0LL);
  v38 = 1;
  LOBYTE(v62) = 1;
  while ( 2 )
  {
    v8 = *(_QWORD **)(v5 + 1344);
    v48 = v8;
    v9 = 0;
    if ( !v8 )
      goto LABEL_14;
    while ( 1 )
    {
      v52 = *(v8 - 2);
      if ( (v3 & 0xFFFFFFFFFFFFuLL) >= (v52 & 0xFFFFFFFFFFFFuLL) )
      {
        if ( (v3 & 0xFFFFFFFFFFFFuLL) > (v52 & 0xFFFFFFFFFFFFuLL) )
          goto LABEL_9;
        if ( HIWORD(v3) >= HIWORD(v52) )
          break;
      }
      v10 = (_QWORD *)*v8;
LABEL_11:
      if ( !v10 )
        goto LABEL_14;
      v8 = v10;
      v48 = v10;
    }
    if ( HIWORD(v3) > HIWORD(v52) )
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
      v41 = v11;
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
      {
        if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
          goto LABEL_17;
        v32 = *v7 | 2;
        *v7 = v32;
        if ( (v6 & 0x10) != 0 )
        {
          if ( (v6 & 0x20) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
            *v7 |= 4u;
            v32 = *v7;
          }
          if ( (v6 & 0x40) != 0 )
          {
            NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v11);
            *v7 |= 8u;
            v32 = *v7;
          }
          *v7 = v32 | 1;
          goto LABEL_122;
        }
        if ( (v6 & 4) != 0 )
        {
          v41 = 0LL;
          goto LABEL_122;
        }
        ++NtfsFailedDIPRemoved;
LABEL_17:
        if ( (_BYTE)v62 )
          goto LABEL_18;
        v33 = *(_QWORD *)(v11 + 96);
        RtlAvlRemoveNode(v33 + 1344, *(_QWORD *)(v11 + 104) + 256LL);
        --*(_DWORD *)(v33 + 1352);
        *(_DWORD *)(v11 + 4) &= ~0x40u;
        LOBYTE(v34) = 1;
        NtfsDereferenceMftView(v5, v11 + 8, v34);
        v41 = 0LL;
        v3 = v59;
LABEL_20:
        v51 = 0LL;
        ExReleasePushLockEx(v5 + 656, 0LL);
        v38 = 0;
        if ( v6 < 0 )
          goto LABEL_122;
        v12 = v6 & 2;
        v13 = v6 & 8;
        if ( (v6 & 1) != 0 || (unsigned int)v3 <= 8 && (v30 = 323, _bittest(&v30, v3)) )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)528, 0x168uLL, 0x6666744Eu);
          v53 = P;
          v43 = P;
          v14 = (__int64)P;
          v42 = P;
          memset(P, 0, 0x168uLL);
          v15 = a2;
          if ( (v6 & 1) != 0 )
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x220C2Au);
              NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2231338LL);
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
            v43 = P;
            v14 = (__int64)P;
            v42 = P;
            memset(P, 0, 0x640uLL);
            P[1] |= 0x400u;
          }
          else
          {
            P = ExAllocateFromLookasideListEx(&NtfsFcbDataLookasideList);
            v43 = P;
            v14 = (__int64)P;
            v42 = P;
            memset(P, 0, 0x570uLL);
            P[1] |= 0x200u;
          }
          v15 = a2;
        }
        *(_DWORD *)v14 = 23594754;
        *(_QWORD *)(v14 + 56) = v14 + 48;
        *(_QWORD *)(v14 + 48) = v14 + 48;
        *(_QWORD *)(v14 + 96) = v15;
        v17 = (PVOID *)(v14 + 320);
        if ( *(volatile signed __int32 **)(v14 + 320) == a3 )
        {
          v18 = P;
        }
        else
        {
          if ( a3 )
          {
            _InterlockedIncrement(a3 + 16);
            _InterlockedIncrement(a3 + 9);
            v3 = v59;
            v14 = (__int64)v42;
            v18 = v43;
          }
          else
          {
            v18 = P;
          }
          if ( *v17 )
          {
            _InterlockedDecrement((volatile signed __int32 *)*v17 + 9);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v17 + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*v17);
            v18 = v43;
            v14 = (__int64)v42;
            v3 = v59;
          }
          *v17 = (PVOID)a3;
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
          v29 = ExAllocateFromLookasideListEx(&NtfsFcbNonpagedDataLookasideList);
          v20 = v29;
          if ( v29 )
          {
            *v29 = 25691971;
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
        v49 = v20;
        *(_QWORD *)(v14 + 104) = v20;
        Entry = v20;
        if ( !v20 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220C83u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2231427LL);
        }
        v5 = a2;
        NtfsReferenceMftView(a2, (__int64 *)va);
        if ( v13 || (unsigned int)v3 < 0x10 )
          *(_DWORD *)(v14 + 4) |= 0x10000100u;
        if ( (*(_DWORD *)(a2 + 24) & 1) != 0 )
          *(_DWORD *)(v14 + 4) |= 0x80u;
        if ( (*(_DWORD *)(a2 + 24) & 8) != 0 )
          *(_DWORD *)(v14 + 4) |= 0x8000000u;
        *(_BYTE *)(v14 + 232) = -1;
        *(_QWORD *)(v14 + 328) = TxfCreateTxfFcb(
                                   *(_QWORD *)(v14 + 96),
                                   0,
                                   (unsigned int)va,
                                   *(_DWORD *)(v14 + 4) & 0x400,
                                   0,
                                   1);
        v21 = v61;
        if ( (v61 & 0x40) != 0 )
        {
          NtfsAcquireExclusiveFcb(a1, v14, 0LL, 5);
          v39 = 1;
          v22 = v45;
          *v45 |= 8u;
        }
        else
        {
          v22 = v45;
        }
        ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
        v23 = *(_QWORD **)(a2 + 1344);
        v50 = v23;
        v24 = 0;
        v25 = 0;
        if ( !v23 )
        {
LABEL_50:
          if ( v25 )
          {
            v28 = *(v23 - 1);
            if ( (v21 & 0x20) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v28 + 28));
              *v22 |= 4u;
              v14 = (__int64)v42;
              v18 = v43;
            }
            if ( (v21 & 0x40) != 0 )
            {
              NtfsReleaseFcbEx(a1, v14, 1);
              v39 = 0;
              NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v28);
            }
            v40 = 1;
            *v22 |= 1u;
            ExReleasePushLockEx(a2 + 656, 0LL);
            v38 = 0;
            v51 = v28;
          }
          else
          {
            RtlAvlInsertNodeEx(*(_QWORD *)(v14 + 96) + 1344LL, v23, v24, *(_QWORD *)(v14 + 104) + 256LL);
            ++*(_DWORD *)(*(_QWORD *)(v14 + 96) + 1352LL);
            *(_DWORD *)(v14 + 4) |= 0x40u;
            if ( (v21 & 0x20) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v14 + 28));
              *v22 |= 4u;
              v14 = (__int64)v42;
              v18 = v43;
            }
            ExReleasePushLockEx(a2 + 656, 0LL);
            v38 = 0;
            v28 = v14;
            v51 = v14;
          }
          if ( v40 )
          {
            if ( v14 )
            {
              if ( (*(_DWORD *)(v14 + 4) & 0x40) != 0 )
              {
                v35 = *(_QWORD *)(v14 + 96);
                RtlAvlRemoveNode(v35 + 1344, *(_QWORD *)(v14 + 104) + 256LL);
                --*(_DWORD *)(v35 + 1352);
                *(_DWORD *)(v14 + 4) &= ~0x40u;
              }
              v36 = *(void **)(v14 + 328);
              if ( v36 )
              {
                TxfDereferenceTxfFcb(v36);
                *(_QWORD *)(v14 + 328) = 0LL;
              }
            }
            LOBYTE(v27) = 1;
            NtfsDereferenceMftView(a2, (__int64 *)va, v27);
            if ( v14 && v39 )
              NtfsReleaseFcbEx(a1, v14, 1);
            NtfsDeleteNonpagedFcb(Entry);
            if ( v18 )
              ExFreePoolWithTag(v18, 0);
          }
          v41 = v28;
          goto LABEL_122;
        }
        while ( 2 )
        {
          v54 = v3;
          v55 = *(v23 - 2);
          if ( (v3 & 0xFFFFFFFFFFFFuLL) < (v55 & 0xFFFFFFFFFFFFuLL) )
            goto LABEL_47;
          if ( (v3 & 0xFFFFFFFFFFFFuLL) > (v55 & 0xFFFFFFFFFFFFuLL) )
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
            if ( HIWORD(v3) >= HIWORD(v55) )
            {
              if ( HIWORD(v3) <= HIWORD(v55) )
              {
                v25 = 1;
                goto LABEL_50;
              }
              goto LABEL_45;
            }
LABEL_47:
            v26 = (_QWORD *)*v23;
            if ( !*v23 )
              goto LABEL_50;
          }
          v23 = v26;
          v50 = v26;
          continue;
        }
      }
      if ( a3 && !*(_QWORD *)(v11 + 320) )
      {
        if ( (_BYTE)v62 )
        {
LABEL_18:
          ExReleasePushLockEx(v5 + 656, 0LL);
          ExAcquirePushLockExclusiveEx(v5 + 656, 0LL);
          v38 = 1;
          LOBYTE(v62) = 0;
          v3 = v59;
          continue;
        }
        _InterlockedIncrement(a3 + 16);
        _InterlockedIncrement(a3 + 9);
        v31 = *(_QWORD *)(v11 + 320);
        if ( v31 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v31 + 36));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v11 + 320) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*(PVOID *)(v11 + 320));
        }
        *(_QWORD *)(v11 + 320) = a3;
      }
      *v7 |= 1u;
      v3 = v59;
    }
    break;
  }
  if ( !v41 )
    goto LABEL_20;
  if ( (v6 & 0x20) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v41 + 28));
    *v7 |= 4u;
  }
  if ( (v6 & 0x40) != 0 )
  {
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, v41);
    *v7 |= 8u;
  }
LABEL_122:
  if ( v38 )
    ExReleasePushLockEx(v5 + 656, 0LL);
  return v41;
}
