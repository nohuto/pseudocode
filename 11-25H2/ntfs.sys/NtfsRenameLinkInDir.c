/*
 * XREFs of NtfsRenameLinkInDir
 * Callers:
 *     NtfsSetRenameInfo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsClearRecursiveLcb
 *     NtfsCombineLcbs
 *     NtfsCreateLcb
 *     NtfsFullDeleteLcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcbByFlags
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRenameLcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateCcbsForLcbMove
 *     NtfsWriteUsnJournalChanges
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
  char v29; // si
  char v30; // r12
  size_t v31; // r8
  _QWORD *v32; // r14
  __int64 v33; // r14
  int v34; // esi
  __int64 v35; // rax
  signed int v36; // edx
  signed int v37; // edx
  PVOID v38; // rax
  PVOID v39; // r15
  char *PoolWithTag; // rsi
  void *v41; // rcx
  __int16 v42; // ax
  _QWORD *v43; // rcx
  __int64 v44; // rcx
  unsigned int v45; // eax
  const void **v46; // r9
  _QWORD *Lcb; // rax
  char v48; // cl
  char v49; // al
  __int64 v50; // r9
  __int64 v51; // rsi
  bool v52; // zf
  size_t v53; // [rsp+38h] [rbp-F0h]
  char v54; // [rsp+50h] [rbp-D8h]
  char v55; // [rsp+51h] [rbp-D7h]
  char v56; // [rsp+52h] [rbp-D6h]
  int v57; // [rsp+5Ch] [rbp-CCh]
  _QWORD *v58; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD *v59; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v60; // [rsp+70h] [rbp-B8h] BYREF
  int v61; // [rsp+80h] [rbp-A8h]
  __int64 v62; // [rsp+88h] [rbp-A0h]
  char *v63; // [rsp+90h] [rbp-98h]
  PVOID v64; // [rsp+98h] [rbp-90h]
  _QWORD v65[12]; // [rsp+A0h] [rbp-88h] BYREF

  v60 = 0LL;
  v55 = a7;
  v59 = 0LL;
  v58 = 0LL;
  v62 = 0LL;
  memset(v65, 0, 0x58uLL);
  v56 = 0;
  v15 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v15 - 1) <= 1u )
  {
    v16 = (v15 == 1) + 1;
    v61 = (v15 == 1) + 1;
    v17 = 0LL;
    for ( i = *(_QWORD **)(a3 + 48); i != (_QWORD *)(a3 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v16 )
      {
        v17 = i - 7;
        break;
      }
    }
    v58 = v17;
    if ( !v17 || (*(_BYTE *)(v17[24] + 65LL) & 3) != 2 || a7 != 1 )
    {
      v19 = a6;
      v60 = *(_OWORD *)a6;
      goto LABEL_10;
    }
    memset(v65, 0, 0x58uLL);
    v56 = 1;
    v49 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, (_DWORD *)(a3 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v65);
    while ( 1 )
    {
      if ( !v49 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x83000F4DAALL, v50, (_DWORD *)(a3 + 8), a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F4DAALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF4DAAu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 1002922LL);
      }
      v51 = v65[0] + *(unsigned __int16 *)(v65[0] + 20LL);
      v62 = v51;
      if ( (*(_BYTE *)(v51 + 65) & 3) == 2 )
      {
        break;
      }
      if ( v65[5] )
      {
        LODWORD(v53) = 0;
        v49 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v53, (__int64)v65);
      }
      else
      {
        v49 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v65);
      }
    }
    *((_QWORD *)&v60 + 1) = v51 + 66;
    LOWORD(v60) = 2 * *(unsigned __int8 *)(v51 + 64);
    WORD1(v60) = v60;
    v55 = 2;
  }
  v19 = a6;
LABEL_10:
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v46 = v19;
    if ( (a8 & 0x400) == 0 )
    {
      v46 = a9;
    }
    Lcb = NtfsCreateLcb(a1, a2, a3, v46, a10, 0LL);
    v59 = Lcb;
    if ( (a8 & 0x8000) != 0 )
    {
      v48 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v48 - 1) <= 1u )
      {
        v58 = NtfsLookupLcbByFlags(a3, (v48 == 1) + 1);
        v60 = *(_OWORD *)v19;
      }
    }
  }
  v57 = 0;
  v54 = 1;
  do
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x1C000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xE3FFFFFF);
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x4000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x4000000u);
    }
    if ( v54 )
    {
      NtfsClearRecursiveLcb(a1, a5);
    }
    v20 = *(unsigned __int16 *)v19;
    if ( *(unsigned __int16 *)(a5 + 74) < (unsigned int)v20 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20 + 66, 'sFtN');
      v63 = PoolWithTag;
      memmove(PoolWithTag, *(const void **)(a5 + 192), *(unsigned __int16 *)(a5 + 74) + 66LL);
      v41 = *(void **)(a5 + 192);
      if ( v41 != (void *)(a5 + 144) )
      {
        ExFreePoolWithTag(v41, 0);
      }
      *(_QWORD *)(a5 + 192) = PoolWithTag;
      *(_WORD *)(a5 + 74) = v20;
      *(_QWORD *)(a5 + 80) = PoolWithTag + 66;
    }
    if ( (*(_DWORD *)(a5 + 4) & 0x8000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x8000000u);
    }
    v21 = 0LL;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    while ( 1 )
    {
      v22 = (_QWORD *)(a5 + 120);
      v23 = (_QWORD *)(v21 ? v21[7] : *v22);
      if ( v23 == v22 )
      {
        break;
      }
      v21 = v23 - 7;
      if ( !v21 )
      {
        break;
      }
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
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x2242C9u);
          }
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        if ( *((unsigned __int16 *)v21 + 9) < v27 )
        {
          v38 = ExAllocatePoolWithTag(PoolType, v27, 'sFtN');
          v39 = v38;
          v64 = v38;
          if ( !v38 )
          {
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v21[9] + 48LL) + 104LL) + 8LL));
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2242D7u);
            }
            NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 2245335LL);
          }
          memmove(v38, (const void *)v21[3], *((unsigned __int16 *)v21 + 8));
          if ( (*((_DWORD *)v21 + 1) & 0x4000) != 0 )
          {
            ExFreePoolWithTag((PVOID)v21[3], 0);
          }
          v21[3] = v39;
          *((_WORD *)v21 + 9) = v25;
          if ( (*((_DWORD *)v21 + 1) & 0x4000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v21 + 1, 0x4000u);
          }
        }
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 104LL) + 8LL));
    v29 = v54;
    if ( v54 )
    {
      v30 = a7;
      goto LABEL_39;
    }
    v30 = a7;
    if ( (*(_DWORD *)(a5 + 4) & 1) != 0 )
    {
      v42 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
      if ( (a7 & 3) != v42 )
      {
        v43 = 0LL;
        if ( (a7 & 3) != 0 )
        {
          if ( (_BYTE)v42 )
          {
            goto LABEL_36;
          }
          v44 = *(_QWORD *)(a5 + 48);
          if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
          {
            goto LABEL_36;
          }
          v45 = *(_DWORD *)(v44 + 4) | 0x20;
LABEL_76:
          *(_DWORD *)(v44 + 4) = v45;
          goto LABEL_36;
        }
        v52 = (_BYTE)v42 == 1;
        if ( (_BYTE)v42 != 1 )
        {
          if ( (_BYTE)v42 != 2 )
          {
            goto LABEL_111;
          }
          v52 = 0;
        }
        v43 = NtfsLookupLcbByFlags(*(_QWORD *)(a5 + 48), v52 + 1);
LABEL_111:
        if ( v43 && (*((_DWORD *)v43 + 1) & 1) != 0 )
        {
          --*(_WORD *)(*(_QWORD *)(a5 + 48) + 188LL);
          goto LABEL_36;
        }
        v44 = *(_QWORD *)(a5 + 48);
        v45 = *(_DWORD *)(v44 + 4) & 0xFFFFFFDF;
        goto LABEL_76;
      }
    }
LABEL_36:
    if ( (*(_DWORD *)(a5 + 4) & 0x10000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x10000000u);
    }
    v31 = *(unsigned __int16 *)a6;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 64LL) = (unsigned int)v31 >> 1;
    *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) = a7;
    *(_WORD *)(a5 + 72) = *(_WORD *)a6;
    memmove(*(void **)(a5 + 80), a6[1], v31);
    NtfsUpdateCcbsForLcbMove(a1, a5, 0LL, a6);
    v29 = 0;
LABEL_39:
    v32 = v58;
    if ( v58 )
    {
      NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v58, (const void **)&v60, v55, v29);
      if ( !v29 && v55 == v30 )
      {
        NtfsCombineLcbs(a1, a5, (__int64)v32, 0);
        NtfsFullDeleteLcb(0LL, v32[3], (__int64 *)&v58);
      }
    }
    v33 = (__int64)v59;
    if ( v59 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        NtfsRenameLcb((_LIST_ENTRY *)a1, (__int64)v59, a6, v30, v29);
      }
      if ( !v29 )
      {
        NtfsCombineLcbs(a1, a5, v33, 1);
        NtfsFullDeleteLcb(0LL, *(_QWORD *)(v33 + 24), (__int64 *)&v59);
      }
    }
    v34 = v57;
    if ( !v57 )
    {
      v35 = a11;
      if ( !a11 )
      {
        v35 = *(_QWORD *)(a5 + 192);
        a11 = v35;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, a4 | 0x1000, 0, 0LL, 0LL, v35);
      if ( *(_QWORD *)(a1 + 232) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x2000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 232) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      v36 = *(_DWORD *)(a1 + 20);
      if ( v36 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v36, 0LL, 0LL, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v37 = *(_DWORD *)(a1 + 20);
      if ( v37 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v37 < 0xFFFFFFED
          && v37 != -1073741802
          && v37 != -1073741807
          && (unsigned int)(v37 + 2147483643) > 1
          && v37 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v37, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0LL, 0LL, 1002325LL);
      }
    }
    ++v57;
    v54 = 0;
    v19 = a6;
  }
  while ( (unsigned int)(v34 + 1) < 2 );
  if ( v56 )
  {
    NtfsCleanupAttributeContext(v28, v65);
  }
}
