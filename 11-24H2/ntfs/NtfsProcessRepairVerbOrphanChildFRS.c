/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0
 * Callers:
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14001BD80 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8 (Feature_1103601978__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsRepairDeleteChildFRS @ 0x140042BB4 (NtfsRepairDeleteChildFRS.c)
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x1400439CC (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400BAF40 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsReduceFRNArray @ 0x1400BCB78 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1400BCE0C (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsQueryMftRecord @ 0x140156C90 (NtfsQueryMftRecord.c)
 *     NtfsReadMftRecord @ 0x140156D70 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x14020A0F8 (NtfsPinMftRecord.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x14029CDFC (NtfsRepairRedirect.c)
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
  int v15; // r9d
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
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r12
  __int64 v32; // rbx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r15
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v39; // r12
  __int64 v40; // rbx
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r15
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  unsigned int k; // ecx
  unsigned int m; // eax
  __int64 v48; // rcx
  int v49; // ecx
  char v50; // al
  PVOID v51; // rcx
  __int64 result; // rax
  int v53; // [rsp+68h] [rbp-1A8h]
  char v54; // [rsp+98h] [rbp-178h]
  char v55; // [rsp+99h] [rbp-177h]
  char v56; // [rsp+9Ah] [rbp-176h]
  char v57; // [rsp+9Bh] [rbp-175h]
  char v58; // [rsp+9Ch] [rbp-174h]
  __int64 v59; // [rsp+A0h] [rbp-170h]
  unsigned int v60; // [rsp+A8h] [rbp-168h] BYREF
  unsigned int v61; // [rsp+ACh] [rbp-164h]
  unsigned int v62; // [rsp+B0h] [rbp-160h]
  int v63; // [rsp+B4h] [rbp-15Ch] BYREF
  __int64 v64; // [rsp+B8h] [rbp-158h] BYREF
  int v65; // [rsp+C0h] [rbp-150h] BYREF
  unsigned int v66; // [rsp+C4h] [rbp-14Ch]
  PVOID v67; // [rsp+C8h] [rbp-148h] BYREF
  PVOID v68; // [rsp+D0h] [rbp-140h] BYREF
  unsigned int v69; // [rsp+D8h] [rbp-138h]
  unsigned int v70; // [rsp+DCh] [rbp-134h]
  unsigned int v71; // [rsp+E0h] [rbp-130h] BYREF
  unsigned int v72; // [rsp+E4h] [rbp-12Ch]
  int v73[2]; // [rsp+F0h] [rbp-120h] BYREF
  _QWORD *v74; // [rsp+F8h] [rbp-118h]
  unsigned int v75; // [rsp+100h] [rbp-110h]
  PVOID v76; // [rsp+108h] [rbp-108h] BYREF
  __int64 v77; // [rsp+110h] [rbp-100h] BYREF
  __int64 v78; // [rsp+118h] [rbp-F8h]
  __int64 v79; // [rsp+120h] [rbp-F0h]
  unsigned __int64 v80; // [rsp+128h] [rbp-E8h]
  unsigned int *v81; // [rsp+130h] [rbp-E0h]
  _QWORD v82[12]; // [rsp+138h] [rbp-D8h] BYREF
  __int64 v85; // [rsp+1A0h] [rbp-70h]
  __int64 v86; // [rsp+1A8h] [rbp-68h]
  __int64 v87; // [rsp+1B0h] [rbp-60h]
  __int64 v88; // [rsp+1B8h] [rbp-58h]
  unsigned __int64 v89; // [rsp+1C0h] [rbp-50h]
  __int64 v90; // [rsp+1C8h] [rbp-48h]
  __int64 v91; // [rsp+1D0h] [rbp-40h]
  __int64 v92; // [rsp+220h] [rbp+10h] BYREF
  __int16 v93; // [rsp+230h] [rbp+20h] BYREF

  v88 = *(_QWORD *)(a2 + 96);
  v86 = v88;
  v6 = (unsigned int *)(v88 + 32);
  v81 = (unsigned int *)(v88 + 32);
  v66 = *(_DWORD *)(v88 + 32);
  v75 = v66;
  v7 = (_QWORD *)(v88 + 36);
  v74 = (_QWORD *)(v88 + 36);
  v8 = *(_QWORD *)(a1 + 96);
  v85 = v8;
  v87 = v8;
  v64 = 0LL;
  v58 = 0;
  v68 = 0LL;
  v77 = 0LL;
  v93 = 0;
  v65 = 0;
  *(_QWORD *)v73 = 0LL;
  v55 = 0;
  v56 = 0;
  v59 = 0LL;
  v54 = 0;
  v63 = 0;
  v67 = 0LL;
  v76 = 0LL;
  v57 = 0;
  memset(v82, 0, 0x58uLL);
  v9 = *(_WORD *)(v88 + 2) | 0x10;
  *(_WORD *)(v88 + 2) = v9;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v66, *v7, v7[v66 - 1], v9, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E512Cu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035436LL);
  }
  LOWORD(v10) = 0;
  v60 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v60 )
      break;
    v62 = v11 - 1;
    v12 = v7[v11 - 1];
    v64 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20810;
      v26 = (__int64)v7;
      goto LABEL_103;
    }
    v89 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8 + 492);
    v14 = v89;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0LL, 0);
    v58 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
    v17 = v14 == v16;
    if ( v14 >= v16 )
      goto LABEL_96;
    if ( WORD2(v64) != (_WORD)v10 )
    {
      v17 = v14 == v16;
LABEL_96:
      if ( v17 && WORD2(v64) != (_WORD)v10 )
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20851;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      v18 = *(_QWORD *)(a2 + 112) | 4LL;
      goto LABEL_100;
    }
    NtfsQueryMftRecord(a1, v8, (unsigned int)&v64, v15, (__int64)&v93, (__int64)v73, (__int64)&v65);
    if ( (v65 & 1) == 0 )
      goto LABEL_12;
    if ( (v65 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20888;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E519Du);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035549LL);
    }
    if ( v93 != HIWORD(v64) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20906;
LABEL_16:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      v18 = *(_QWORD *)(a2 + 112) | 2LL;
      goto LABEL_100;
    }
    Fcb = NtfsCreateFcb(a1, v8, 0, v73[0], 34, (__int64)&v63);
    v20 = Fcb;
    v59 = Fcb;
    v55 = 1;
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
      v58 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v20, 0LL, 4);
      v54 = 1;
      ExAcquirePushLockSharedEx(v8 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v55 = 0;
      v69 = 0;
      for ( i = 0; ; ++i )
      {
        v69 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == v59 )
        {
          v56 = 1;
          goto LABEL_25;
        }
      }
      v56 = 0;
LABEL_25:
      if ( a1 )
      {
        v70 = 0;
        for ( j = 0; ; ++j )
        {
          v70 = j;
          if ( j >= 2 )
            break;
          if ( *(_QWORD *)(a1 + 8LL * j + 40) == v59 )
            *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v59 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v8, (int)v73, 0, v53, 2, &v67, &v76);
      if ( (v63 & 2) != 0
        || (*(_DWORD *)(v59 + 4) & 1) != 0
        || (*((_BYTE *)v76 + 22) & 1) == 0
        || *((_QWORD *)v76 + 4)
        || HIWORD(v73[1]) != *((_WORD *)v76 + 8) )
      {
        goto LABEL_88;
      }
      *(_DWORD *)(v59 + 4) |= 0x400000u;
      NtfsPinMftRecord(a1, v8, (unsigned int)&v64, 0, (__int64)&v68, (__int64)&v77, 0LL);
      if ( (*(_BYTE *)(v77 + 22) & 1) == 0 )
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
      if ( *(_WORD *)(v77 + 16) != HIWORD(v64) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21087;
        goto LABEL_16;
      }
      v24 = *(_DWORD *)(v59 + 4);
      if ( (v24 & 0x20100) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21113;
        v26 = (__int64)v74;
LABEL_103:
        v25 = *(_QWORD *)(a3 + 96) | 0x40000LL;
        goto LABEL_104;
      }
      if ( (v24 & 4) == 0 )
      {
        memset(v82, 0, 0x58uLL);
        v27 = NtfsLookupInFileRecord(a1, v59, 0LL, 0LL, 0, 0LL, 0, (__int64)v82);
        v28 = 0LL;
        if ( v27 )
        {
          v29 = v82[0];
          v71 = 0;
          v80 = 0LL;
          v82[6] = v82[0];
          NtfsMapAttributeValue(a1, v59, &v82[7], &v71, &v82[5], v82);
          v82[4] = v82[7];
          v82[8] = v82[7] + v71;
          if ( *(_BYTE *)(v29 + 8) )
          {
            v82[9] = v82[5];
            v82[5] = v82[2];
            goto LABEL_49;
          }
          if ( v82[2] )
          {
            CcUnpinData((PVOID)v82[2]);
LABEL_49:
            v82[2] = 0LL;
          }
          if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
          {
            v30 = v82[7];
            v31 = v82[8];
            if ( v82[7] >= v82[8] )
              goto LABEL_152;
            v90 = v82[8];
            v32 = v82[7];
            v78 = v82[7];
            v33 = v82[7];
            v34 = v82[7];
            v35 = v82[7];
            while ( v33 < v31 )
            {
              if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( (unsigned int)(v31 - v32) < 0x1A )
                  goto LABEL_152;
                v36 = *(unsigned __int16 *)(v32 + 4);
                if ( v36 != ((v36 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                  || (unsigned __int16)v36 < 0x1Au
                  || *(_BYTE *)(v32 + 7) != 26
                  || ((2LL * *(unsigned __int8 *)(v32 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v36 )
                {
                  goto LABEL_152;
                }
              }
              else
              {
                v37 = *(unsigned __int16 *)(v35 + 4);
                if ( (unsigned __int16)v37 < 0x1Au
                  || *(_BYTE *)(v32 + 7) != 26
                  || 2 * (unsigned __int64)*(unsigned __int8 *)(v32 + 6) + 26 > v37 )
                {
                  goto LABEL_152;
                }
              }
              v32 += *(unsigned __int16 *)(v32 + 4);
              v35 = v32;
              v33 = v32;
              v78 = v32;
              v34 = v32;
              v30 = v82[7];
            }
            if ( v34 != v31 )
            {
LABEL_152:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E52D7u);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035863LL);
            }
          }
          else
          {
            IsEnabledDeviceUsageNoInline = Feature_1103601978__private_IsEnabledDeviceUsageNoInline();
            v30 = v82[7];
            if ( IsEnabledDeviceUsageNoInline )
            {
              v39 = v82[8];
              v91 = v82[8];
              v40 = v82[7];
              v79 = v82[7];
              v41 = v82[7];
              v42 = v82[7];
              v43 = v82[7];
              while ( v41 < v39 )
              {
                if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( (unsigned int)(v39 - v40) < 0x1A )
                    goto LABEL_155;
                  v44 = *(unsigned __int16 *)(v40 + 4);
                  if ( v44 != ((v44 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                    || (unsigned __int16)v44 < 0x1Au
                    || *(_BYTE *)(v40 + 7) != 26
                    || ((2LL * *(unsigned __int8 *)(v40 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v44 )
                  {
                    goto LABEL_155;
                  }
                }
                else
                {
                  v45 = *(unsigned __int16 *)(v43 + 4);
                  if ( (unsigned __int16)v45 < 0x1Au
                    || *(_BYTE *)(v40 + 7) != 26
                    || 2 * (unsigned __int64)*(unsigned __int8 *)(v40 + 6) + 26 > v45 )
                  {
                    goto LABEL_155;
                  }
                }
                v40 += *(unsigned __int16 *)(v40 + 4);
                v43 = v40;
                v41 = v40;
                v79 = v40;
                v42 = v40;
                v30 = v82[7];
              }
              if ( v42 != v39 )
              {
LABEL_155:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E52DEu);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035870LL);
              }
            }
          }
          v80 = v30;
          do
          {
            if ( v64 == *(_QWORD *)(v30 + 16) )
            {
              *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x40040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E52F6u);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035894LL);
            }
            v28 = *(unsigned __int16 *)(v30 + 4);
            if ( !(_WORD)v28 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E52FBu);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035899LL);
            }
            v30 += v28;
            v80 = v30;
          }
          while ( v30 < v82[8] );
          v8 = v85;
          v6 = v81;
        }
        NtfsCleanupAttributeContext(v28, v82);
        v57 = 0;
LABEL_88:
        if ( v67 )
        {
          CcUnpinData(v67);
          v67 = 0LL;
        }
        if ( v68 )
        {
          CcUnpinData(v68);
          v68 = 0LL;
        }
        NtfsRepairDeleteChildFRS(a1, (unsigned int *)&v64, a3);
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_101;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 21132;
      v25 = *(_QWORD *)(a3 + 96) | 0x10000LL;
    }
    v26 = (__int64)v74;
LABEL_104:
    *(_QWORD *)(a3 + 96) = v25;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v26, v62, &v60);
LABEL_105:
    v10 = (void *)v59;
    if ( v59 )
    {
      if ( v55 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v59 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v59 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v59 + 96) + 656LL, 0LL);
        v10 = 0LL;
        v55 = 0;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v54 )
      {
        if ( v56 )
        {
          v72 = 0;
          for ( k = 0; ; ++k )
          {
            v72 = k;
            if ( k >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * k + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
          }
          v61 = 0;
          for ( m = 0; ; ++m )
          {
            v61 = m;
            if ( m >= 2 )
              break;
            v48 = *(_QWORD *)(a1 + 8LL * m + 40);
            if ( !v48 || v48 == v59 )
            {
              *(_QWORD *)(a1 + 8LL * m + 40) = v59;
              break;
            }
          }
          v56 = 0;
        }
        v49 = *(_DWORD *)(v59 + 8);
        if ( !v49 || v49 == 6 )
        {
          if ( *(_WORD *)(v59 + 12) )
          {
            v10 = 0LL;
          }
          else
          {
            NtfsReleaseFcbWithPaging(a1, v59);
            v10 = 0LL;
            v54 = 0;
          }
        }
      }
      if ( v54 && (v63 & 1) == 0 )
      {
        if ( *(_DWORD *)(v59 + 24) )
        {
          v10 = 0LL;
        }
        else
        {
          LOBYTE(v92) = 0;
          NtfsTeardownStructures(a1, (__int64)&v92);
          v50 = v54;
          v10 = 0LL;
          if ( (_BYTE)v92 )
            v50 = 0;
          v54 = v50;
        }
      }
      if ( v54 )
      {
        NtfsReleaseFcbWithPaging(a1, v59);
        v54 = 0;
      }
    }
    if ( v67 )
    {
      CcUnpinData(v67);
      v67 = v10;
    }
    v51 = v68;
    if ( v68 )
    {
      CcUnpinData(v68);
      v68 = v10;
    }
    if ( v57 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext(v51, v82);
      v57 = (char)v10;
    }
    if ( v58 != (_BYTE)v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
      v58 = (char)v10;
    }
    v7 = v74;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v88, (__int64)v7, v66, v11);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v66;
    *v6 = v66;
  }
  return result;
}
