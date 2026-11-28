/*
 * XREFs of OpenAttributeForRestart @ 0x14020B498
 * Callers:
 *     PinMftRecordForRestart @ 0x14020B400 (PinMftRecordForRestart.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 *     PinAttributeForRestart @ 0x1402B12C4 (PinAttributeForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x14001DE24 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x14001E5E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x14002A820 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsCreatePrerestartScb @ 0x1402210B8 (NtfsCreatePrerestartScb.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 */

void __fastcall OpenAttributeForRestart(__int64 a1, __int64 a2, __int64 a3, __int64 **a4)
{
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r12
  char v8; // r15
  unsigned int v9; // r14d
  struct _ERESOURCE *v10; // r9
  _LIST_ENTRY *Flink; // r10
  __int16 v12; // r11
  __int64 v13; // r8
  unsigned __int64 Flink_low; // r15
  int v15; // eax
  char *v16; // rcx
  _DWORD *v17; // r15
  _OWORD *PoolWithTag; // r13
  __int64 RestartTableIndex; // r15
  unsigned __int16 *v20; // rax
  _DWORD *RestartTableFromIndex; // r14
  int v22; // edx
  int v23; // ecx
  _DWORD *v24; // r13
  _QWORD *v25; // rcx
  __int64 PrerestartScb; // rax
  unsigned __int16 *v27; // rdx
  __int64 v28; // r8
  unsigned __int16 *v29; // rdx
  __int64 v30; // rax
  char v31; // r8
  unsigned int v32; // edx
  int v33; // ecx
  LONGLONG v34; // r14
  __int64 v35; // r14
  unsigned int v36; // ecx
  __int64 v37; // r12
  __int64 v38; // r15
  LONGLONG v39; // r8
  __int64 *v40; // rcx
  __int64 *v41; // rdx
  __int64 v42; // rcx
  __int64 *v43; // rax
  int v44; // edx
  signed __int64 v45; // r9
  signed __int64 v46; // r8
  __int64 *v47; // rax
  int v48; // ecx
  signed __int64 v49; // r8
  signed __int64 v50; // rdx
  __int64 v51; // rcx
  _OWORD *v52; // [rsp+68h] [rbp-90h]
  int v53[2]; // [rsp+70h] [rbp-88h] BYREF
  int v54[2]; // [rsp+78h] [rbp-80h] BYREF
  LONGLONG v55; // [rsp+80h] [rbp-78h] BYREF
  LONGLONG v56; // [rsp+88h] [rbp-70h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-68h] BYREF
  __int64 v58; // [rsp+98h] [rbp-60h]
  _DWORD *v59; // [rsp+A0h] [rbp-58h]
  LONGLONG v60; // [rsp+A8h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+B0h] [rbp-48h] BYREF
  char v65; // [rsp+118h] [rbp+20h]
  unsigned int v66; // [rsp+118h] [rbp+20h]

  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v59 = 0LL;
  v9 = 0;
  if ( *a4 )
    goto LABEL_48;
  v65 = 0;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
  v10 = *(struct _ERESOURCE **)(v6 + 4920);
  Flink = v10[2].SystemResourcesList.Flink;
  v12 = HIWORD(Flink->Flink) & 1;
  v13 = *(unsigned __int16 *)(v5 + 12);
  if ( !v12 )
  {
    if ( (unsigned __int16)v13 >= 0x18u )
    {
      Flink_low = LOWORD(Flink->Flink);
      if ( (unsigned int)v13 < (unsigned int)Flink_low * WORD1(Flink->Flink) + 24 && !((v13 - 24) % Flink_low) )
        goto LABEL_9;
    }
LABEL_10:
    v15 = 0;
    goto LABEL_11;
  }
  if ( !(_WORD)v13 || (unsigned __int16)v13 > WORD1(Flink->Flink) )
    goto LABEL_10;
LABEL_9:
  v15 = 1;
LABEL_11:
  if ( v15 )
  {
    if ( v12 )
      v16 = (char *)&Flink[1].Blink + LOWORD(Flink->Flink) * ((int)v13 - 1);
    else
      v16 = (char *)Flink + v13;
    if ( *(_DWORD *)v16 == -1 )
    {
      if ( *(_DWORD *)(v6 + 4892) )
      {
        *a4 = *(__int64 **)(*((_QWORD *)v16 + 4) + 24LL);
        v10 = *(struct _ERESOURCE **)(v6 + 4920);
      }
      else
      {
        v9 = *((_DWORD *)v16 + 1);
      }
    }
    else
    {
      v65 = 1;
    }
    v17 = (_DWORD *)(v6 + 4892);
  }
  else
  {
    v65 = 1;
    v17 = (_DWORD *)(v6 + 4892);
  }
  ExReleaseResourceLite(v10);
  if ( v65 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
    v52 = PoolWithTag;
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = *(unsigned __int16 *)(a3 + 12);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 832), 1u);
    if ( *(_DWORD *)(v6 + 4892) )
    {
      LODWORD(RestartTableIndex) = *(unsigned __int16 *)(a3 + 12);
      RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(v7, v6 + 832, RestartTableIndex);
    }
    else
    {
      RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(v7, v6 + 832);
      v20 = *(unsigned __int16 **)(v6 + 1040);
      if ( (v20[3] & 1) != 0 )
        RestartTableFromIndex = (_DWORD *)((char *)v20 + (unsigned int)*v20 * ((_DWORD)RestartTableIndex - 1) + 24);
      else
        RestartTableFromIndex = (_DWORD *)((char *)v20 + RestartTableIndex);
    }
    if ( *(_WORD *)(a3 + 22) )
    {
      RestartTableFromIndex[2] = 160;
      v22 = 160;
    }
    else
    {
      RestartTableFromIndex[2] = 128;
      v22 = 128;
    }
    v23 = *(unsigned __int16 *)(a3 + 22) << 9;
    RestartTableFromIndex[1] = v23;
    if ( v22 == 160 && (((v23 - 1024) & 0xFFFFF3FF) != 0 || v23 == 3072) )
    {
      *(_DWORD *)(v7 + 448) = 78;
      v58 = 0xAB001E1570LL;
      NtfsAttachCorruptionSimple(v7, 1u, 0x802u, 1971568, 0);
      NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0xAB001E1570LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 0xC0000032, 0x1E1570u);
      NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 1971568LL);
    }
    *((_QWORD *)RestartTableFromIndex + 2) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 184LL) + 8LL);
    if ( !*(_DWORD *)(v6 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 4920), 1u);
      v24 = NtfsAllocateRestartTableFromIndex(v7, *(_QWORD *)(v6 + 4920), *(unsigned __int16 *)(a3 + 12));
      v59 = v24;
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 4920));
      v24[10] = RestartTableFromIndex[1];
      v24[7] = RestartTableFromIndex[2];
      *((_QWORD *)v24 + 1) = *((_QWORD *)RestartTableFromIndex + 2);
      *((_QWORD *)v24 + 2) = *((_QWORD *)RestartTableFromIndex + 3);
      v24[1] = RestartTableIndex;
      PoolWithTag = v52;
    }
    *((_QWORD *)RestartTableFromIndex + 4) = PoolWithTag;
    v25 = *(_QWORD **)(v6 + 4936);
    if ( *v25 != v6 + 4928 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v6 + 4928;
    *((_QWORD *)PoolWithTag + 1) = v25;
    *v25 = PoolWithTag;
    *(_QWORD *)(v6 + 4936) = PoolWithTag;
    *(_QWORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 40LL) = 0LL;
    *(_BYTE *)(*((_QWORD *)RestartTableFromIndex + 4) + 20LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 32LL) = 0;
    *(_WORD *)(*((_QWORD *)RestartTableFromIndex + 4) + 34LL) = 0;
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    PrerestartScb = NtfsCreatePrerestartScb(
                      v7,
                      v6,
                      (int)RestartTableFromIndex + 16,
                      RestartTableFromIndex[2],
                      0LL,
                      RestartTableFromIndex[1],
                      1);
    *a4 = (__int64 *)PrerestartScb;
    SetFlagInterlocked((unsigned int *)(PrerestartScb + 200), 0x20u);
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
    v27 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v27[3] & 1) != 0 )
      v28 = (unsigned int)*v27 * ((_DWORD)RestartTableIndex - 1) + 24LL;
    else
      v28 = (unsigned int)RestartTableIndex;
    *(_QWORD *)(*(_QWORD *)((char *)v27 + v28 + 32) + 24LL) = *a4;
    *(_DWORD *)((*a4)[36] + 8) = *(_DWORD *)(*(_QWORD *)((char *)v27 + v28 + 32) + 16LL);
    *(_DWORD *)((*a4)[36] + 4) = RestartTableIndex;
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
    v5 = a3;
  }
  else if ( !*v17 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 832), 1u);
    v29 = *(unsigned __int16 **)(v6 + 1040);
    if ( (v29[3] & 1) != 0 )
      v30 = (v9 - 1) * *v29 + 24LL;
    else
      v30 = v9;
    *a4 = *(__int64 **)(*(_QWORD *)((char *)v29 + v30 + 32) + 24LL);
    ExReleaseResourceLite((PERESOURCE)(v6 + 832));
  }
  v8 = 0;
LABEL_48:
  if ( (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
  {
    if ( *(_WORD *)(v5 + 14) )
    {
      *(_QWORD *)v53 = 0LL;
      *(_QWORD *)v54 = 0LL;
      v56 = 0LL;
      v31 = NtfsLookupNtfsMcbEntryWithSyncFlag(
              (LONGLONG)(*a4 + 50),
              *(_QWORD *)(v5 + 24),
              (LONGLONG *)v53,
              (LONGLONG *)v54,
              0LL,
              &v56,
              0LL,
              0LL);
      if ( !v31 || *(_QWORD *)v53 == -1LL || v54[0] < (unsigned int)*(unsigned __int16 *)(v5 + 14) )
      {
        v32 = *(_DWORD *)(v6 + 404);
        v33 = *(_DWORD *)(v5 + 24) & (v32 - 1);
        v34 = *(_QWORD *)(v5 + 24) & -v32;
        if ( v31 )
        {
          if ( *(_QWORD *)v53 != -1LL || v33 + v54[0] < v32 || v33 + v54[0] > (unsigned int)v56 )
            goto LABEL_61;
        }
        else
        {
          v60 = 0LL;
          v55 = 0LL;
          if ( v33 && NtfsLookupLastNtfsMcbEntry((__int64)(*a4 + 50), &v55, &v60) && v55 >= v34 )
LABEL_61:
            v8 = 1;
        }
        FileOffset.QuadPart = v34 << *(_BYTE *)(v6 + 488);
        if ( v8 )
        {
          IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)((*a4)[36] + 16), &FileOffset, 0x1000u, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(v7, (NTSTATUS *)&IoStatus.0);
          if ( !NtfsPurgeCacheSection(v7, *a4, &FileOffset, 0x1000u, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v7, 0xC00000E5, 0x1E166Du);
            NtfsRaiseStatusInternal(v7, -1073741595, 0, 0, 1971821LL);
          }
        }
      }
    }
  }
  v58 = *(_QWORD *)(v5 + 24);
  v35 = (v58 + 1) << *(_BYTE *)(v6 + 488);
  v36 = 0;
  v66 = 0;
  if ( !*(_WORD *)(v5 + 14) )
    goto LABEL_102;
  v37 = v58;
  do
  {
    v38 = v36;
    v39 = *(_QWORD *)(v5 + 8LL * v36 + 32);
    if ( v39 )
    {
      v40 = *a4;
      if ( (*(_DWORD *)((*a4)[23] + 8) > 1u
         || v35 >= (unsigned int)(4 * *(_DWORD *)(v6 + 360))
         || *((_DWORD *)v40 + 64) != 128)
        && !(unsigned __int8)NtfsAddNtfsMcbEntry((__int64)(v40 + 50), v37, v39, 1uLL, 0, 1u) )
      {
        do
          NtfsRemoveNtfsMcbEntry((__int64)(*a4 + 50), v37, 1uLL);
        while ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                    (__int64)(*a4 + 50),
                                    v37,
                                    *(_QWORD *)(v5 + 8 * v38 + 32),
                                    1uLL,
                                    0,
                                    1u) );
        v6 = a2;
      }
      v36 = v66;
    }
    if ( v35 > (*a4)[3] )
    {
      (*a4)[3] = v35;
      v41 = *a4;
      if ( ((*a4)[25] & 0x20000) == 0 || v41[4] >= v35 )
        goto LABEL_89;
      v42 = v35;
      if ( v35 >= v41[58] )
        v42 = v41[58];
      if ( v42 <= v41[5] )
      {
LABEL_89:
        (*a4)[4] = v35;
        v47 = *a4;
        v48 = *((_DWORD *)*a4 + 50);
        if ( (v48 & 0x20000) != 0 )
        {
          v49 = v47[58];
          if ( v49 < v35 )
          {
LABEL_96:
            (*a4)[58] = v35;
            goto LABEL_97;
          }
          if ( v47[5] > v35 )
          {
            if ( *(_QWORD *)(v47[36] + 16) && v35 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v50 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v50 < v49 )
                (*a4)[58] = v50;
              goto LABEL_97;
            }
            goto LABEL_96;
          }
        }
LABEL_97:
        (*a4)[5] = v35;
        v51 = (*a4)[35];
        if ( v51 )
          NtfsSetCcFileSizes(v51, *a4, *a4 + 3);
        v36 = v66;
        goto LABEL_100;
      }
      v43 = *a4;
      v44 = *((_DWORD *)*a4 + 50);
      if ( (v44 & 0x20000) != 0 )
      {
        v45 = v43[58];
        if ( v45 < v42 )
        {
LABEL_87:
          (*a4)[58] = v42;
          goto LABEL_88;
        }
        if ( v43[5] > v42 )
        {
          if ( *(_QWORD *)(v43[36] + 16) && v42 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v46 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v45 )
              (*a4)[58] = v46;
            goto LABEL_88;
          }
          goto LABEL_87;
        }
      }
LABEL_88:
      (*a4)[5] = v42;
      goto LABEL_89;
    }
LABEL_100:
    v66 = ++v36;
    ++v37;
    v35 += *(unsigned int *)(v6 + 356);
  }
  while ( v36 < *(unsigned __int16 *)(v5 + 14) );
  v7 = a1;
LABEL_102:
  if ( !(*a4)[35] )
  {
    NtfsCreateInternalAttributeStream(v7, (__int64)*a4, 1, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4LL) & 0x10) != 0 )
      CcSetAdditionalCacheAttributes((PFILE_OBJECT)(*a4)[35], 1u, 1u);
  }
}
