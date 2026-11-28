/*
 * XREFs of NtfsLookupRealAllocationInternal @ 0x140139710
 * Callers:
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     LookupLcns @ 0x1401391B0 (LookupLcns.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A00 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsLookupLcnWorker @ 0x140209660 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14023E400 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsPerformVerifyOperation @ 0x14028E148 (NtfsPerformVerifyOperation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1402AB770 (NtfsVerifyAndRevertUsaBlock.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x140010280 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0iiii_EtwWriteTransfer @ 0x14003109C (McTemplateU0iiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

__int64 NtfsLookupRealAllocationInternal(__int64 a1, __int64 a2, char a3, ...)
{
  __int64 v3; // r10
  __int64 v6; // r13
  __int64 *v7; // rdx
  ULONG *v8; // rcx
  bool v9; // al
  LONGLONG v10; // r14
  unsigned int v11; // ebx
  __int64 v12; // rax
  bool v13; // r15
  __int64 v14; // r12
  unsigned __int8 v15; // al
  unsigned __int8 v16; // cl
  LARGE_INTEGER v17; // rax
  __int64 v18; // rcx
  char v19; // r15
  __int64 v20; // rdx
  int v21; // r9d
  __int64 v22; // rbx
  char v23; // cl
  __int64 v24; // r13
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // al
  unsigned __int8 v29; // r8
  __int64 v30; // r10
  __int64 v31; // r13
  unsigned __int64 v32; // r9
  char *v33; // rdx
  __int64 v34; // r15
  unsigned int v35; // eax
  __int64 v36; // r12
  __int64 v37; // rbx
  char *v38; // rdx
  char *v39; // r13
  int v40; // r9d
  __int64 v41; // rax
  size_t v42; // r8
  unsigned __int8 *v43; // rbx
  bool v44; // sf
  LONGLONG v45; // rcx
  unsigned __int64 v46; // r9
  char v47; // al
  char v48; // r12
  __int64 v49; // rdx
  char v50; // al
  LONGLONG v51; // r12
  bool v52; // bl
  LONGLONG *v53; // r14
  int v54; // r9d
  struct _ERESOURCE *v55; // rcx
  __int64 v57; // [rsp+78h] [rbp-148h]
  __int64 v58; // [rsp+78h] [rbp-148h]
  PULONG v59; // [rsp+80h] [rbp-140h]
  char v60; // [rsp+98h] [rbp-128h]
  char v61; // [rsp+99h] [rbp-127h]
  char v62; // [rsp+9Bh] [rbp-125h]
  char v63; // [rsp+9Ch] [rbp-124h]
  char v64; // [rsp+A0h] [rbp-120h]
  __int64 v65; // [rsp+A8h] [rbp-118h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-110h]
  unsigned __int8 *v67; // [rsp+B8h] [rbp-108h]
  LONGLONG v68; // [rsp+C0h] [rbp-100h]
  LARGE_INTEGER Interval; // [rsp+C8h] [rbp-F8h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-F0h]
  LONGLONG v71; // [rsp+D8h] [rbp-E8h]
  __int64 v72; // [rsp+E0h] [rbp-E0h]
  __int64 v73; // [rsp+E8h] [rbp-D8h]
  __int64 v74; // [rsp+F0h] [rbp-D0h]
  __int64 v75; // [rsp+F8h] [rbp-C8h]
  __int64 v76; // [rsp+100h] [rbp-C0h]
  __int64 v77; // [rsp+108h] [rbp-B8h]
  __int64 v78; // [rsp+110h] [rbp-B0h]
  __int64 v79; // [rsp+118h] [rbp-A8h]
  LONGLONG v80; // [rsp+120h] [rbp-A0h]
  __int128 v81; // [rsp+128h] [rbp-98h] BYREF
  PVOID Bcb[2]; // [rsp+138h] [rbp-88h]
  __int128 v83; // [rsp+148h] [rbp-78h]
  __int128 v84; // [rsp+158h] [rbp-68h]
  __int128 v85; // [rsp+168h] [rbp-58h]
  __int64 v86; // [rsp+178h] [rbp-48h]
  unsigned __int8 v87; // [rsp+1C8h] [rbp+8h]
  __int64 v89; // [rsp+1E0h] [rbp+20h] BYREF
  va_list va; // [rsp+1E0h] [rbp+20h]
  LONGLONG *v91; // [rsp+1E8h] [rbp+28h]
  LONGLONG *v92; // [rsp+1F0h] [rbp+30h]
  __int64 v93; // [rsp+1F8h] [rbp+38h]
  PULONG v94; // [rsp+200h] [rbp+40h]
  va_list va1; // [rsp+208h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v89 = va_arg(va1, _QWORD);
  v91 = va_arg(va1, LONGLONG *);
  v92 = va_arg(va1, LONGLONG *);
  v93 = va_arg(va1, _QWORD);
  v94 = va_arg(va1, PULONG);
  v3 = v89;
  v81 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v78 = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL);
  v72 = v6;
  v60 = 0;
  v7 = (__int64 *)v93;
  v8 = v94;
  v9 = v93 || v94;
  v87 = v9;
  v64 = 0;
  v61 = 0;
  v68 = 0LL;
  v10 = 0LL;
  Interval.QuadPart = 0LL;
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 136);
  v13 = *(_BYTE *)(v12 + 28) == 13 && *(_BYTE *)(v12 + 29) == 1;
  v14 = a2 + 400;
  while ( 1 )
  {
    v15 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v3, v91, v92, 0LL, 0LL, v7, v8);
    v16 = v15;
    if ( v15
      || (a2 == *(_QWORD *)(v6 + 48) || a2 == *(_QWORD *)(v6 + 208))
      && (!v13 || (*(_DWORD *)(v6 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 136))
      || (*(_DWORD *)(v6 + 4) & 0x10) != 0 )
    {
      if ( v15 )
      {
        if ( *v91 == -1 )
          return 0;
      }
      else
      {
        *v92 = 0x7FFFFFFFFFFFFFFFLL - v89;
      }
      return v16;
    }
    if ( (*(_DWORD *)(a2 + 512) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v15, a2, 0) )
      goto LABEL_29;
    if ( v11 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x102BCu);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 184), 66236LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v17.QuadPart = -10000000LL;
      else
        v17.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v17.QuadPart = -100000LL;
    }
    Interval = v17;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v11;
    v3 = v89;
    v8 = v94;
    v7 = (__int64 *)v93;
  }
  v18 = a2;
  if ( *(_WORD *)a2 != 1794 )
    v18 = *(_QWORD *)(a2 + 184);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v18 + 104) + 64LL), 1u);
LABEL_29:
  v77 = 0x7FFFFFFFFFFFFFFFLL;
  v19 = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)va,
                           0,
                           0LL,
                           0,
                           (__int64)&v81)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    LOBYTE(v57) = 0;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66292, v21, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v57);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000102F4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x102F4u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66292LL);
  }
  v22 = v81;
  v66 = v81;
  v23 = *(_BYTE *)(v6 + 488);
  if ( (*(_DWORD *)(a2 + 200) & 0x200) != 0 )
  {
    v24 = *(_QWORD *)(a2 + 24);
    v62 = 0;
  }
  else
  {
    v24 = *(_QWORD *)(v81 + 40);
    v62 = 1;
  }
  v25 = v24 >> v23;
  v74 = v25;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v19 = 1;
    v60 = 1;
  }
  while ( 1 )
  {
    v70 = 0LL;
    v65 = 0LL;
    v67 = 0LL;
    v26 = *(_QWORD *)(v22 + 16);
    v76 = v26;
    if ( v26 < 0 || (v20 = *(_QWORD *)(v22 + 24), v80 = v20, v26 - 1 > v20) )
    {
      v27 = v89;
LABEL_150:
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
      {
        McTemplateU0iiii_EtwWriteTransfer(v26, v20, v27, v26, *(_QWORD *)(v22 + 24), v25);
      }
      LOBYTE(v57) = 0;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66376, v21, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v57);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC700010348LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10348u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66376LL);
    }
    v27 = v89;
    if ( v89 < v26 || v20 >= v25 && (v62 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
      goto LABEL_150;
    v78 = v20;
    v77 = v26;
    v28 = NtfsDefineNtfsMcbRange(v14, v26, v20, v19);
    v29 = v87;
    if ( !v28 )
    {
      v64 = 1;
      if ( v87 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10355u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66389LL);
      }
    }
    v30 = v66;
    v31 = *(_QWORD *)(v66 + 16);
    v73 = v31;
    v75 = v31;
    LODWORD(v32) = 0;
    v70 = 0LL;
    v33 = (char *)(v66 + *(unsigned __int16 *)(v66 + 32));
    v67 = (unsigned __int8 *)v33;
    v63 = 0;
    v34 = v89;
    while ( 1 )
    {
      v35 = (unsigned __int8)*v33;
      if ( !(_BYTE)v35 )
        break;
      v36 = v31;
      if ( v31 < 0 )
      {
        LOBYTE(v57) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66427, 0, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v57);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC80001037BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1037Bu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66427LL);
      }
      v37 = v35 >> 4;
      v38 = v33 + 1;
      v67 = (unsigned __int8 *)v38;
      v65 = 0LL;
      if ( (v35 & 0xF) - 1 > 7
        || (unsigned int)v37 > 8
        || (v32 = v30 + *(unsigned int *)(v30 + 4), (unsigned __int64)&v38[(v35 & 0xF) + 1 + v37] > v32)
        || (v39 = &v38[v35 & 0xF], *(v39 - 1) < 0) )
      {
        LOBYTE(v57) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66461, v32, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v57);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xC90001039DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1039Du);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66461LL);
      }
      memmove(&v65, v38, v35 & 0xF);
      v33 = v39;
      v67 = (unsigned __int8 *)v39;
      v31 = v65 + v73;
      v73 = v31;
      v75 = v31;
      v30 = v66;
      if ( v31 - 1 > *(_QWORD *)(v66 + 24) )
      {
        LOBYTE(v57) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66479, v40, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v57);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xCA000103AFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x103AFu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66479LL);
      }
      if ( (_DWORD)v37 )
      {
        v41 = 0LL;
        v65 = 0LL;
        v42 = (unsigned int)v37;
        v43 = (unsigned __int8 *)&v33[v37];
        if ( (*(v43 - 1) & 0x80u) != 0 )
          v41 = -1LL;
        v65 = v41;
        memmove(&v65, v33, v42);
        v33 = (char *)v43;
        v67 = v43;
        v44 = v65 + v70 < 0;
        v45 = v65 + v70;
        v70 += v65;
        v29 = v87;
        if ( !v44 )
        {
          v46 = v31 - v36;
          if ( !v87 )
          {
            if ( v36 > v34 || v31 <= v34 )
            {
              if ( v61 && v36 == v10 + v34 && v68 != -1 && v45 == v10 + v68 )
              {
                v10 += v46;
                v71 = v10;
              }
            }
            else
            {
              v68 = v34 + v45 - v36;
              v79 = v68;
              v10 = v31 - v34;
              v71 = v31 - v34;
              v61 = 1;
            }
          }
          if ( !v64 )
          {
            v47 = NtfsAddNtfsMcbEntry(a2 + 400, v36, v45, v46, v60, v87);
            v33 = (char *)v43;
            v29 = v87;
            if ( v47 )
              v63 = 1;
            else
              v64 = 1;
            v34 = v89;
          }
        }
        v30 = v66;
      }
      else
      {
        v29 = v87;
        if ( !v87 )
        {
          if ( v36 > v34 || v31 <= v34 )
          {
            if ( v61 && v68 == -1 && v36 == v10 + v34 )
            {
              v10 += v31 - v36;
              v71 = v10;
            }
          }
          else
          {
            v10 = v31 - v34;
            v71 = v31 - v34;
            v68 = -1LL;
            v79 = -1LL;
            v61 = 1;
          }
        }
      }
      LODWORD(v32) = 0;
    }
    v48 = v64;
    if ( !v64 && !v63 )
    {
      v48 = v64;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v76, -1LL, 1uLL, v60, v29) )
        v48 = 1;
      v64 = v48;
      v34 = v89;
    }
    if ( v34 < v31 )
      break;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) != 0 || a2 != *(_QWORD *)(v72 + 48) )
    {
      v19 = v60;
    }
    else
    {
      ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
      v19 = 0;
      v60 = 0;
    }
    v49 = *(_QWORD *)(a2 + 184);
    if ( *((_QWORD *)&v83 + 1) )
    {
      LODWORD(v59) = 0;
      v50 = NtfsLookupExternalAttribute(
              a1,
              v49,
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              0LL,
              0,
              0LL,
              (size_t)v59,
              (__int64)&v81);
    }
    else
    {
      v50 = NtfsLookupInFileRecord(a1, v49, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)&v81);
    }
    if ( !v50 )
    {
      v34 = v89;
      break;
    }
    v22 = v81;
    v66 = v81;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v72 + 48) )
    {
      ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
      v19 = 1;
      v60 = 1;
    }
    v14 = a2 + 400;
    v25 = v74;
  }
  if ( v60 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v60 = 0;
    v34 = v89;
  }
  if ( v61 )
  {
    v51 = v68;
    *v91 = v68;
    *v92 = v10;
    v52 = v51 != -1;
    v48 = v64;
  }
  else
  {
    v53 = v91;
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v34, v91, v92, 0LL, 0LL, (__int64 *)v93, v94) )
    {
      v52 = *v53 != -1;
    }
    else
    {
      v52 = 0;
      if ( v31 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v72 + 480)) >> *(_BYTE *)(v72 + 488) )
        v31 = 0x7FFFFFFFFFFFFFFFLL;
      v75 = v31;
      if ( v31 <= v89 && (a3 & 1) == 0 )
      {
        LOBYTE(v58) = 0;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66750, v54, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), v58);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xCB000104BELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x104BEu);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 66750LL);
      }
      *v92 = v31 - v89;
    }
  }
  if ( v48 && v76 != 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange(a2 + 400, v76, v80, 0, v60);
  if ( *(_WORD *)a2 == 1794 )
    v55 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v55 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v55);
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( *((_QWORD *)&v83 + 1) )
  {
    CcUnpinData(*((PVOID *)&v83 + 1));
    *((_QWORD *)&v83 + 1) = 0LL;
  }
  if ( *((_QWORD *)&v85 + 1) )
    CcUnpinData(*((PVOID *)&v85 + 1));
  return v52;
}
