/*
 * XREFs of NtfsRenameLinkInDir @ 0x1401D4878
 * Callers:
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x140011D6C (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsFullDeleteLcb @ 0x14015A410 (NtfsFullDeleteLcb.c)
 *     NtfsLookupLcbByFlags @ 0x140163DD0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsRenameLcb @ 0x1401D452C (NtfsRenameLcb.c)
 *     NtfsClearRecursiveLcb @ 0x1401D5224 (NtfsClearRecursiveLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCombineLcbs @ 0x140210C98 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        char a7,
        int a8,
        const void **a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  char v15; // dl
  char v16; // cl
  _QWORD *v17; // rdx
  _QWORD *i; // r8
  const void **v19; // r14
  __int64 v20; // r12
  _QWORD *v21; // rsi
  _QWORD *v22; // rax
  _QWORD *v23; // rsi
  unsigned int v24; // eax
  unsigned int v25; // r14d
  int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // r9
  char v30; // si
  char v31; // r12
  size_t v32; // r8
  _QWORD *v33; // r14
  _QWORD *v34; // r14
  int v35; // esi
  __int64 v36; // rax
  int v37; // edx
  signed int v38; // edx
  PVOID v39; // rax
  PVOID v40; // r15
  char *PoolWithTag; // rsi
  void *v42; // rcx
  __int16 v43; // ax
  _QWORD *v44; // rcx
  __int64 v45; // rcx
  unsigned int v46; // eax
  const void **v47; // r9
  _QWORD *Lcb; // rax
  char v49; // cl
  char v50; // al
  int v51; // r9d
  __int64 v52; // rsi
  bool v53; // zf
  size_t v54; // [rsp+38h] [rbp-F0h]
  char v55; // [rsp+50h] [rbp-D8h]
  char v56; // [rsp+51h] [rbp-D7h]
  char v57; // [rsp+52h] [rbp-D6h]
  int v58; // [rsp+5Ch] [rbp-CCh]
  _QWORD *v59; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v60; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v61; // [rsp+70h] [rbp-B8h] BYREF
  int v62; // [rsp+80h] [rbp-A8h]
  __int64 v63; // [rsp+88h] [rbp-A0h]
  char *v64; // [rsp+90h] [rbp-98h]
  PVOID v65; // [rsp+98h] [rbp-90h]
  _QWORD v66[12]; // [rsp+A0h] [rbp-88h] BYREF

  v61 = 0LL;
  v56 = a7;
  v60 = 0LL;
  v59 = 0LL;
  v63 = 0LL;
  memset(v66, 0, 0x58uLL);
  v57 = 0;
  v15 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v15 - 1) <= 1u )
  {
    v16 = (v15 == 1) + 1;
    v62 = (v15 == 1) + 1;
    v17 = 0LL;
    for ( i = *(_QWORD **)(a3 + 48); i != (_QWORD *)(a3 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v16 )
      {
        v17 = i - 7;
        break;
      }
    }
    v59 = v17;
    if ( !v17 || (*(_BYTE *)(v17[24] + 65LL) & 3) != 2 || a7 != 1 )
    {
      v19 = a6;
      v61 = *(_OWORD *)a6;
      goto LABEL_10;
    }
    memset(v66, 0, 0x58uLL);
    v57 = 1;
    v50 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v66);
    while ( 1 )
    {
      if ( !v50 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1002922, v51, (_DWORD *)(a3 + 8), a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F4DAALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4DAAu);
        NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1002922LL);
      }
      v52 = v66[0] + *(unsigned __int16 *)(v66[0] + 20LL);
      v63 = v52;
      if ( (*(_BYTE *)(v52 + 65) & 3) == 2 )
        break;
      if ( v66[5] )
      {
        LODWORD(v54) = 0;
        v50 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v54, (__int64)v66);
      }
      else
      {
        v50 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v66);
      }
    }
    *((_QWORD *)&v61 + 1) = v52 + 66;
    LOWORD(v61) = 2 * *(unsigned __int8 *)(v52 + 64);
    WORD1(v61) = v61;
    v56 = 2;
  }
  v19 = a6;
LABEL_10:
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v47 = v19;
    if ( (a8 & 0x400) == 0 )
      v47 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v47, a10, 0LL);
    v60 = (__int64)Lcb;
    if ( (a8 & 0x8000) != 0 )
    {
      v49 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v49 - 1) <= 1u )
      {
        v59 = NtfsLookupLcbByFlags(a3, (v49 == 1) + 1);
        v61 = *(_OWORD *)v19;
      }
    }
  }
  v58 = 0;
  v55 = 1;
  do
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x1C000000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xE3FFFFFF);
    if ( (*(_DWORD *)(a5 + 4) & 0x4000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x4000000u);
    if ( v55 )
      NtfsClearRecursiveLcb(a1);
    v20 = *(unsigned __int16 *)v19;
    if ( *(unsigned __int16 *)(a5 + 74) < (unsigned int)v20 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20 + 66, 0x7346744Eu);
      v64 = PoolWithTag;
      memmove(PoolWithTag, *(const void **)(a5 + 192), *(unsigned __int16 *)(a5 + 74) + 66LL);
      v42 = *(void **)(a5 + 192);
      if ( v42 != (void *)(a5 + 144) )
        ExFreePoolWithTag(v42, 0);
      *(_QWORD *)(a5 + 192) = PoolWithTag;
      *(_WORD *)(a5 + 74) = v20;
      *(_QWORD *)(a5 + 80) = PoolWithTag + 66;
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x8000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x8000000u);
    v21 = 0LL;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    while ( 1 )
    {
      v22 = (_QWORD *)(a5 + 120);
      v23 = (_QWORD *)(v21 ? v21[7] : *v22);
      if ( v23 == v22 )
        break;
      v21 = v23 - 7;
      if ( !v21 )
        break;
      if ( (*((_DWORD *)v21 + 1) & 0x80008) == 0 )
      {
        v24 = *((unsigned __int16 *)v21 + 16);
        v25 = v24 + v20;
        if ( v24 + (unsigned int)v20 < v24 )
        {
          v27 = -1;
          LOWORD(v25) = -1;
          v26 = -1073741675;
        }
        else
        {
          v26 = 0;
          v27 = v25;
        }
        if ( v26 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242C9u);
          ExRaiseStatus(-1073741437);
        }
        if ( *((unsigned __int16 *)v21 + 9) < v27 )
        {
          v39 = ExAllocatePoolWithTag(PoolType, v27, 0x7346744Eu);
          v40 = v39;
          v65 = v39;
          if ( !v39 )
          {
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21[9] + 48LL) + 104LL) + 8LL));
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2242D7u);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2245335LL);
          }
          memmove(v39, (const void *)v21[3], *((unsigned __int16 *)v21 + 8));
          if ( (*((_DWORD *)v21 + 1) & 0x4000) != 0 )
            ExFreePoolWithTag((PVOID)v21[3], 0);
          v21[3] = v40;
          *((_WORD *)v21 + 9) = v25;
          if ( (*((_DWORD *)v21 + 1) & 0x4000) == 0 )
            _InterlockedOr((volatile signed __int32 *)v21 + 1, 0x4000u);
        }
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    v30 = v55;
    if ( v55 )
    {
      v31 = a7;
      goto LABEL_39;
    }
    v31 = a7;
    if ( (*(_DWORD *)(a5 + 4) & 1) != 0 )
    {
      v43 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
      if ( (a7 & 3) != v43 )
      {
        v44 = 0LL;
        if ( (a7 & 3) != 0 )
        {
          if ( (_BYTE)v43 )
            goto LABEL_36;
          v45 = *(_QWORD *)(a5 + 48);
          if ( (*(_DWORD *)(v45 + 4) & 0x20) != 0 )
            goto LABEL_36;
          v46 = *(_DWORD *)(v45 + 4) | 0x20;
LABEL_76:
          *(_DWORD *)(v45 + 4) = v46;
          goto LABEL_36;
        }
        v53 = (_BYTE)v43 == 1;
        if ( (_BYTE)v43 != 1 )
        {
          if ( (_BYTE)v43 != 2 )
            goto LABEL_111;
          v53 = 0;
        }
        v44 = NtfsLookupLcbByFlags(*(_QWORD *)(a5 + 48), v53 + 1);
LABEL_111:
        if ( v44 && (*((_DWORD *)v44 + 1) & 1) != 0 )
        {
          --*(_WORD *)(*(_QWORD *)(a5 + 48) + 188LL);
          goto LABEL_36;
        }
        v45 = *(_QWORD *)(a5 + 48);
        v46 = *(_DWORD *)(v45 + 4) & 0xFFFFFFDF;
        goto LABEL_76;
      }
    }
LABEL_36:
    if ( (*(_DWORD *)(a5 + 4) & 0x10000000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x10000000u);
    v32 = *(unsigned __int16 *)a6;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 64LL) = (unsigned int)v32 >> 1;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) = a7;
    *(_WORD *)(a5 + 72) = *(_WORD *)a6;
    memmove(*(void **)(a5 + 80), a6[1], v32);
    NtfsUpdateCcbsForLcbMove(a1, a5, 0LL, a6);
    v30 = 0;
LABEL_39:
    v33 = v59;
    if ( v59 )
    {
      NtfsRenameLcb(a1, (__int64)v59, (const void **)&v61, v56, v30);
      if ( !v30 && v56 == v31 )
      {
        NtfsCombineLcbs(a1, a5, v33, 0LL);
        NtfsFullDeleteLcb(0LL, v33[3], (PVOID *)&v59);
      }
    }
    v34 = (_QWORD *)v60;
    if ( v60 )
    {
      if ( (a8 & 0x10000) == 0 )
        NtfsRenameLcb(a1, v60, a6, v31, v30);
      if ( !v30 )
      {
        LOBYTE(v29) = 1;
        NtfsCombineLcbs(a1, a5, v34, v29);
        NtfsFullDeleteLcb(0LL, v34[3], (PVOID *)&v60);
      }
    }
    v35 = v58;
    if ( !v58 )
    {
      v36 = a11;
      if ( !a11 )
      {
        v36 = *(_QWORD *)(a5 + 192);
        a11 = v36;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, a4 | 0x1000, 0, 0LL, 0LL, v36);
      if ( *(_QWORD *)(a1 + 232) )
        NtfsWriteUsnJournalChanges(a1);
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x2000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 232) )
        NtfsWriteUsnJournalChanges(a1);
      v37 = *(_DWORD *)(a1 + 20);
      if ( v37 < 0 )
        NtfsRaiseStatusInternal(a1, v37, 0, 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      v38 = *(_DWORD *)(a1 + 20);
      if ( v38 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v38 < 0xFFFFFFED
          && v38 != -1073741802
          && v38 != -1073741807
          && (unsigned int)(v38 + 2147483643) > 1
          && v38 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v38, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0, 0, 1002325LL);
      }
    }
    ++v58;
    v55 = 0;
    v19 = a6;
  }
  while ( (unsigned int)(v35 + 1) < 2 );
  if ( v57 )
    NtfsCleanupAttributeContext(v28, v66);
}
