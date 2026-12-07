/*
 * XREFs of NtfsLookupRealAllocationInternal
 * Callers:
 *     LookupLcns
 *     NtfsLookupAllocation
 *     NtfsLookupLcnWorker
 *     NtfsMountVolume
 *     NtfsPerformVerifyOperation
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsQueryFileLayoutWorker
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsVerifyAndRevertUsaBlock
 * Callees:
 *     McTemplateU0iiii_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireResourceShared
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int16 v3; // r15
  __int64 v4; // r10
  __int64 v7; // r13
  __int64 *v8; // rdx
  ULONG *v9; // rcx
  bool v10; // al
  LONGLONG v11; // r14
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // r12
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl
  LARGE_INTEGER v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rbx
  char v22; // cl
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // r8
  char v26; // al
  unsigned __int8 v27; // r8
  __int64 v28; // r10
  unsigned __int64 v29; // r9
  unsigned __int8 *v30; // rdx
  __int64 v31; // r15
  unsigned int v32; // eax
  __int64 v33; // r12
  __int64 v34; // rbx
  unsigned __int8 *v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rax
  size_t v38; // r8
  unsigned __int8 *v39; // rbx
  bool v40; // sf
  LONGLONG v41; // rcx
  unsigned __int64 v42; // r9
  char v43; // al
  char v44; // r12
  __int64 v45; // rdx
  char v46; // al
  LONGLONG v47; // r12
  unsigned __int8 v48; // bl
  LONGLONG *v49; // r14
  __int64 v50; // r9
  _ERESOURCE *v51; // rcx
  char v53; // [rsp+78h] [rbp-148h]
  PULONG v54; // [rsp+80h] [rbp-140h]
  char v55; // [rsp+98h] [rbp-128h]
  char v56; // [rsp+99h] [rbp-127h]
  char v57; // [rsp+9Bh] [rbp-125h]
  char v58; // [rsp+9Ch] [rbp-124h]
  char v59; // [rsp+A0h] [rbp-120h]
  __int64 v60; // [rsp+A8h] [rbp-118h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-110h]
  unsigned __int8 *v62; // [rsp+B8h] [rbp-108h]
  LONGLONG v63; // [rsp+C0h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+C8h] [rbp-F8h] BYREF
  __int64 v65; // [rsp+D0h] [rbp-F0h]
  LONGLONG v66; // [rsp+D8h] [rbp-E8h]
  __int64 v67; // [rsp+E0h] [rbp-E0h]
  __int64 v68; // [rsp+E8h] [rbp-D8h]
  __int64 v69; // [rsp+F0h] [rbp-D0h]
  __int64 v70; // [rsp+F8h] [rbp-C8h]
  __int64 v71; // [rsp+100h] [rbp-C0h]
  __int64 v72; // [rsp+108h] [rbp-B8h]
  __int64 v73; // [rsp+110h] [rbp-B0h]
  __int64 v74; // [rsp+118h] [rbp-A8h]
  LONGLONG v75; // [rsp+120h] [rbp-A0h]
  __int128 v76; // [rsp+128h] [rbp-98h] BYREF
  PVOID Bcb[2]; // [rsp+138h] [rbp-88h]
  __int128 v78; // [rsp+148h] [rbp-78h]
  __int128 v79; // [rsp+158h] [rbp-68h]
  __int128 v80; // [rsp+168h] [rbp-58h]
  __int64 v81; // [rsp+178h] [rbp-48h]
  unsigned __int8 v82; // [rsp+1C8h] [rbp+8h]
  __int64 v84; // [rsp+1E0h] [rbp+20h] BYREF
  va_list va; // [rsp+1E0h] [rbp+20h]
  LONGLONG *v86; // [rsp+1E8h] [rbp+28h]
  LONGLONG *v87; // [rsp+1F0h] [rbp+30h]
  __int64 v88; // [rsp+1F8h] [rbp+38h]
  PULONG v89; // [rsp+200h] [rbp+40h]
  va_list va1; // [rsp+208h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v84 = va_arg(va1, _QWORD);
  v86 = va_arg(va1, LONGLONG *);
  v87 = va_arg(va1, LONGLONG *);
  v88 = va_arg(va1, _QWORD);
  v89 = va_arg(va1, PULONG);
  v4 = v84;
  v76 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v73 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v67 = v7;
  v55 = 0;
  v8 = (__int64 *)v88;
  v9 = v89;
  v10 = v88 || v89;
  v82 = v10;
  v59 = 0;
  v56 = 0;
  v63 = 0LL;
  v11 = 0LL;
  Interval.QuadPart = 0LL;
  v12 = 0;
  v13 = *(_QWORD *)(a1 + 136);
  LOBYTE(v3) = *(_BYTE *)(v13 + 28) == 13 && *(_BYTE *)(v13 + 29) == 1;
  v14 = a2 + 400;
  while ( 1 )
  {
    v15 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v4, v86, v87, 0LL, 0LL, v8, v9);
    v16 = v15;
    if ( v15
      || (a2 == *(_QWORD *)(v7 + 48) || a2 == *(_QWORD *)(v7 + 208))
      && (!(_BYTE)v3 || (*(_DWORD *)(v7 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v7 + 4) & 0x10) != 0 )
    {
      if ( v15 )
      {
        if ( *v86 == -1 )
        {
          return 0;
        }
      }
      else
      {
        *v87 = 0x7FFFFFFFFFFFFFFFLL - v84;
      }
      return v16;
    }
    if ( (*(_DWORD *)(a2 + 512) & 0x400000) == 0 )
    {
      break;
    }
    if ( NtfsAcquireResourceShared(v15, a2, 0) )
    {
      goto LABEL_29;
    }
    if ( v12 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x102BCu);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 184), 66236LL);
      goto LABEL_131;
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
      {
        v17.QuadPart = -10000000LL;
      }
      else
      {
        v17.QuadPart = 2 * Interval.QuadPart;
      }
    }
    else
    {
      v17.QuadPart = -100000LL;
    }
    Interval = v17;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v12;
    v4 = v84;
    v9 = v89;
    v8 = (__int64 *)v88;
  }
  v18 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v18 = *(_QWORD *)(a2 + 184);
  }
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 104) + 64LL), 1u);
LABEL_29:
  v72 = 0x7FFFFFFFFFFFFFFFLL;
  v3 = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)va,
                           0,
                           0LL,
                           0,
                           (__int64)&v76)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
LABEL_131:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      v3 + 2,
      0xA9000102F4LL,
      v20,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      v3);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000102F4LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x102F4u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66292LL);
LABEL_134:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x10355u);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66389LL);
LABEL_137:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xC80001037BLL,
      v29,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC80001037BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1037Bu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66427LL);
LABEL_140:
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xCA000103AFLL,
      v36,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xCA000103AFLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x103AFu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66479LL);
LABEL_143:
    v48 = -99;
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xC90001039DLL,
      v29,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC90001039DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1039Du);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66461LL);
    goto LABEL_146;
  }
  v21 = v76;
  v61 = v76;
  v22 = *(_BYTE *)(v7 + 488);
  if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
  {
    v23 = *(_QWORD *)(a2 + 24);
    v57 = 0;
  }
  else
  {
    v23 = *(_QWORD *)(v76 + 40);
    v57 = 1;
  }
  v7 = v23 >> v22;
  v69 = v7;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
    LOBYTE(v3) = 1;
    v55 = 1;
  }
  while ( 1 )
  {
    v65 = 0LL;
    v60 = 0LL;
    v62 = 0LL;
    v24 = *(_QWORD *)(v21 + 16);
    v71 = v24;
    if ( v24 < 0 )
    {
      goto LABEL_149;
    }
    v19 = *(_QWORD *)(v21 + 24);
    v75 = v19;
    if ( v24 - 1 > v19 )
    {
      goto LABEL_149;
    }
    v25 = v84;
    if ( v84 < v24 || v19 >= v7 && (v57 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
    {
      goto LABEL_150;
    }
    v73 = v19;
    v72 = v24;
    v26 = NtfsDefineNtfsMcbRange(v14, v24, v19, v3);
    v27 = v82;
    if ( !v26 )
    {
      v59 = 1;
      if ( v82 )
      {
        goto LABEL_134;
      }
    }
    v28 = v61;
    v7 = *(_QWORD *)(v61 + 16);
    v68 = v7;
    v70 = v7;
    v29 = 0LL;
    v65 = 0LL;
    v30 = (unsigned __int8 *)(v61 + *(unsigned __int16 *)(v61 + 32));
    v62 = v30;
    v58 = 0;
    v31 = v84;
    while ( 1 )
    {
      v32 = *v30;
      if ( !(_BYTE)v32 )
      {
        break;
      }
      v33 = v7;
      if ( v7 < 0 )
      {
        goto LABEL_137;
      }
      v34 = v32 >> 4;
      v35 = v30 + 1;
      v62 = v35;
      v60 = 0LL;
      if ( (v32 & 0xF) - 1 > 7 )
      {
        goto LABEL_143;
      }
      if ( (unsigned int)v34 > 8 )
      {
        goto LABEL_143;
      }
      v29 = v28 + *(unsigned int *)(v28 + 4);
      if ( (unsigned __int64)&v35[(v32 & 0xF) + 1 + v34] > v29 )
      {
        goto LABEL_143;
      }
      v7 = (__int64)&v35[v32 & 0xF];
      if ( *(char *)(v7 - 1) < 0 )
      {
        goto LABEL_143;
      }
      memmove(&v60, v35, v32 & 0xF);
      v30 = (unsigned __int8 *)v7;
      v62 = (unsigned __int8 *)v7;
      v7 = v60 + v68;
      v68 = v7;
      v70 = v7;
      v28 = v61;
      if ( v7 - 1 > *(_QWORD *)(v61 + 24) )
      {
        goto LABEL_140;
      }
      if ( (_DWORD)v34 )
      {
        v37 = 0LL;
        v60 = 0LL;
        v38 = (unsigned int)v34;
        v39 = &v30[v34];
        if ( (*(v39 - 1) & 0x80u) != 0 )
        {
          v37 = -1LL;
        }
        v60 = v37;
        memmove(&v60, v30, v38);
        v30 = v39;
        v62 = v39;
        v40 = v60 + v65 < 0;
        v41 = v60 + v65;
        v65 += v60;
        v27 = v82;
        if ( !v40 )
        {
          v42 = v7 - v33;
          if ( !v82 )
          {
            if ( v33 > v31 || v7 <= v31 )
            {
              if ( v56 && v33 == v11 + v31 && v63 != -1 && v41 == v11 + v63 )
              {
                v11 += v42;
                v66 = v11;
              }
            }
            else
            {
              v63 = v31 + v41 - v33;
              v74 = v63;
              v11 = v7 - v31;
              v66 = v7 - v31;
              v56 = 1;
            }
          }
          if ( !v59 )
          {
            v43 = NtfsAddNtfsMcbEntry(a2 + 400, v33, v41, v42, v55, v82);
            v30 = v39;
            v27 = v82;
            if ( v43 )
            {
              v58 = 1;
            }
            else
            {
              v59 = 1;
            }
            v31 = v84;
          }
        }
        v28 = v61;
      }
      else
      {
        v27 = v82;
        if ( !v82 )
        {
          if ( v33 > v31 || v7 <= v31 )
          {
            if ( v56 && v63 == -1 && v33 == v11 + v31 )
            {
              v11 += v7 - v33;
              v66 = v11;
            }
          }
          else
          {
            v11 = v7 - v31;
            v66 = v7 - v31;
            v63 = -1LL;
            v74 = -1LL;
            v56 = 1;
          }
        }
      }
      v29 = 0LL;
    }
    v44 = v59;
    if ( !v59 && !v58 )
    {
      v44 = v59;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v71, -1LL, 1uLL, v55, v27) )
      {
        v44 = 1;
      }
      v59 = v44;
      v31 = v84;
    }
    if ( v31 < v7 )
    {
      goto LABEL_99;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) != 0 || a2 != *(_QWORD *)(v67 + 48) )
    {
      LOBYTE(v3) = v55;
    }
    else
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
      LOBYTE(v3) = 0;
      v55 = 0;
    }
    v45 = *(_QWORD *)(a2 + 184);
    if ( *((_QWORD *)&v78 + 1) )
    {
      LODWORD(v54) = 0;
      v46 = NtfsLookupExternalAttribute(
              (_LIST_ENTRY *)a1,
              v45,
              *(_DWORD *)(a2 + 256),
              a2 + 264,
              0LL,
              0,
              0LL,
              (size_t)v54,
              (__int64)&v76);
    }
    else
    {
      v46 = NtfsLookupInFileRecord(a1, v45, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)&v76);
    }
    if ( !v46 )
    {
      break;
    }
    v21 = v76;
    v61 = v76;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v67 + 48) )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
      LOBYTE(v3) = 1;
      v55 = 1;
    }
    v14 = a2 + 400;
    v7 = v69;
  }
  v31 = v84;
LABEL_99:
  if ( v55 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v55 = 0;
    v31 = v84;
  }
  if ( !v56 )
  {
    v49 = v86;
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v31, v86, v87, 0LL, 0LL, (__int64 *)v88, v89) )
    {
      v48 = *v49 != -1;
      goto LABEL_110;
    }
    v48 = 0;
    if ( v7 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v67 + 480)) >> *(_BYTE *)(v67 + 488) )
    {
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v70 = v7;
    if ( v7 > v84 || (a3 & 1) != 0 )
    {
      *v87 = v7 - v84;
      goto LABEL_110;
    }
LABEL_146:
    v53 = v48;
    v21 = 0xCB000104BELL;
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xCB000104BELL,
      v50,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      v53);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xCB000104BELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x104BEu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66750LL);
LABEL_149:
    v25 = v84;
LABEL_150:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
    {
      McTemplateU0iiii_EtwWriteTransfer(v24, v19, v25, v24, *(_QWORD *)(v21 + 24), v7);
    }
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xC700010348LL,
      v20,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC700010348LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x10348u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66376LL);
    __debugbreak();
    JUMPOUT(0x14013A57ALL);
  }
  v47 = v63;
  *v86 = v63;
  *v87 = v11;
  v48 = v47 != -1;
  v44 = v59;
LABEL_110:
  if ( v44 && v71 != 0x7FFFFFFFFFFFFFFFLL )
  {
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v71, v75, 0, v55);
  }
  if ( *(_WORD *)a2 == 1794 )
  {
    v51 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  }
  else
  {
    v51 = *(_ERESOURCE **)(a2 + 8);
  }
  ExReleaseResourceLite(v51);
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( *((_QWORD *)&v78 + 1) )
  {
    CcUnpinData(*((PVOID *)&v78 + 1));
    *((_QWORD *)&v78 + 1) = 0LL;
  }
  if ( *((_QWORD *)&v80 + 1) )
  {
    CcUnpinData(*((PVOID *)&v80 + 1));
  }
  return v48;
}
