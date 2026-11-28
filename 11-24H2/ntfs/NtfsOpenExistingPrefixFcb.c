/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1401E7710
 * Callers:
 *     NtfsFindStartingNode @ 0x1401BA230 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsHandlePagingFile @ 0x14001FAC0 (NtfsHandlePagingFile.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     TxfIsCurrentHandleInTransaction @ 0x140033190 (TxfIsCurrentHandleInTransaction.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x140040970 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040BD4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169D40 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateAllInformation @ 0x1401A45BC (NtfsUpdateAllInformation.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3E74 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB3B0 (NtfsUpdateNormalizedName.c)
 *     NtfsEffectiveMode @ 0x1401D2280 (NtfsEffectiveMode.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401E7190 (NtfsCheckValidAttributeAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1401F2C50 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsInsertPrefixHashEntry @ 0x1402051A0 (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x140210E40 (NtfsRemoveHashEntry.c)
 *     NtfsFixupQuota @ 0x14023D004 (NtfsFixupQuota.c)
 *     NtfsUpdateScbFromMemory @ 0x140245E50 (NtfsUpdateScbFromMemory.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1402516AC (NtfsCheckValidSystemFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AB90 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _WORD *a5,
        int a6,
        LONGLONG a7)
{
  __int64 v7; // rsi
  _WORD *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // r11
  __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int16 v18; // r8
  unsigned int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rax
  unsigned __int16 v26; // r9
  char v27; // r14
  __int64 v28; // rcx
  int v29; // r15d
  __int64 v30; // r9
  int v31; // eax
  _WORD *v32; // r12
  int v33; // eax
  __int64 v34; // r14
  __int64 v35; // rcx
  __int64 v36; // r12
  __int64 v37; // r12
  int v38; // r9d
  __int64 v39; // r12
  char v40; // r14
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  _QWORD *v45; // r9
  __int64 v46; // [rsp+98h] [rbp-118h]
  int v47[2]; // [rsp+A8h] [rbp-108h]
  unsigned int v48; // [rsp+C8h] [rbp-E8h]
  unsigned int v49; // [rsp+D0h] [rbp-E0h]
  bool v50; // [rsp+E8h] [rbp-C8h] BYREF
  char updated; // [rsp+E9h] [rbp-C7h]
  char v52; // [rsp+EAh] [rbp-C6h]
  int v53; // [rsp+ECh] [rbp-C4h] BYREF
  int v54; // [rsp+F0h] [rbp-C0h]
  int v55; // [rsp+F4h] [rbp-BCh]
  __int64 v56; // [rsp+F8h] [rbp-B8h]
  __int64 v57; // [rsp+100h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+108h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+110h] [rbp-A0h] BYREF
  LONGLONG v60[3]; // [rsp+118h] [rbp-98h] BYREF
  __int64 v61; // [rsp+130h] [rbp-80h]
  LONGLONG v62; // [rsp+138h] [rbp-78h] BYREF
  _OWORD v63[2]; // [rsp+140h] [rbp-70h] BYREF
  __int64 v64; // [rsp+160h] [rbp-50h]

  v7 = a3;
  v56 = a2;
  v60[2] = (LONGLONG)a1;
  v59 = a3;
  v10 = a5;
  v57 = (__int64)a5;
  v11 = a7;
  v60[1] = a7;
  v50 = 0;
  memset(v63, 0, sizeof(v63));
  v64 = 0LL;
  updated = 0;
  v12 = 0LL;
  v58 = 0LL;
  v13 = *(_QWORD *)(a7 + 96);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA1FC5u);
    return 3221226094LL;
  }
  v53 = (*(_DWORD *)(a7 + 156) & 1) << 17;
  if ( *(int *)(v13 + 176) < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v13 + 320) + 132LL), 4, 4)
      && (a1[107] & 0x80008) == 0 )
    {
      if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v15 = *(_QWORD *)(v11 + 96);
        v16 = *(_QWORD *)(v15 + 96);
        v17 = *(_QWORD *)(v16 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        v61 = v17 + 32;
        v49 = *(_DWORD *)(*(_QWORD *)(v15 + 320) + 132LL);
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v49,
          &create_c8153,
          KeGetCurrentThread(),
          v16,
          *(unsigned __int16 *)(v16 + 7872) >> 1,
          *(_QWORD *)(v16 + 7880),
          v18 >> 1,
          v17 + 32,
          v15,
          *(_QWORD *)(v15 + 8),
          *(_DWORD *)(v15 + 176),
          v49);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v19 = 663527;
LABEL_40:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
      return 3221225506LL;
    }
    v12 = v58;
    v10 = (_WORD *)v57;
    v7 = v59;
  }
  v20 = *(_QWORD *)(v11 + 96);
  if ( *(_DWORD *)(v20 + 8) == 3 )
  {
    if ( !*v10 && (*(_DWORD *)(v11 + 156) & 0x8000) == 0 )
    {
      a1[3] |= 0x300u;
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663549LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA1FF7u);
    return 3221225485LL;
  }
  if ( v7 )
  {
    v12 = *(_QWORD *)(v7 + 24);
    v58 = v12;
    v55 = a4 - *(unsigned __int16 *)(v7 + 72);
  }
  else
  {
    v55 = 0;
  }
  result = NtfsCheckValidAttributeAccess(
             (__int64)a1,
             *(_QWORD *)(v11 + 176),
             *(_QWORD *)(v20 + 96),
             v20 + 128,
             &v57,
             &a6,
             *(_DWORD *)(v11 + 156),
             &v53,
             &v50);
  v54 = result;
  if ( (int)result < 0 )
    return result;
  v21 = *(_QWORD *)(v11 + 96);
  if ( (*(_DWORD *)(v21 + 4) & 0x20100) != 0 && *(_DWORD *)(v21 + 8) != 3 )
  {
    v22 = NtfsEffectiveMode(a2);
    if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 176), v22, &v53) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v23 = *(_QWORD *)(v11 + 96);
        v24 = *(_QWORD *)(v23 + 96);
        v25 = *(_QWORD *)(v24 + 248);
        v26 = *(_WORD *)(v25 + 6);
        if ( v26 > 0x40u || (v26 & 1) != 0 )
          v26 = 0;
        v61 = v25 + 32;
        v48 = *(_DWORD *)(v23 + 4);
        v47[0] = v26 >> 1;
        LODWORD(v46) = *(unsigned __int16 *)(v24 + 7872) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          v48,
          &create_c8223,
          KeGetCurrentThread(),
          v24,
          v46,
          *(_QWORD *)(v24 + 7880),
          *(_QWORD *)v47,
          v25 + 32,
          v23,
          *(_QWORD *)(v23 + 8),
          v48,
          *(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 19LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 176) + 8LL) + 16LL));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v19 = 663599;
      goto LABEL_40;
    }
  }
  v27 = *(_BYTE *)(*(_QWORD *)(v11 + 176) + 19LL);
  if ( v7 )
  {
    v28 = *(_QWORD *)(v7 + 24);
    if ( v28 )
    {
      FsRtlAcquireHeaderMutex(v28 + 120, v28 + 160);
      ++*(_DWORD *)(v7 + 176);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 120LL, *(_QWORD *)(v7 + 24) + 160LL);
      *(_QWORD *)(v11 + 120) = v7;
    }
  }
  v29 = NtfsHandlePagingFile((__int64)a1, a2, *(_QWORD *)(v11 + 96));
  v54 = v29;
  if ( v29 >= 0 )
  {
    v30 = *(_QWORD *)(v11 + 96);
    v31 = *(_DWORD *)(v30 + 4);
    if ( (v31 & 0x10000) != 0 )
    {
      a1[3] |= 0x200000u;
      KeClearEvent(&NtfsEncryptionPendingEvent);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 663657LL);
    }
    if ( (v31 & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v30, 0LL, (__int64)v63);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4504LL) & 0x10) != 0 )
        NtfsFixupQuota((int)a1);
    }
    if ( a1[6] )
    {
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
    }
    if ( (v27 & 0xFA) != 0 || v27 == 1 )
    {
      v32 = (_WORD *)v57;
      if ( !*(_WORD *)v57 || v27 != 3 && v27 != 2 )
      {
LABEL_59:
        v33 = NtfsOpenAttributeInExistingFile((int)a1, (__int64)v32, a6, v53, v11);
        v29 = v33;
        v54 = v33;
        if ( v33 > -1 && (unsigned int)(v33 - 259) > 1 && v33 != 871 )
        {
          v34 = *(_QWORD *)(v11 + 104);
          if ( *(_WORD *)v34 == 1795 && !*(_WORD *)(v34 + 656) )
          {
            if ( v12 && *(_WORD *)(v12 + 656) )
              NtfsUpdateNormalizedName((__int64)a1, v12, v34, 0LL, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(
                (__int64)a1,
                *(_QWORD *)(v34 + 184),
                v34,
                0,
                0LL,
                0LL,
                (_OWORD *)(v34 + 656));
          }
          if ( !v50 )
          {
            if ( (*(_DWORD *)(v34 + 200) & 0x20) == 0 )
            {
              if ( !updated || a6 != 128 || *v32 || (a1[1] & 4) != 0 )
                NtfsUpdateScbFromAttribute((__int64)a1, v34, 0LL);
              else
                NtfsUpdateScbFromMemory(a1, v34, v63);
            }
            v35 = *(_QWORD *)(v11 + 176);
            if ( (*(_DWORD *)(v35 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v35 + 48) + 80LL) |= 0x40u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4LL) & 4) != 0
            && (v36 = *(_QWORD *)(v34 + 24)) != 0
            && (*(_DWORD *)(v34 + 200) & 8) == 0 )
          {
            v62 = 0LL;
            v60[0] = 0LL;
            v37 = v36 >> *(_DWORD *)(*(_QWORD *)(v34 + 192) + 488LL);
            NtfsPreloadAllocationInternal((__int64)a1, v34, 0, 0LL, v37, 0LL);
            if ( !NtfsLookupLastNtfsMcbEntry(v34 + 400, v60, &v62) || v60[0] + 1 != v37 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (__int64)a1,
                2,
                663848,
                v38,
                (_DWORD *)(*(_QWORD *)(v34 + 184) + 8LL),
                *(_QWORD *)(v11 + 96),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x66000A2128LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA2128u);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v34 + 184) + 8,
                *(_QWORD *)(v11 + 96),
                663848LL);
            }
            v39 = v56;
            NtfsPrepareForCriticalIo(a1, v56, v34, 0LL, *(_QWORD *)(*(_QWORD *)(v34 + 192) + 7776LL), 3);
          }
          else
          {
            v39 = v56;
          }
          if ( *(_QWORD *)(v11 + 136) )
          {
            if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v11 + 104) + 460LL), 0xEu)
              && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v11 + 112)) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 0xA216Fu);
              NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 663919LL);
            }
          }
          else
          {
            v40 = 0;
            v52 = 0;
            v41 = *(_QWORD *)(v39 + 56);
            if ( (v41 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v41 == 1 || !v12 )
            {
              v42 = 0LL;
            }
            else
            {
              NtfsAcquireExclusiveScbEx((__int64)a1, v12, 0);
              v40 = 1;
              v52 = 1;
              v42 = *(_QWORD *)(v12 + 184);
            }
            NtfsEncryptionCreateCallback((_DWORD)a1, v39, *(_QWORD *)(v11 + 104), *(_QWORD *)(v11 + 112), v42, v11, 0);
            if ( v40 )
              NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v12 + 184), 0);
          }
          if ( *(_DWORD *)(v11 + 76)
            && (v53 & 0x20000) == 0
            && v7
            && (*(_BYTE *)(*(_QWORD *)(v7 + 192) + 65LL) & 3) != 2
            && (*(_DWORD *)(v11 + 156) & 0x1000) == 0 )
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v7 + 48) + 96LL) + 4968LL,
                *(unsigned int *)(v7 + 184),
                v7);
              *(_DWORD *)(v7 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v7 + 4), 32);
            }
            NtfsInsertPrefixHashEntry(
              (_DWORD)a1,
              *(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 4968,
              v7,
              *(_DWORD *)(v11 + 76),
              *(_DWORD *)(v11 + 72));
          }
          v43 = *(_QWORD *)(v39 + 56);
          if ( (v43 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v43 != 1 )
            NtfsUpdateAllInformation((__int64)a1, (_QWORD *)v11, v7, v12);
        }
        goto LABEL_106;
      }
    }
    else
    {
      v32 = (_WORD *)v57;
    }
    NtfsPrepareForUpdateDuplicate((__int64)a1, *(_QWORD *)(v11 + 96), &v59, &v58, 0, 0);
    v12 = v58;
    v7 = v59;
    goto LABEL_59;
  }
LABEL_106:
  if ( v29 != 871 && v29 != 259 )
  {
    v44 = *(_QWORD *)(v11 + 120);
    if ( v44 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v44 + 24) + 120LL, *(_QWORD *)(v44 + 24) + 160LL);
      --*(_DWORD *)(*(_QWORD *)(v11 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 120LL,
        *(_QWORD *)(*(_QWORD *)(v11 + 120) + 24LL) + 160LL);
      *(_QWORD *)(v11 + 120) = 0LL;
    }
  }
  if ( v29 < 0 )
  {
    v45 = *(_QWORD **)(v11 + 104);
    if ( v45 )
    {
      if ( *(_QWORD *)(v11 + 112) )
        NtfsBackoutFailedOpensPriv(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL),
          *(_QWORD *)(v11 + 96),
          v45,
          (__int64 *)(v11 + 112));
    }
  }
  return (unsigned int)v29;
}
