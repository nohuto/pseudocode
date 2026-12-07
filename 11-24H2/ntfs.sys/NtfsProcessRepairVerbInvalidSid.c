/*
 * XREFs of NtfsProcessRepairVerbInvalidSid
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReduceFRNArray
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeferRedirectFRNArray
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsVerifySecurityIdExists
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  _QWORD *v7; // r12
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r11
  unsigned __int16 v11; // cx
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // r15
  __int64 v16; // r9
  signed __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 v23; // rdx
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // edx
  __int64 v27; // rax
  __int64 *v28; // r15
  char v29; // al
  __int64 v30; // r9
  __int64 v31; // r12
  __int64 v32; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v35; // rcx
  int v36; // eax
  char v37; // al
  PVOID v38; // rcx
  __int64 v39; // [rsp+68h] [rbp-178h]
  int v40; // [rsp+70h] [rbp-170h]
  char v41; // [rsp+98h] [rbp-148h]
  char v42; // [rsp+99h] [rbp-147h]
  char v43; // [rsp+9Ah] [rbp-146h]
  char v44; // [rsp+9Bh] [rbp-145h]
  char v45; // [rsp+9Ch] [rbp-144h]
  char v46; // [rsp+9Dh] [rbp-143h]
  char v47; // [rsp+9Eh] [rbp-142h]
  __int64 v48; // [rsp+A0h] [rbp-140h]
  unsigned int v49; // [rsp+ACh] [rbp-134h] BYREF
  unsigned int v50; // [rsp+B0h] [rbp-130h]
  int v51; // [rsp+B4h] [rbp-12Ch] BYREF
  unsigned int v52; // [rsp+B8h] [rbp-128h]
  unsigned int v53; // [rsp+BCh] [rbp-124h]
  __int64 v54; // [rsp+C0h] [rbp-120h] BYREF
  int v55; // [rsp+C8h] [rbp-118h] BYREF
  unsigned int v56; // [rsp+CCh] [rbp-114h]
  unsigned int v57; // [rsp+D0h] [rbp-110h]
  unsigned int v58; // [rsp+D8h] [rbp-108h]
  unsigned int v59; // [rsp+DCh] [rbp-104h]
  _QWORD *v60; // [rsp+E0h] [rbp-100h]
  PVOID Bcb; // [rsp+E8h] [rbp-F8h] BYREF
  _BYTE *v62; // [rsp+F0h] [rbp-F0h] BYREF
  unsigned int v63; // [rsp+F8h] [rbp-E8h]
  __int64 v64; // [rsp+100h] [rbp-E0h]
  unsigned int *v65; // [rsp+108h] [rbp-D8h]
  __int64 v66; // [rsp+110h] [rbp-D0h]
  __int64 v67; // [rsp+118h] [rbp-C8h]
  __int64 v68; // [rsp+120h] [rbp-C0h]
  unsigned __int64 v69; // [rsp+128h] [rbp-B8h]
  __int64 v70; // [rsp+130h] [rbp-B0h]
  __int64 v71; // [rsp+138h] [rbp-A8h]
  _QWORD v72[19]; // [rsp+148h] [rbp-98h] BYREF
  __int64 v73; // [rsp+1F0h] [rbp+10h] BYREF
  __int16 v74; // [rsp+200h] [rbp+20h] BYREF

  v64 = *(_QWORD *)(a2 + 96);
  v68 = v64;
  v52 = *(_DWORD *)(v64 + 32);
  v6 = (unsigned int *)(v64 + 36);
  v65 = (unsigned int *)(v64 + 36);
  v56 = *(_DWORD *)(v64 + 36);
  v63 = v56;
  v7 = (_QWORD *)(v64 + 40);
  v60 = (_QWORD *)(v64 + 40);
  v8 = *(_QWORD *)(a1 + 96);
  v66 = v8;
  Bcb = 0LL;
  v62 = 0LL;
  v74 = 0;
  v55 = 0;
  v54 = 0LL;
  v43 = 0;
  v9 = 0LL;
  v48 = 0LL;
  v51 = 0;
  memset(v72, 0, 0x58uLL);
  LOBYTE(v10) = 0;
  v44 = 0;
  v41 = 0;
  v42 = 0;
  v46 = 0;
  v45 = 0;
  v47 = 1;
  v11 = *(_WORD *)(v64 + 2) | 0x10;
  *(_WORD *)(v64 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014, L"%x%x%I64x%I64x%x%x", v52, v56, *v7, v7[v56 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v10) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4C0Du);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3034125LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2E4C16u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 3034134LL);
  }
  v49 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v49 )
    {
      break;
    }
    v53 = v12 - 1;
    v13 = v7[v12 - 1];
    v54 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 184) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19509;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray((__int64)v7, v53, &v49);
    }
    else
    {
      v69 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v8 + 492);
      v15 = v69;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0LL, 0);
      v44 = 1;
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v18 = v15 == v17;
      if ( v15 >= v17 )
      {
        goto LABEL_75;
      }
      if ( WORD2(v54) )
      {
        v18 = v15 == v17;
LABEL_75:
        if ( v18 && WORD2(v54) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v9 = v48;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19551;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_79:
        v10 = 0LL;
LABEL_80:
        --*(_DWORD *)(v64 + 36);
        goto LABEL_83;
      }
      NtfsQueryMftRecord(a1, v8, (int *)&v54, v16, &v74, 0LL, &v55);
      if ( (v55 & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19580;
        v19 = *(_QWORD *)(a3 + 96) | 0x800LL;
        goto LABEL_17;
      }
      if ( (v55 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098F90);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19598;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        v20 = *(_QWORD *)(a2 + 112) | 8LL;
        goto LABEL_18;
      }
      if ( v74 != HIWORD(v54) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19614;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        v20 = *(_QWORD *)(a2 + 112) | 2LL;
        goto LABEL_18;
      }
      LODWORD(v39) = 34;
      v21 = NtfsCreateFcb((_LIST_ENTRY *)a1, v8, 0LL, v54, v39, &v51);
      v22 = v21;
      v67 = v21;
      v48 = v21;
      v42 = 1;
      v23 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL);
      if ( v21 == v23 || v21 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 184LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19653;
        v27 = *(_QWORD *)(a3 + 96) | 0x20000LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v23, 0);
        v44 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v22, 0LL, 4);
        v41 = 1;
        ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 656), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
        ExReleasePushLockEx(v8 + 656, 0LL);
        v42 = 0;
        v24 = 0;
        v58 = 0;
        while ( v24 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v24 + 40) == v48 )
          {
            v43 = 1;
            goto LABEL_32;
          }
          v58 = ++v24;
        }
        v43 = 0;
LABEL_32:
        if ( a1 )
        {
          v25 = 0;
          v59 = 0;
          while ( v25 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v25 + 40) == v48 )
            {
              *(_QWORD *)(a1 + 8LL * v25 + 40) = 0LL;
            }
            v59 = ++v25;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v48 + 4) |= 0x400000u;
        NtfsPinMftRecord((_LIST_ENTRY *)a1, v8, (int *)&v54, 0, &Bcb, (PVOID *)&v62, 0LL);
        v26 = *(_DWORD *)(v48 + 4);
        if ( (v26 & 1) != 0 || (v51 & 2) != 0 || (v62[22] & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19731;
          v19 = *(_QWORD *)(a3 + 96) | 0x4000LL;
LABEL_17:
          *(_QWORD *)(a3 + 96) = v19;
          v20 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_18:
          *(_QWORD *)(a2 + 112) = v20;
          v9 = v48;
          goto LABEL_79;
        }
        if ( *((_WORD *)v62 + 8) != HIWORD(v54) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19747;
          goto LABEL_23;
        }
        if ( (v26 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19760;
          v27 = *(_QWORD *)(a3 + 96) | 0x40000LL;
        }
        else
        {
          if ( (v26 & 4) == 0 || (v51 & 1) == 0 )
          {
            memset(v72, 0, 0x58uLL);
            v46 = 1;
            v9 = v48;
            v28 = (__int64 *)(v48 + 8);
            v29 = NtfsLookupInFileRecord(
                    (_LIST_ENTRY *)a1,
                    v48,
                    (_DWORD *)(v48 + 8),
                    16LL,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v72);
            v10 = 0LL;
            if ( !v29 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x143002E4D62LL, v30, v28, v48, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4D62LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E4D62u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000102, v28, v48, 3034466LL);
            }
            v31 = v72[0];
            v70 = v72[0];
            v62 = (_BYTE *)v72[1];
            if ( *(_BYTE *)(v72[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x144002E4D77LL, v30, v28, v48, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v31, (_LIST_ENTRY *)0x144002E4D77LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E4D77u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000102, v28, v48, 3034487LL);
            }
            if ( *(_DWORD *)(v72[0] + 16LL) >= 0x48u )
            {
              v71 = v72[0] + *(unsigned __int16 *)(v72[0] + 20LL);
              if ( *(_DWORD *)(v71 + 52) == v52 && v52 )
              {
                if ( v47 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), *(_QWORD *)(v8 + 104), 0);
                  v45 = 1;
                  if ( NtfsVerifySecurityIdExists((_LIST_ENTRY *)a1, v52) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000808, 0x2E4DA3u);
                    }
                    NtfsRaiseStatusInternal(a1, 0xC0000808, 0LL, 0LL, 3034531LL);
                  }
                  if ( v52 < *(_DWORD *)(v8 + 4496) )
                  {
                    v47 = 0;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), 0);
                    v45 = 0;
                  }
                }
                if ( v72[6] )
                {
                  v32 = *(unsigned int *)(v72[4] + 16LL);
                }
                else
                {
                  v32 = *(unsigned int *)v28;
                }
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v48 + 96) + 48LL),
                  (LARGE_INTEGER)(v32 << *(_BYTE *)(*(_QWORD *)(v67 + 96) + 492LL)),
                  *(unsigned int *)(*(_QWORD *)(v48 + 96) + 360LL),
                  (PVOID *)&v72[2]);
                NtfsRepairStandardInformationSecurityId(
                  (_LIST_ENTRY *)a1,
                  v48,
                  (LARGE_INTEGER *)v62,
                  v31,
                  (__int64)v72,
                  v40,
                  a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v10 = 0LL;
                if ( v45 )
                {
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), 0);
                  v10 = 0LL;
                  v45 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v60;
            goto LABEL_80;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19774;
          v27 = *(_QWORD *)(a3 + 96) | 0x10000LL;
        }
      }
      *(_QWORD *)(a3 + 96) = v27;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray((__int64)v7, v53, &v49);
      v10 = 0LL;
    }
    v9 = v48;
LABEL_83:
    if ( v9 )
    {
      if ( v42 != (_BYTE)v10 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v9 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v10 = 0LL;
        v42 = 0;
        v9 = v48;
      }
      if ( v41 != (_BYTE)v10 )
      {
        if ( v43 != (_BYTE)v10 )
        {
          v57 = v10;
          for ( i = v10; ; ++i )
          {
            v57 = i;
            if ( i >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v10 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v10) = 0;
              break;
            }
          }
          v50 = v10;
          for ( j = v10; ; ++j )
          {
            v50 = j;
            if ( j >= 2 )
            {
              break;
            }
            v35 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v35 || v35 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v9;
              break;
            }
          }
          v43 = v10;
        }
        if ( v41 != (_BYTE)v10 )
        {
          v36 = *(_DWORD *)(v9 + 8);
          if ( (!v36 || v36 == 6) && *(_WORD *)(v9 + 12) == (_WORD)v10 )
          {
            NtfsReleaseFcbWithPaging(a1, v9);
            LODWORD(v10) = 0;
            v41 = 0;
          }
        }
      }
      if ( v41 && (v51 & 1) == 0 && *(_DWORD *)(v9 + 24) == (_DWORD)v10 )
      {
        LOBYTE(v73) = v10;
        NtfsTeardownStructures(a1, v9, 0LL, 1, (char *)&v73);
        v37 = v41;
        LOBYTE(v10) = 0;
        if ( (_BYTE)v73 )
        {
          v37 = 0;
        }
        v41 = v37;
      }
      if ( v41 != (_BYTE)v10 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        LOBYTE(v10) = 0;
        v41 = 0;
      }
    }
    v38 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v10) = 0;
      Bcb = 0LL;
    }
    if ( v46 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext((__int64)v38, v72);
      LOBYTE(v10) = 0;
      v46 = 0;
    }
    if ( v44 != (_BYTE)v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL), 0);
      LOBYTE(v10) = 0;
      v44 = 0;
    }
    v6 = v65;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v64, (__int64)v7, v56, v12);
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    LOBYTE(v10) = 0;
  }
  else
  {
    *v6 = v56;
  }
  if ( v45 != (_BYTE)v10 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 184LL), 0);
  }
}
