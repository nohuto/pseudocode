/*
 * XREFs of InitializeRestartState
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     __security_check_cookie
 *     Feature_3230301496__private_IsEnabledDeviceUsageNoInline
 *     InitializeNewTable
 *     LfsQueryLogFileInformation
 *     LfsReadLogRecord
 *     LfsReadRestartArea
 *     LfsTerminateLogQuery
 *     memmove
 *     memset
 *     NtfsAddOpenAttributeForScb
 *     NtfsAllocateRestartTableIndex
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsFreeRestartTable
 *     NtfsFreeRestartTableIndex
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsInitializeRestartTable
 *     NtfsLinkRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrackRestartTableLogRecoveryInit
 *     NtfsUpdateOatVersion
 *     ReadRestartTable
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, void *a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  char *PoolWithTag; // r12
  int v13; // ebx
  int v14; // r14d
  _BYTE *v15; // rbx
  _QWORD *v16; // rcx
  unsigned __int16 *restarted; // rax
  unsigned int v18; // ecx
  unsigned int v19; // ebx
  PVOID v20; // rax
  void *v21; // r10
  unsigned __int16 *v22; // rbx
  __int64 v23; // rbx
  _DWORD *j; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v26; // rdx
  __int64 v27; // r9
  char *v28; // r9
  __int64 v29; // r8
  unsigned __int16 *v30; // rdx
  unsigned int v31; // ebx
  PVOID v32; // rax
  _DWORD *i; // r10
  int v34; // ecx
  unsigned __int16 *v35; // rdx
  unsigned int v36; // edx
  _DWORD *k; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v39; // rax
  unsigned __int16 *v40; // rdx
  unsigned int v41; // eax
  int v42; // ebx
  __int64 v43; // r8
  int v44; // ecx
  unsigned __int16 v45; // dx
  int v46; // eax
  unsigned int v47; // ebx
  __int64 v48; // rax
  PVOID v49; // rax
  unsigned int v50; // edi
  _OWORD *v51; // rbx
  _DWORD *v52; // rax
  __int64 v53; // rbx
  _OWORD *v54; // rdi
  unsigned int v55; // eax
  unsigned __int16 *v56; // rdx
  __int64 v57; // r8
  char *v58; // r8
  _QWORD *v59; // rcx
  unsigned __int16 *v60; // rcx
  unsigned int v61; // ecx
  unsigned int v62; // edi
  _OWORD *v63; // rbx
  __int64 v64; // r9
  _DWORD *FirstRestartTable; // rax
  __int64 v66; // rbx
  _DWORD *v67; // rdi
  _OWORD *v68; // rax
  _QWORD *v69; // rdx
  unsigned __int16 *v70; // rcx
  unsigned int v71; // ecx
  unsigned int v72; // edi
  unsigned __int16 *v73; // rbx
  __int64 v74; // rdx
  unsigned int v75; // r11d
  unsigned __int16 *v76; // r8
  __int16 v77; // r9
  BOOL v78; // eax
  unsigned __int64 v79; // r10
  char *v80; // rdx
  unsigned __int16 *v81; // r9
  __int16 v82; // r10
  __int64 v83; // r8
  unsigned __int64 v84; // rcx
  int v85; // eax
  char v86; // [rsp+41h] [rbp-3C7h] BYREF
  char v87; // [rsp+42h] [rbp-3C6h]
  char v88; // [rsp+43h] [rbp-3C5h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-3C4h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-3C0h]
  void *v91; // [rsp+50h] [rbp-3B8h]
  _OWORD *v92; // [rsp+58h] [rbp-3B0h]
  void *Src; // [rsp+60h] [rbp-3A8h]
  __int64 v94; // [rsp+68h] [rbp-3A0h] BYREF
  _DWORD *v95; // [rsp+70h] [rbp-398h] BYREF
  unsigned int v96; // [rsp+78h] [rbp-390h]
  __int64 v97; // [rsp+80h] [rbp-388h]
  __int64 v98; // [rsp+88h] [rbp-380h]
  char *v99; // [rsp+90h] [rbp-378h]
  unsigned __int16 *v100; // [rsp+98h] [rbp-370h]
  __int64 v101; // [rsp+A0h] [rbp-368h]
  unsigned __int16 *v102[32]; // [rsp+B0h] [rbp-358h] BYREF
  _QWORD v103[28]; // [rsp+1B0h] [rbp-258h] BYREF
  _QWORD v104[10]; // [rsp+290h] [rbp-178h] BYREF
  char P[224]; // [rsp+2E0h] [rbp-128h] BYREF

  v98 = (__int64)a4;
  v97 = a2;
  v101 = a3;
  Src = a5;
  v91 = a6;
  memset(v102, 0, 0x58uLL);
  v94 = 0LL;
  v92 = 0LL;
  NumberOfBytes = 224;
  memset(v104, 0, sizeof(v104));
  LODWORD(v95) = 80;
  v10 = 0LL;
  v11 = 0LL;
  v86 = 0;
  NumberOfBytes_4 = 0;
  v88 = 0;
  v87 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4892) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = P;
  v99 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(*(_QWORD *)(a2 + 232), &NumberOfBytes, P, &v86, &v94, (_DWORD *)(a1 + 448)) == -1073741789 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 'RFtN');
    v99 = PoolWithTag;
    LfsReadRestartArea(*(_QWORD *)(a2 + 232), &NumberOfBytes, PoolWithTag, &v86, &v94, (_DWORD *)(a1 + 448));
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v104, &v95);
  *(_QWORD *)(a2 + 1312) = v104[4];
  *(_QWORD *)(a2 + 1320) = v104[7];
  if ( v86 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
LABEL_24:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v86 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    v15 = v91;
    goto LABEL_27;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
    goto LABEL_24;
  }
  v13 = *(_DWORD *)PoolWithTag;
  if ( *(_DWORD *)PoolWithTag > 2u || !v13 && *((_DWORD *)PoolWithTag + 1) )
  {
    v15 = v91;
    *(_BYTE *)v91 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v94 = 0LL;
    goto LABEL_27;
  }
  v14 = *(_DWORD *)(a2 + 4892);
  if ( v13 != v14 )
  {
    memset(v103, 0, sizeof(v103));
    if ( v13 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1, (__int64)v103);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v103[26];
      NtfsLinkRestartTable(1u, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1u, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v14 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v103);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v103[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *(_DWORD *)PoolWithTag);
  }
  v15 = v91;
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_27:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1936) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1952) = 0LL;
  v16 = Src;
  *(_QWORD *)Src = *((_QWORD *)PoolWithTag + 1);
  if ( !*((_QWORD *)PoolWithTag + 1) )
  {
    *v16 = v94;
  }
  if ( *((_DWORD *)PoolWithTag + 15) )
  {
    restarted = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 5), (__int64)v102, &NumberOfBytes);
    Src = restarted;
    if ( (restarted[3] & 1) != 0 && *(_DWORD *)PoolWithTag < 2u )
    {
      *v15 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v94 = 0LL;
    }
    else
    {
      v18 = 48;
      if ( *(_DWORD *)PoolWithTag != 2 )
      {
        v18 = 40;
      }
      if ( *restarted < v18 )
      {
        *(_DWORD *)(a1 + 448) = 80;
        v98 = 0x28B001E04E6LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x28B001E04E6LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28B001E04E6LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E04E6u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967334LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v19 = NumberOfBytes;
      v20 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
      *(_QWORD *)(a2 + 1272) = v20;
      memmove(v20, Src, v19);
      *(_WORD *)(*(_QWORD *)(a2 + 1272) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
      NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 1064);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_4 = 1;
  v21 = 0LL;
  if ( *((_DWORD *)PoolWithTag + 14) )
  {
    v22 = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 4), (__int64)v102, &NumberOfBytes);
    v91 = v22;
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v87 = 1;
    v23 = *v22;
    if ( *(_DWORD *)PoolWithTag )
    {
      if ( (unsigned __int16)v23 < 0x28u )
      {
        *(_DWORD *)(a1 + 448) = 70;
        v102[14] = (unsigned __int16 *)0x117001E0588LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x117001E0588LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x117001E0588LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0588u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967496LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v31 = NumberOfBytes;
      v32 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
      *(_QWORD *)(a3 + 208) = v32;
      memmove(v32, v91, v31);
      *(_WORD *)(*(_QWORD *)(a3 + 208) + 10LL) = *(_WORD *)(*(_QWORD *)(a3 + 208) + 4LL);
      for ( i = NtfsGetFirstRestartTable(a3); i; i = NtfsGetNextRestartTable(a3, (__int64)i) )
      {
        v34 = i[3];
        if ( v34 )
        {
          v35 = (unsigned __int16 *)(8LL * (unsigned int)(v34 - 1));
          v102[15] = v35;
          if ( (unsigned __int64)v35 <= 0xFFFFFFFF )
          {
            v36 = (_DWORD)v35 + 40;
            if ( v36 >= 0x28 && **(unsigned __int16 **)(a3 + 208) >= v36 )
            {
              continue;
            }
          }
        }
        *(_DWORD *)(a1 + 448) = 70;
        v102[16] = (unsigned __int16 *)0x118001E05AELL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x118001E05AELL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x118001E05AELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E05AEu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967534LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v87 = 1;
    }
    else
    {
      memset(v103, 0, sizeof(v103));
      if ( (unsigned __int16)v23 < 0x2Cu )
      {
        *(_DWORD *)(a1 + 448) = 70;
        v102[30] = (unsigned __int16 *)0x115001E053FLL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x115001E053FLL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x115001E053FLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E053Fu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967423LL);
      }
      v103[26] = v91;
      if ( v23 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v87 = 0;
        NtfsInitializeRestartTable(*(unsigned __int16 *)v91 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v87 = 1;
      }
      for ( j = NtfsGetFirstRestartTable((__int64)v103); j; j = NtfsGetNextRestartTable((__int64)v103, (__int64)j) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, a3);
        v26 = *(unsigned __int16 **)(a3 + 208);
        if ( (v26[3] & 1) != 0 )
        {
          v27 = *v26 * (RestartTableIndex - 1) + 24LL;
        }
        else
        {
          v27 = RestartTableIndex;
        }
        v28 = (char *)v26 + v27;
        *(_OWORD *)v28 = *(_OWORD *)j;
        *((_QWORD *)v28 + 2) = *(_QWORD *)(j + 5);
        *((_QWORD *)v28 + 3) = *(_QWORD *)(j + 7);
        v29 = *((unsigned int *)v28 + 3);
        if ( (_DWORD)v29 )
        {
          v30 = (unsigned __int16 *)(8LL * (unsigned int)(v29 - 1));
          v102[12] = v30;
          if ( (unsigned __int64)v30 > 0xFFFFFFFF
            || (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < (unsigned int)v30 )
          {
            *(_DWORD *)(a1 + 448) = 70;
            v102[13] = (unsigned __int16 *)0xE8001E0573LL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE8001E0573LL, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0573LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0573u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967475LL);
          }
          memmove(v28 + 32, j + 9, 8 * v29);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
    v21 = 0LL;
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      v95 = 0LL;
      for ( k = NtfsGetFirstRestartTable(a3); k; k = NtfsGetNextRestartTable(a3, (__int64)k) )
      {
        NextRestartTable = k;
        v95 = k;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v95 = NextRestartTable;
          if ( !NextRestartTable )
          {
            break;
          }
          if ( NextRestartTable[1] == k[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)k + 2) )
          {
            v39 = *((_QWORD *)NextRestartTable + 3);
            if ( v39 < *((_QWORD *)k + 3) )
            {
              *((_QWORD *)k + 3) = v39;
            }
            v40 = *(unsigned __int16 **)(a3 + 208);
            v41 = (_DWORD)NextRestartTable - (_DWORD)v40;
            if ( (v40[3] & 1) != 0 )
            {
              v41 = (v41 - 24) / *v40 + 1;
            }
            NtfsFreeRestartTableIndex(a1, a3, v41);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4892) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v88 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( *((_DWORD *)PoolWithTag + 13) != (_DWORD)v21 )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v102, (_DWORD *)(a1 + 448));
      v42 = (int)v102[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v102,
              v102[9],
              (unsigned int)v102[8],
              HIDWORD(v102[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v102[17] = (unsigned __int16 *)0xE3001E0607LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE3001E0607LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E0607LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0607u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967623LL);
      }
      v44 = *(unsigned __int16 *)(v43 + 14);
      v45 = *(_WORD *)(v43 + 14);
      v46 = 8 * v44 - 8;
      if ( (unsigned __int16)v44 <= 1u )
      {
        v46 = 0;
      }
      v47 = v42 - v46 - 40;
      NumberOfBytes = v47;
      if ( (unsigned __int16)v44 <= 1u )
      {
        v48 = 0LL;
      }
      else
      {
        v48 = 8LL * v45 - 8;
      }
      Src = (void *)(v43 + v48 + 40);
      if ( *((_DWORD *)PoolWithTag + 13) > v47 )
      {
        *(_DWORD *)(a1 + 448) = 79;
        v102[18] = (unsigned __int16 *)0x289001E0611LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x289001E0611LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x289001E0611LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0611u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967633LL);
      }
      v49 = ExAllocatePoolWithTag((POOL_TYPE)528, v47, 'RFtN');
      *(_QWORD *)v98 = v49;
      memmove(v49, Src, v47);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
      v21 = 0LL;
    }
    if ( *((_DWORD *)PoolWithTag + 12) == (_DWORD)v21 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v88 = 1;
    }
    else
    {
      v91 = v21;
      v91 = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (__int64)v102, &NumberOfBytes);
      if ( *(unsigned __int16 *)v91 < (unsigned int)(*(_DWORD *)PoolWithTag != 0 ? 40 : 44) )
      {
        *(_DWORD *)(a1 + 448) = 78;
        v102[19] = (unsigned __int16 *)0x28A001E0642LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x28A001E0642LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28A001E0642LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0642u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967682LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v88 = 1;
      if ( *(_DWORD *)PoolWithTag )
      {
        v62 = NumberOfBytes;
        v63 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
        v92 = v63;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v63;
        v92 = 0LL;
        memmove(v63, v91, v62);
        *(_WORD *)(*(_QWORD *)(a2 + 1040) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1040) + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 832);
        FirstRestartTable = NtfsGetFirstRestartTable(v64);
        v66 = (__int64)FirstRestartTable;
        v91 = FirstRestartTable;
        v67 = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v68 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'RFtN');
          v92 = v68;
          *v68 = 0LL;
          v68[1] = 0LL;
          v68[2] = 0LL;
          v69 = *(_QWORD **)(a2 + 4936);
          if ( *v69 != a2 + 4928 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v68 = a2 + 4928;
          *((_QWORD *)v68 + 1) = v69;
          *v69 = v68;
          *(_QWORD *)(a2 + 4936) = v68;
          *((_QWORD *)v67 + 4) = v68;
          v92 = 0LL;
          v70 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v70[3] & 1) != 0 )
          {
            v71 = ((int)v66 - (int)v70 - 24) / (unsigned int)*v70 + 1;
          }
          else
          {
            v71 = v66 - *(_QWORD *)(a2 + 1040);
          }
          *(_DWORD *)(*((_QWORD *)v67 + 4) + 16LL) = v71;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v66);
          v66 = (__int64)FirstRestartTable;
          v67 = FirstRestartTable;
          v91 = FirstRestartTable;
        }
      }
      else
      {
        Src = 0LL;
        v50 = NumberOfBytes;
        v51 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 'RFtN');
        v92 = v51;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v51;
        v92 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4920) + 208LL), v91, v50);
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 10LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920)
                                                                                              + 208LL)
                                                                                  + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, *(_QWORD *)(a2 + 4920));
        v52 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4920));
        v53 = (__int64)v52;
        Src = v52;
        while ( v52 )
        {
          v54 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'RFtN');
          v92 = v54;
          *v54 = 0LL;
          v54[1] = 0LL;
          v54[2] = 0LL;
          v55 = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, a2 + 832);
          *(_DWORD *)(v53 + 4) = v55;
          v56 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v56[3] & 1) != 0 )
          {
            v57 = *v56 * (v55 - 1) + 24LL;
          }
          else
          {
            v57 = v55;
          }
          v58 = (char *)v56 + v57;
          v91 = v58;
          v59 = *(_QWORD **)(a2 + 4936);
          if ( *v59 != a2 + 4928 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v54 = a2 + 4928;
          *((_QWORD *)v54 + 1) = v59;
          *v59 = v54;
          *(_QWORD *)(a2 + 4936) = v54;
          *((_QWORD *)v58 + 4) = v54;
          v92 = 0LL;
          v60 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
          if ( (v60[3] & 1) != 0 )
          {
            v61 = ((int)v53 - (int)v60 - 24) / (unsigned int)*v60 + 1;
          }
          else
          {
            v61 = v53 - *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL);
          }
          *((_DWORD *)v54 + 4) = v61;
          *((_DWORD *)v58 + 1) = *(_DWORD *)(v53 + 40);
          *((_DWORD *)v58 + 2) = *(_DWORD *)(v53 + 28);
          *((_QWORD *)v58 + 2) = *(_QWORD *)(v53 + 8);
          *((_QWORD *)v58 + 3) = *(_QWORD *)(v53 + 16);
          v52 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4920), v53);
          v53 = (__int64)v52;
          Src = v52;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v102);
    }
  }
  if ( *(_DWORD *)(a2 + 4892) < 2u )
  {
    v72 = *((_DWORD *)PoolWithTag + 13);
    if ( v72 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL) )
      {
        *(_DWORD *)(a1 + 448) = 74;
        v102[20] = (unsigned __int16 *)0x283001E0701LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x283001E0701LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E0701LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0701u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967873LL);
      }
      v96 = *((_DWORD *)PoolWithTag + 13);
      v73 = *(unsigned __int16 **)v98;
      v100 = *(unsigned __int16 **)v98;
      if ( (unsigned int)Feature_3230301496__private_IsEnabledDeviceUsageNoInline() && v72 < 4 )
      {
        *(_DWORD *)(a1 + 448) = 79;
        v102[21] = (unsigned __int16 *)0x290001E0716LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x290001E0716LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x290001E0716LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0716u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967894LL);
      }
      while ( 1 )
      {
        v74 = *v73;
        if ( !(_WORD)v74 )
        {
          goto LABEL_150;
        }
        if ( v72 < 4 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[22] = (unsigned __int16 *)0x284001E0728LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x284001E0728LL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E0728LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0728u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967912LL);
        }
        v75 = v73[1] + 6;
        if ( v75 > v72 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[23] = (unsigned __int16 *)0x286001E0736LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x286001E0736LL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E0736LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0736u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967926LL);
        }
        v76 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
        v77 = v76[3] & 1;
        if ( v77 )
        {
          v78 = (unsigned __int16)v74 <= v76[1];
        }
        else
        {
          v78 = 0;
          if ( (unsigned __int16)v74 >= 0x18u )
          {
            v79 = *v76;
            if ( (unsigned int)v74 < (unsigned int)v79 * v76[1] + 24 && !((v74 - 24) % v79) )
            {
              v78 = 1;
            }
          }
        }
        if ( !v78 )
        {
          *(_DWORD *)(a1 + 448) = 73;
          v102[24] = (unsigned __int16 *)0xE9001E073DLL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE9001E073DLL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E073DLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E073Du);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967933LL);
        }
        if ( v77 )
        {
          v80 = (char *)v76 + *v76 * (*v73 - 1) + 24;
        }
        else
        {
          v80 = (char *)v76 + *v73;
        }
        if ( *(_DWORD *)v80 != -1 )
        {
          *(_DWORD *)(a1 + 448) = 74;
          v102[25] = (unsigned __int16 *)0xEA001E0746LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEA001E0746LL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0746LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0746u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967942LL);
        }
        if ( !*(_DWORD *)(a2 + 4892) )
        {
          break;
        }
LABEL_147:
        *(_WORD *)(*((_QWORD *)v80 + 4) + 32LL) = v73[1];
        *(_WORD *)(*((_QWORD *)v80 + 4) + 34LL) = *(_WORD *)(*((_QWORD *)v80 + 4) + 32LL);
        *(_QWORD *)(*((_QWORD *)v80 + 4) + 40LL) = v73 + 2;
        v72 -= v75;
        v96 = v72;
        v73 = (unsigned __int16 *)((char *)v73 + v75);
        v100 = v73;
        if ( (unsigned int)Feature_3230301496__private_IsEnabledDeviceUsageNoInline() && v72 < 4 )
        {
          *(_DWORD *)(a1 + 448) = 79;
          v102[28] = (unsigned __int16 *)0x291001E0772LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x291001E0772LL, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x291001E0772LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0772u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967986LL);
        }
      }
      v81 = *(unsigned __int16 **)(a2 + 1040);
      v82 = v81[3] & 1;
      v83 = *((unsigned int *)v80 + 1);
      if ( v82 )
      {
        if ( (_DWORD)v83 && (unsigned int)v83 <= v81[1] )
        {
LABEL_140:
          v85 = 1;
LABEL_142:
          if ( !v85 )
          {
            *(_DWORD *)(a1 + 448) = 73;
            v102[26] = (unsigned __int16 *)0xEB001E0753LL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEB001E0753LL, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0753LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0753u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967955LL);
          }
          if ( v82 )
          {
            v80 = (char *)v81 + (unsigned int)*v81 * ((_DWORD)v83 - 1) + 24;
          }
          else
          {
            v80 = (char *)v81 + v83;
          }
          if ( *(_DWORD *)v80 != -1 )
          {
            *(_DWORD *)(a1 + 448) = 74;
            v102[27] = (unsigned __int16 *)0xEC001E075DLL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEC001E075DLL, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E075DLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E075Du);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1967965LL);
          }
          goto LABEL_147;
        }
      }
      else if ( (unsigned int)v83 >= 0x18 )
      {
        v84 = *v81;
        if ( (unsigned int)v83 < (unsigned int)v84 * v81[1] + 24 && !((v83 - 24) % v84) )
        {
          goto LABEL_140;
        }
      }
      v85 = 0;
      goto LABEL_142;
    }
  }
LABEL_150:
  if ( PoolWithTag != P )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
