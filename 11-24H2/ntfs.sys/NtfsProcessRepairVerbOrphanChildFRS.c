/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsReduceFRNArray
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeferRedirectFRNArray
 *     NtfsRepairDeleteChildFRS
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 */

__int64 __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // r13
  unsigned __int16 v9; // cx
  void *v10; // r15
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rbx
  __int64 v15; // r9
  signed __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rax
  __int64 Fcb; // rax
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned int i; // ecx
  unsigned int j; // eax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // r12
  __int64 v34; // rbx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r15
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v41; // r12
  __int64 v42; // rbx
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r15
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  unsigned int k; // ecx
  unsigned int m; // eax
  __int64 v50; // rcx
  int v51; // ecx
  char v52; // al
  PVOID v53; // rcx
  __int64 result; // rax
  char v55; // [rsp+98h] [rbp-178h]
  char v56; // [rsp+99h] [rbp-177h]
  char v57; // [rsp+9Ah] [rbp-176h]
  char v58; // [rsp+9Bh] [rbp-175h]
  char v59; // [rsp+9Ch] [rbp-174h]
  __int64 v60; // [rsp+A0h] [rbp-170h]
  unsigned int v61; // [rsp+A8h] [rbp-168h] BYREF
  unsigned int v62; // [rsp+ACh] [rbp-164h]
  unsigned int v63; // [rsp+B0h] [rbp-160h]
  int v64; // [rsp+B4h] [rbp-15Ch]
  __int64 v65; // [rsp+B8h] [rbp-158h] BYREF
  int v66; // [rsp+C0h] [rbp-150h] BYREF
  unsigned int v67; // [rsp+C4h] [rbp-14Ch]
  PVOID v68; // [rsp+C8h] [rbp-148h] BYREF
  PVOID v69; // [rsp+D0h] [rbp-140h] BYREF
  unsigned int v70; // [rsp+D8h] [rbp-138h]
  unsigned int v71; // [rsp+DCh] [rbp-134h]
  unsigned int v72; // [rsp+E0h] [rbp-130h] BYREF
  unsigned int v73; // [rsp+E4h] [rbp-12Ch]
  int v74[2]; // [rsp+F0h] [rbp-120h] BYREF
  _QWORD *v75; // [rsp+F8h] [rbp-118h]
  unsigned int v76; // [rsp+100h] [rbp-110h]
  PVOID v77; // [rsp+108h] [rbp-108h] BYREF
  _BYTE *v78; // [rsp+110h] [rbp-100h] BYREF
  __int64 v79; // [rsp+118h] [rbp-F8h]
  __int64 v80; // [rsp+120h] [rbp-F0h]
  unsigned __int64 v81; // [rsp+128h] [rbp-E8h]
  unsigned int *v82; // [rsp+130h] [rbp-E0h]
  _QWORD v83[12]; // [rsp+138h] [rbp-D8h] BYREF
  __int64 v86; // [rsp+1A0h] [rbp-70h]
  __int64 v87; // [rsp+1A8h] [rbp-68h]
  __int64 v88; // [rsp+1B0h] [rbp-60h]
  __int64 v89; // [rsp+1B8h] [rbp-58h]
  unsigned __int64 v90; // [rsp+1C0h] [rbp-50h]
  __int64 v91; // [rsp+1C8h] [rbp-48h]
  __int64 v92; // [rsp+1D0h] [rbp-40h]
  __int64 v93; // [rsp+220h] [rbp+10h] BYREF
  __int16 v94; // [rsp+230h] [rbp+20h] BYREF

  v89 = *(_QWORD *)(a2 + 96);
  v87 = v89;
  v6 = (unsigned int *)(v89 + 32);
  v82 = (unsigned int *)(v89 + 32);
  v67 = *(_DWORD *)(v89 + 32);
  v76 = v67;
  v7 = (_QWORD *)(v89 + 36);
  v75 = (_QWORD *)(v89 + 36);
  v8 = *(_QWORD *)(a1 + 96);
  v86 = v8;
  v88 = v8;
  v65 = 0LL;
  v59 = 0;
  v69 = 0LL;
  v78 = 0LL;
  v94 = 0;
  v66 = 0;
  *(_QWORD *)v74 = 0LL;
  v56 = 0;
  v57 = 0;
  v60 = 0LL;
  v55 = 0;
  v64 = 0;
  v68 = 0LL;
  v77 = 0LL;
  v58 = 0;
  memset(v83, 0, 0x58uLL);
  v9 = *(_WORD *)(v89 + 2) | 0x10;
  *(_WORD *)(v89 + 2) = v9;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018, L"%x%I64x%I64x%x%x", v67, *v7, v7[v67 - 1], v9, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E512Cu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3035436LL);
  }
  LOWORD(v10) = 0;
  v61 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v61 )
    {
      break;
    }
    v63 = v11 - 1;
    v12 = v7[v11 - 1];
    v65 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20810;
      v26 = (__int64)v7;
      goto LABEL_103;
    }
    v90 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8 + 492);
    v14 = v90;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0LL, 0);
    v59 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
    v17 = v14 == v16;
    if ( v14 >= v16 )
    {
      goto LABEL_96;
    }
    if ( WORD2(v65) != (_WORD)v10 )
    {
      v17 = v14 == v16;
LABEL_96:
      if ( v17 && WORD2(v65) != (_WORD)v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20851;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      v18 = *(_QWORD *)(a2 + 112) | 4LL;
      goto LABEL_100;
    }
    NtfsQueryMftRecord(a1, v8, (int *)&v65, v15, &v94, v74, &v66);
    if ( (v66 & 1) == 0 )
    {
      goto LABEL_12;
    }
    if ( (v66 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20888;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E519Du);
      }
      NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3035549LL);
    }
    if ( v94 != HIWORD(v65) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20906;
LABEL_16:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v18 = *(_QWORD *)(a2 + 112) | 2LL;
      goto LABEL_100;
    }
    Fcb = NtfsCreateFcb((_LIST_ENTRY *)a1, v8, 0LL, *(_QWORD *)v74);
    v20 = Fcb;
    v60 = Fcb;
    v56 = 1;
    v21 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL);
    if ( Fcb == v21 || Fcb == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 184LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20945;
      v25 = *(_QWORD *)(a3 + 96) | 0x20000LL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v21, 0);
      v59 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v20, 0LL, 4);
      v55 = 1;
      ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v56 = 0;
      v70 = 0;
      for ( i = 0; ; ++i )
      {
        v70 = i;
        if ( i >= 2 )
        {
          break;
        }
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == v60 )
        {
          v57 = 1;
          goto LABEL_25;
        }
      }
      v57 = 0;
LABEL_25:
      if ( a1 )
      {
        v71 = 0;
        for ( j = 0; ; ++j )
        {
          v71 = j;
          if ( j >= 2 )
          {
            break;
          }
          if ( *(_QWORD *)(a1 + 8LL * j + 40) == v60 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
          }
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v60 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v8, v74, 0LL, 34, 2, &v68, &v77);
      if ( (v64 & 2) != 0
        || (*(_DWORD *)(v60 + 4) & 1) != 0
        || (*((_BYTE *)v77 + 22) & 1) == 0
        || *((_QWORD *)v77 + 4)
        || HIWORD(v74[1]) != *((_WORD *)v77 + 8) )
      {
        goto LABEL_88;
      }
      *(_DWORD *)(v60 + 4) |= 0x400000u;
      NtfsPinMftRecord((_LIST_ENTRY *)a1, v8, (int *)&v65, 0, &v69, (PVOID *)&v78, 0LL);
      if ( (v78[22] & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21065;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_12:
        v18 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_100:
        *(_QWORD *)(a2 + 112) = v18;
LABEL_101:
        --*v6;
        goto LABEL_105;
      }
      if ( *((_WORD *)v78 + 8) != HIWORD(v65) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21087;
        goto LABEL_16;
      }
      v24 = *(_DWORD *)(v60 + 4);
      if ( (v24 & 0x20100) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21113;
        v26 = (__int64)v75;
LABEL_103:
        v25 = *(_QWORD *)(a3 + 96) | 0x40000LL;
        goto LABEL_104;
      }
      if ( (v24 & 4) == 0 )
      {
        memset(v83, 0, 0x58uLL);
        v27 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v60, v74, 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v83);
        v28 = 0LL;
        if ( v27 )
        {
          v29 = v83[0];
          v72 = 0;
          v81 = 0LL;
          v83[6] = v83[0];
          NtfsMapAttributeValue((_LIST_ENTRY *)a1, v60, (PVOID *)&v83[7], &v72, (PVOID *)&v83[5], (LARGE_INTEGER)v83);
          v31 = v83[7];
          v83[4] = v83[7];
          v83[8] = v83[7] + v72;
          if ( *(_BYTE *)(v29 + 8) )
          {
            v83[9] = v83[5];
            v83[5] = v83[2];
            goto LABEL_49;
          }
          v31 = v83[2];
          if ( v83[2] )
          {
            CcUnpinData((PVOID)v83[2]);
LABEL_49:
            v83[2] = 0LL;
          }
          if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline(v31, v30) )
          {
            v32 = v83[7];
            v33 = v83[8];
            if ( v83[7] >= v83[8] )
            {
              goto LABEL_152;
            }
            v91 = v83[8];
            v34 = v83[7];
            v79 = v83[7];
            v35 = v83[7];
            v36 = v83[7];
            v37 = v83[7];
            while ( v35 < v33 )
            {
              if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline(v36, v32) )
              {
                if ( (unsigned int)(v33 - v34) < 0x1A )
                {
                  goto LABEL_152;
                }
                v38 = *(unsigned __int16 *)(v34 + 4);
                if ( v38 != ((v38 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                  || (unsigned __int16)v38 < 0x1Au
                  || *(_BYTE *)(v34 + 7) != 26
                  || ((2LL * *(unsigned __int8 *)(v34 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v38 )
                {
                  goto LABEL_152;
                }
              }
              else
              {
                v39 = *(unsigned __int16 *)(v37 + 4);
                if ( (unsigned __int16)v39 < 0x1Au
                  || *(_BYTE *)(v34 + 7) != 26
                  || 2 * (unsigned __int64)*(unsigned __int8 *)(v34 + 6) + 26 > v39 )
                {
                  goto LABEL_152;
                }
              }
              v34 += *(unsigned __int16 *)(v34 + 4);
              v37 = v34;
              v35 = v34;
              v79 = v34;
              v36 = v34;
              v32 = v83[7];
            }
            if ( v36 != v33 )
            {
LABEL_152:
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E52D7u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, 0LL, 3035863LL);
            }
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_1103601978__private_IsEnabledDeviceUsageNoInline();
            v32 = v83[7];
            if ( IsEnabledDeviceUsageNoInline )
            {
              v41 = v83[8];
              v92 = v83[8];
              v42 = v83[7];
              v80 = v83[7];
              v43 = v83[7];
              v44 = v83[7];
              v45 = v83[7];
              while ( v43 < v41 )
              {
                if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline(v44, v32) )
                {
                  if ( (unsigned int)(v41 - v42) < 0x1A )
                  {
                    goto LABEL_155;
                  }
                  v46 = *(unsigned __int16 *)(v42 + 4);
                  if ( v46 != ((v46 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                    || (unsigned __int16)v46 < 0x1Au
                    || *(_BYTE *)(v42 + 7) != 26
                    || ((2LL * *(unsigned __int8 *)(v42 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v46 )
                  {
                    goto LABEL_155;
                  }
                }
                else
                {
                  v47 = *(unsigned __int16 *)(v45 + 4);
                  if ( (unsigned __int16)v47 < 0x1Au
                    || *(_BYTE *)(v42 + 7) != 26
                    || 2 * (unsigned __int64)*(unsigned __int8 *)(v42 + 6) + 26 > v47 )
                  {
                    goto LABEL_155;
                  }
                }
                v42 += *(unsigned __int16 *)(v42 + 4);
                v45 = v42;
                v43 = v42;
                v80 = v42;
                v44 = v42;
                v32 = v83[7];
              }
              if ( v44 != v41 )
              {
LABEL_155:
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E52DEu);
                }
                NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, 0LL, 3035870LL);
              }
            }
          }
          v81 = v32;
          do
          {
            if ( v65 == *(_QWORD *)(v32 + 16) )
            {
              *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x40040uLL;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E52F6u);
              }
              NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3035894LL);
            }
            v28 = *(unsigned __int16 *)(v32 + 4);
            if ( !(_WORD)v28 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E52FBu);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, 0LL, 3035899LL);
            }
            v32 += v28;
            v81 = v32;
          }
          while ( v32 < v83[8] );
          v8 = v86;
          v6 = v82;
        }
        NtfsCleanupAttributeContext(v28, v83);
        v58 = 0;
LABEL_88:
        if ( v68 )
        {
          CcUnpinData(v68);
          v68 = 0LL;
        }
        if ( v69 )
        {
          CcUnpinData(v69);
          v69 = 0LL;
        }
        NtfsRepairDeleteChildFRS(a1, &v65, a3);
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_101;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21132;
      v25 = *(_QWORD *)(a3 + 96) | 0x10000LL;
    }
    v26 = (__int64)v75;
LABEL_104:
    *(_QWORD *)(a3 + 96) = v25;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v26, v63, &v61);
LABEL_105:
    v10 = (void *)v60;
    if ( v60 )
    {
      if ( v56 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v60 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v60 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v60 + 96) + 656LL, 0LL);
        v10 = 0LL;
        v56 = 0;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v55 )
      {
        if ( v57 )
        {
          v73 = 0;
          for ( k = 0; ; ++k )
          {
            v73 = k;
            if ( k >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8LL * k + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
          }
          v62 = 0;
          for ( m = 0; ; ++m )
          {
            v62 = m;
            if ( m >= 2 )
            {
              break;
            }
            v50 = *(_QWORD *)(a1 + 8LL * m + 40);
            if ( !v50 || v50 == v60 )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = v60;
              break;
            }
          }
          v57 = 0;
        }
        v51 = *(_DWORD *)(v60 + 8);
        if ( !v51 || v51 == 6 )
        {
          if ( *(_WORD *)(v60 + 12) )
          {
            v10 = 0LL;
          }
          else
          {
            NtfsReleaseFcbWithPaging(a1, v60);
            v10 = 0LL;
            v55 = 0;
          }
        }
      }
      if ( v55 && (v64 & 1) == 0 )
      {
        if ( *(_DWORD *)(v60 + 24) )
        {
          v10 = 0LL;
        }
        else
        {
          LOBYTE(v93) = 0;
          NtfsTeardownStructures(a1, v60, 0LL, 1, (char *)&v93);
          v52 = v55;
          v10 = 0LL;
          if ( (_BYTE)v93 )
          {
            v52 = 0;
          }
          v55 = v52;
        }
      }
      if ( v55 )
      {
        NtfsReleaseFcbWithPaging(a1, v60);
        v55 = 0;
      }
    }
    if ( v68 )
    {
      CcUnpinData(v68);
      v68 = v10;
    }
    v53 = v69;
    if ( v69 )
    {
      CcUnpinData(v69);
      v69 = v10;
    }
    if ( v58 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext((__int64)v53, v83);
      v58 = (char)v10;
    }
    if ( v59 != (_BYTE)v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
      v59 = (char)v10;
    }
    v7 = v75;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v89, (__int64)v7, v67, v11);
    return NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  else
  {
    result = v67;
    *v6 = v67;
  }
  return result;
}
