/*
 * XREFs of AnalysisPass @ 0x1400ECA00
 * Callers:
 *     NtfsRestartVolume @ 0x14023AC68 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x14001DE24 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsFreeAttributeEntry @ 0x14001E120 (NtfsFreeAttributeEntry.c)
 *     NtfsAllocateRestartTableIndex @ 0x14001E5E0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x14001EA68 (NtfsExtendRestartTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsIsTransactionCommitted @ 0x1400ED3B8 (NtfsIsTransactionCommitted.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1401A0390 (FindDirtyPage.c)
 *     NtfsGetFirstRestartTable @ 0x1401A0420 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1401C9490 (NtfsGetNextRestartTable.c)
 *     LfsReadLogRecord @ 0x1401F64DC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401F66D0 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x14025A8F4 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x14026C784 (LfsTerminateLogQuery.c)
 */

__int64 __fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  struct _ERESOURCE *v5; // r14
  __int64 v9; // r13
  _QWORD *v10; // rsi
  __int64 v11; // rdi
  unsigned __int16 *v12; // r13
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  unsigned __int64 RestartTableFromIndex; // rdx
  int v18; // eax
  unsigned __int64 v19; // rcx
  __int64 v20; // rsi
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  bool v23; // zf
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  bool v26; // zf
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ebx
  char *v31; // r11
  unsigned int i; // r10d
  __int64 v33; // rdi
  __int64 v34; // rsi
  __int64 FirstRestartTable; // rax
  int v36; // r10d
  unsigned int j; // ecx
  __int64 v38; // rdx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  __int64 v45; // rcx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned __int16 *v48; // r10
  _WORD *v49; // rbx
  unsigned int v50; // r9d
  int v51; // eax
  SIZE_T v52; // r14
  _OWORD *PoolWithTag; // rsi
  unsigned __int16 *v54; // rdx
  __int64 v55; // r8
  _DWORD *v56; // r8
  unsigned __int16 *v57; // r10
  __int16 v58; // r11
  __int64 v59; // r9
  int v60; // eax
  unsigned __int64 v61; // rcx
  _DWORD *v62; // rdi
  _DWORD *v63; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v65; // r8
  _QWORD *v66; // rdx
  __int64 NextRestartTable; // rax
  int v68; // r10d
  __int64 v69; // rbx
  __int64 v70; // rcx
  _LIST_ENTRY *Flink; // rdx
  unsigned int v72; // eax
  __int64 k; // rax
  __int64 v74; // rcx
  __int64 result; // rax
  __int64 v76; // r10
  __int64 v77; // rcx
  int v78; // [rsp+28h] [rbp-E0h]
  __int64 v79; // [rsp+30h] [rbp-D8h]
  __int64 v80; // [rsp+38h] [rbp-D0h]
  __int64 v81; // [rsp+58h] [rbp-B0h]
  _QWORD v82[19]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v83; // [rsp+118h] [rbp+10h] BYREF
  __int64 v84; // [rsp+120h] [rbp+18h] BYREF
  struct _ERESOURCE *v85; // [rsp+128h] [rbp+20h]

  v85 = a4;
  v5 = a4;
  memset(v82, 0, 0x58uLL);
  v84 = a3;
  v9 = *(_QWORD *)(a2 + 232);
  v81 = v9;
  v83 = 0LL;
  v10 = (_QWORD *)a5;
  *(LARGE_INTEGER *)a5 = NtfsLarge0;
  v11 = a1 + 448;
  LfsReadLogRecord(v9, a3, 3LL, v82, a1 + 448);
  ExAcquireResourceExclusiveLite(v5, 1u);
  while ( (unsigned __int8)LfsReadNextLogRecord(v9, v82, &v84, v11) )
  {
    v12 = (unsigned __int16 *)v82[9];
    v80 = v11;
    v13 = HIDWORD(v82[7]);
    if ( !(unsigned __int8)NtfsCheckLogRecord(
                             a2,
                             (unsigned int)v82,
                             v82[9],
                             v82[8],
                             HIDWORD(v82[7]),
                             **(unsigned __int16 **)(a2 + 1272),
                             *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                             v80) )
    {
      a5 = 0xE4001E0869LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1968233, 0, v78, v79);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE4001E0869LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0869u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968233LL);
    }
    v14 = v84;
    if ( !*v10 )
      *v10 = v84;
    if ( LODWORD(v82[7]) == 1 )
    {
      v15 = *(unsigned __int16 **)(a2 + 1272);
      v16 = v15[3] & 1;
      if ( v16 )
      {
        RestartTableFromIndex = 0LL;
        if ( (_DWORD)v13 && (unsigned int)v13 <= v15[1] )
        {
          v18 = 1;
          goto LABEL_18;
        }
      }
      else
      {
        if ( (unsigned int)v13 >= 0x18 )
        {
          v19 = *v15;
          if ( (unsigned int)v13 < (unsigned int)v19 * v15[1] + 24 )
          {
            RestartTableFromIndex = (v13 - 24) % v19;
            if ( !RestartTableFromIndex )
            {
              v18 = 1;
              goto LABEL_18;
            }
          }
        }
        RestartTableFromIndex = 0LL;
      }
      v18 = 0;
LABEL_18:
      if ( v18 )
      {
        if ( v16 )
          RestartTableFromIndex = (unsigned __int64)v15 + (unsigned int)*v15 * ((_DWORD)v13 - 1) + 24;
        else
          RestartTableFromIndex = (unsigned __int64)v15 + v13;
      }
      if ( RestartTableFromIndex && *(_DWORD *)RestartTableFromIndex == -1 )
      {
        v20 = a2 + 1064;
      }
      else
      {
        v20 = a2 + 1064;
        RestartTableFromIndex = (unsigned __int64)NtfsAllocateRestartTableFromIndex(a1, a2 + 1064, v13);
        *(_BYTE *)(RestartTableFromIndex + 4) = 1;
        *(_QWORD *)(RestartTableFromIndex + 8) = v14;
      }
      *(_QWORD *)(RestartTableFromIndex + 24) = v14;
      *(_QWORD *)(RestartTableFromIndex + 16) = v14;
      if ( v12[1] == 1 )
        *(_QWORD *)(RestartTableFromIndex + 24) = v82[5];
      v21 = *v12;
      if ( v21 <= 0x12 )
      {
        if ( v21 == 18 )
          goto LABEL_41;
        if ( v21 > 0xA )
        {
          v24 = v21 - 11;
          v23 = v24 == 0;
        }
        else
        {
          if ( v21 == 10 )
          {
            if ( (unsigned __int8)NtfsIsTransactionCommitted(a1, a2, HIDWORD(v82[7]), v14) )
            {
              v30 = v12[3] >> 4;
              v31 = (char *)v12 + v12[2];
              for ( i = 0; i < v30; i = v36 + 1 )
              {
                v33 = *(_QWORD *)&v31[16 * i];
                v34 = v33 + *(_QWORD *)&v31[16 * i + 8] - 1LL;
                FirstRestartTable = NtfsGetFirstRestartTable(v5);
                v83 = FirstRestartTable;
                while ( FirstRestartTable )
                {
                  for ( j = 0; j < *(_DWORD *)(FirstRestartTable + 12); ++j )
                  {
                    v38 = *(_QWORD *)(FirstRestartTable + 8LL * j + 32);
                    if ( v38 >= v33 && v38 <= v34 )
                      *(_QWORD *)(FirstRestartTable + 8LL * j + 32) = 0LL;
                  }
                  FirstRestartTable = NtfsGetNextRestartTable(v5, FirstRestartTable);
                  v83 = FirstRestartTable;
                }
              }
            }
            goto LABEL_126;
          }
          v22 = v21 - 2;
          if ( !v22 )
            goto LABEL_41;
          v24 = v22 - 1;
          v23 = v24 == 0;
        }
        if ( v23 )
          goto LABEL_41;
        v25 = v24 - 1;
        if ( !v25 )
          goto LABEL_41;
        v27 = v25 - 1;
        v26 = v27 == 0;
LABEL_37:
        if ( v26 )
          goto LABEL_41;
        v28 = v27 - 1;
        if ( !v28 )
          goto LABEL_41;
        v29 = v28 - 1;
        if ( !v29 || v29 - 1 <= 1 )
          goto LABEL_41;
        goto LABEL_126;
      }
      if ( v21 > 0x1A )
      {
        v46 = v21 - 27;
        if ( !v46 )
        {
          NtfsFreeRestartTableIndex(a1, v20, HIDWORD(v82[7]));
          goto LABEL_126;
        }
        v47 = v46 - 1;
        if ( !v47 )
        {
          if ( *(_DWORD *)(a2 + 4892) < 2u )
          {
            v48 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            v49 = v12 + 6;
            if ( (v48[3] & 1) != 0 )
            {
              LOWORD(v50) = *v49;
              if ( !*v49 || (unsigned __int16)v50 > v48[1] )
                goto LABEL_78;
LABEL_86:
              v51 = 1;
            }
            else
            {
              v50 = (unsigned __int16)*v49;
              if ( (unsigned __int16)v50 >= 0x18u
                && v50 < *v48 * (unsigned int)v48[1] + 24
                && !(((unsigned __int64)(unsigned __int16)*v49 - 24) % *v48) )
              {
                goto LABEL_86;
              }
LABEL_78:
              v51 = 0;
            }
            if ( !v51 )
              NtfsExtendRestartTable(
                *(_QWORD *)(a2 + 4920),
                (unsigned __int16)v50 / (unsigned int)*v48 - v48[1] + 10,
                -1);
            v52 = v12[5];
            if ( v12[3] != **(_WORD **)(*(_QWORD *)(a2 + 4920) + 208LL) )
            {
              *(_DWORD *)(a1 + 448) = 78;
              v84 = 0x287001E095BLL;
              NtfsAttachCorruptionSimple(a1, 1, 2050, 1968475, 0, v78, v79);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x287001E095BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E095Bu);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968475LL);
            }
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
            *PoolWithTag = 0LL;
            PoolWithTag[1] = 0LL;
            PoolWithTag[2] = 0LL;
            *((_DWORD *)PoolWithTag + 4) = (unsigned __int16)*v49;
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
            v54 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
            if ( (v54[3] & 1) != 0 )
              v55 = *v54 * ((unsigned __int16)*v49 - 1) + 24LL;
            else
              v55 = (unsigned __int16)*v49;
            v56 = (_DWORD *)((char *)v54 + v55);
            if ( *v56 == -1 )
            {
              if ( !*(_DWORD *)(a2 + 4892) )
              {
                v57 = *(unsigned __int16 **)(a2 + 1040);
                v58 = v57[3] & 1;
                v59 = (unsigned int)v56[1];
                if ( v58 )
                {
                  if ( !(_DWORD)v59 || (unsigned int)v59 > v57[1] )
                    goto LABEL_95;
LABEL_102:
                  v60 = 1;
                }
                else
                {
                  if ( (unsigned int)v59 >= 0x18 )
                  {
                    v61 = *v57;
                    if ( (unsigned int)v59 < (unsigned int)v61 * v57[1] + 24 && !((v59 - 24) % v61) )
                      goto LABEL_102;
                  }
LABEL_95:
                  v60 = 0;
                }
                if ( v60 )
                {
                  if ( v58 )
                    v56 = (_DWORD *)((char *)v57 + (unsigned int)*v57 * ((_DWORD)v59 - 1) + 24);
                  else
                    v56 = (_DWORD *)((char *)v57 + v59);
                }
                else
                {
                  v56 = 0LL;
                }
              }
              if ( v56 )
                NtfsFreeAttributeEntry(a1, a2, (__int64)v56);
            }
            v62 = NtfsAllocateRestartTableFromIndex(a1, *(_QWORD *)(a2 + 4920), v12[6]);
            ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
            memmove(v62, (char *)v12 + v12[2], v12[3]);
            if ( !*(_DWORD *)(a2 + 4892) )
            {
              v63 = v62;
              RestartTableIndex = NtfsAllocateRestartTableIndex(a1, a2 + 832);
              v65 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v65[3] & 1) != 0 )
                v62 = (_DWORD *)((char *)v65 + *v65 * (RestartTableIndex - 1) + 24);
              else
                v62 = (_DWORD *)((char *)v65 + RestartTableIndex);
              v62[1] = v63[10];
              v62[2] = v63[7];
              *((_QWORD *)v62 + 2) = *((_QWORD *)v63 + 1);
              *((_QWORD *)v62 + 3) = *((_QWORD *)v63 + 2);
              v63[1] = RestartTableIndex;
            }
            *((_QWORD *)v62 + 4) = PoolWithTag;
            v66 = *(_QWORD **)(a2 + 4936);
            if ( *v66 != a2 + 4928 )
              __fastfail(3u);
            *(_QWORD *)PoolWithTag = a2 + 4928;
            *((_QWORD *)PoolWithTag + 1) = v66;
            *v66 = PoolWithTag;
            *(_QWORD *)(a2 + 4936) = PoolWithTag;
            if ( (_DWORD)v52 )
            {
              *(_QWORD *)(*((_QWORD *)v62 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v52, 0x5246744Eu);
              memmove(*(void **)(*((_QWORD *)v62 + 4) + 40LL), (char *)v12 + v12[4], v52);
              *(_BYTE *)(*((_QWORD *)v62 + 4) + 20LL) = 1;
            }
            else
            {
              *(_QWORD *)(*((_QWORD *)v62 + 4) + 40LL) = 0LL;
              *(_BYTE *)(*((_QWORD *)v62 + 4) + 20LL) = 0;
            }
            *(_WORD *)(*((_QWORD *)v62 + 4) + 32LL) = v52;
            *(_WORD *)(*((_QWORD *)v62 + 4) + 34LL) = v52;
            v5 = v85;
          }
          NextRestartTable = NtfsGetFirstRestartTable(v5);
          v69 = NextRestartTable;
          v83 = NextRestartTable;
          v70 = NextRestartTable;
          while ( NextRestartTable )
          {
            if ( *(_DWORD *)(v70 + 4) == v12[6] )
            {
              Flink = v5[2].SystemResourcesList.Flink;
              v72 = v69 - (_DWORD)Flink;
              if ( ((unsigned __int8)v68 & BYTE6(Flink->Flink)) != 0 )
                v72 = v68 + (v72 - 24) / LOWORD(Flink->Flink);
              NtfsFreeRestartTableIndex(a1, (__int64)v5, v72);
            }
            NextRestartTable = NtfsGetNextRestartTable(v5, v69);
            v69 = NextRestartTable;
            v70 = NextRestartTable;
            v83 = NextRestartTable;
            v68 = 1;
          }
          goto LABEL_126;
        }
        v27 = v47 - 5;
        v26 = v27 == 0;
        goto LABEL_37;
      }
      if ( v21 == 26 )
      {
        *(_BYTE *)(RestartTableFromIndex + 4) = 3;
      }
      else
      {
        v39 = v21 - 19;
        if ( !v39 || (v40 = v39 - 1) == 0 || (v41 = v40 - 1) == 0 || (v42 = v41 - 1) == 0 )
        {
LABEL_41:
          PageUpdateAnalysis(a1, a2, v14, v5, v12);
          goto LABEL_126;
        }
        v43 = v42 - 1;
        if ( v43 )
        {
          v44 = v43 - 1;
          if ( v44 )
          {
            if ( v44 == 1 )
              *(_BYTE *)(RestartTableFromIndex + 4) = 2;
          }
          else
          {
            *(_QWORD *)(RestartTableFromIndex + 16) = v14;
            *(_QWORD *)(RestartTableFromIndex + 24) = v82[5];
          }
        }
        else if ( (unsigned __int8)FindDirtyPage(v5, v12[6], *((_QWORD *)v12 + 3), &v83) )
        {
          v45 = (unsigned int)(*((_DWORD *)v12 + 6) - *(_DWORD *)(v83 + 16));
          if ( *(_QWORD *)(v83 + 8 * v45 + 32) )
            *(_QWORD *)(v83 + 8 * v45 + 32) = *((_QWORD *)v12 + 4);
        }
      }
LABEL_126:
      v10 = (_QWORD *)a5;
      v9 = v81;
      v11 = a1 + 448;
    }
    else
    {
      v9 = v81;
      v11 = a1 + 448;
    }
  }
  LfsTerminateLogQuery(v9, v82);
  for ( k = NtfsGetFirstRestartTable(v5); k; k = NtfsGetNextRestartTable(v5, k) )
  {
    v74 = *(_QWORD *)(k + 24);
    if ( v74 && v74 < *v10 )
      *v10 = v74;
  }
  ExReleaseResourceLite(v5);
  for ( result = NtfsGetFirstRestartTable(a2 + 1064); result; result = NtfsGetNextRestartTable(v76, result) )
  {
    v77 = *(_QWORD *)(result + 8);
    if ( v77 && v77 < *v10 )
      *v10 = v77;
  }
  return result;
}
