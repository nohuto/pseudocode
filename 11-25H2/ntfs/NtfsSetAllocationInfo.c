/*
 * XREFs of NtfsSetAllocationInfo @ 0x140198A48
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsPrepareToShrinkFileSize @ 0x140196418 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1401986B0 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A3F50 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x1401A5180 (NtfsUpdateFileDupInfo.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1401CF630 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x140252E50 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AAB0 (NtfsPrepareForCriticalIo.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     TxfSetAttrSize @ 0x140290388 (TxfSetAttrSize.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rsi
  __int64 v9; // r13
  __int64 v10; // r15
  int v11; // r9d
  __int64 QuadPart; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  char v15; // al
  __int64 v16; // r10
  LARGE_INTEGER v17; // rdx
  LARGE_INTEGER v18; // r9
  __int64 v19; // r12
  __int64 v20; // r8
  __int16 v21; // r9
  signed __int16 v22; // ax
  signed __int16 v23; // tt
  unsigned int v24; // r11d
  int v25; // r9d
  __int64 v26; // rcx
  LARGE_INTEGER v27; // rax
  int v28; // eax
  int v29; // r8d
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER v31; // r8
  int v32; // ecx
  int v33; // r9d
  int v34; // r8d
  __int64 v35; // rdx
  int v36; // r8d
  signed __int64 v37; // r9
  bool v38; // zf
  signed __int64 v39; // r10
  int v40; // r8d
  __int64 *v41; // rdx
  signed __int64 v42; // r9
  bool v43; // zf
  int v44; // ebx
  LARGE_INTEGER v45; // r8
  LARGE_INTEGER v46; // rcx
  LARGE_INTEGER v47; // rax
  int v48; // r9d
  signed __int64 v49; // r10
  LARGE_INTEGER *v50; // rcx
  signed __int64 v51; // r9
  bool v52; // zf
  int v53; // ebx
  __int64 result; // rax
  SIZE_T Length; // [rsp+58h] [rbp-108h]
  char v56[8]; // [rsp+60h] [rbp-100h]
  char v57; // [rsp+88h] [rbp-D8h]
  char v58; // [rsp+89h] [rbp-D7h]
  char v59; // [rsp+8Ah] [rbp-D6h]
  char v60; // [rsp+8Bh] [rbp-D5h]
  LARGE_INTEGER NewFileSize; // [rsp+90h] [rbp-D0h] BYREF
  char v62; // [rsp+98h] [rbp-C8h]
  char v63; // [rsp+99h] [rbp-C7h]
  signed int v64; // [rsp+9Ch] [rbp-C4h]
  int v65; // [rsp+A0h] [rbp-C0h]
  __int64 v66; // [rsp+A8h] [rbp-B8h]
  __int64 v67; // [rsp+B0h] [rbp-B0h]
  __int64 v68; // [rsp+B8h] [rbp-A8h]
  __int64 v69[12]; // [rsp+C8h] [rbp-98h] BYREF
  __int64 v72; // [rsp+188h] [rbp+28h]
  char v74; // [rsp+190h] [rbp+30h]

  v7 = (__int64)a2;
  v9 = *(_QWORD *)(a4 + 184);
  v74 = 0;
  v59 = 0;
  v63 = 0;
  v62 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v69, 0, 0x58uLL);
  v57 = 0;
  v60 = 0;
  v67 = 0LL;
  v58 = 0;
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  v10 = a5;
  if ( a5 )
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  NtfsSnapshotScb(a1, a4);
  QuadPart = **(_QWORD **)(a3 + 24);
  NewFileSize.QuadPart = QuadPart;
  v13 = *(_QWORD *)(a4 + 24);
  v66 = v13;
  v68 = v13;
  if ( QuadPart <= *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) && QuadPart >= 0 )
  {
    if ( QuadPart < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v7, a4, QuadPart);
      v64 = result;
      if ( (_DWORD)result )
        return result;
      v62 = 1;
      QuadPart = NewFileSize.QuadPart;
    }
    else if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && QuadPart < v13 )
    {
      if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v7 + 40), &NewFileSize) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xF3E29u);
        return 3221226051LL;
      }
      QuadPart = NewFileSize.QuadPart;
    }
    if ( *(_QWORD *)(a1 + 392) && QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 256) == 128 )
    {
      if ( QuadPart )
      {
        LOBYTE(v11) = 1;
        v64 = TxfSetAttrSize(a1, a4, v7, v11, QuadPart, 1);
        if ( v64 )
          goto LABEL_24;
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0LL);
      }
      QuadPart = NewFileSize.QuadPart;
      if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        goto LABEL_24;
      }
    }
    if ( QuadPart != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      v14 = *(_QWORD *)(v7 + 40);
      if ( !v14 || (v38 = *(_QWORD *)(v14 + 8) == 0LL, v15 = 1, v38) )
        v15 = 0;
      v59 = v15;
      if ( !v15 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v59 = 1;
        v58 = 1;
        QuadPart = NewFileSize.QuadPart;
      }
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
      v74 = 1;
      goto LABEL_18;
    }
    v57 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 184),
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(_DWORD *)(a4 + 256),
            (PCUNICODE_STRING)(a4 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v69)
      && (*(_DWORD *)(a4 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        999064,
        v25,
        (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3E98LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3E98u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 999064LL);
    }
    if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
    {
      NtfsConvertToNonresident(a1, v9, v69);
      QuadPart = NewFileSize.QuadPart;
      goto LABEL_19;
    }
    NewFileSize.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
    if ( NewFileSize.LowPart == *(_DWORD *)(a4 + 24) )
      goto LABEL_24;
    LODWORD(Length) = 0;
    NtfsChangeAttributeValue(a1, v9, Length, 1, 0, v59 == 0, 0, (__int64)v69);
    NtfsCleanupAttributeContext(v26, v69);
    v57 = 0;
    v27 = *(LARGE_INTEGER *)(a4 + 32);
    QuadPart = NewFileSize.QuadPart;
    if ( NewFileSize.QuadPart < v27.QuadPart )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, NewFileSize.QuadPart, v27.QuadPart - NewFileSize.QuadPart, 0LL);
      QuadPart = NewFileSize.QuadPart;
    }
    v28 = *(_DWORD *)(a4 + 200);
    v29 = v28;
    if ( (v28 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > QuadPart && *(_QWORD *)(a4 + 464) > QuadPart )
    {
      if ( (v28 & 0x200) != 0 )
      {
        v29 = *(_DWORD *)(a4 + 200);
        QuadPart = NewFileSize.QuadPart;
      }
      *(_QWORD *)(a4 + 464) = QuadPart;
    }
    *(_QWORD *)(a4 + 24) = QuadPart;
    if ( (v29 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= QuadPart )
      goto LABEL_147;
    v35 = *(_QWORD *)(a4 + 464);
    if ( QuadPart < v35 )
      v35 = QuadPart;
    if ( v35 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_147:
      *(_QWORD *)(a4 + 32) = QuadPart;
      if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
        QuadPart = NewFileSize.QuadPart;
      v40 = *(_DWORD *)(a4 + 200);
      if ( (v40 & 0x20000) == 0 )
        goto LABEL_167;
      v41 = (__int64 *)(a4 + 464);
      v42 = *(_QWORD *)(a4 + 464);
      if ( v42 >= QuadPart )
      {
        if ( *(_QWORD *)(a4 + 40) <= QuadPart )
        {
LABEL_167:
          *(_QWORD *)(a4 + 40) = QuadPart;
          *(_QWORD *)(a4 + 472) = QuadPart;
LABEL_18:
          if ( !v74 )
          {
            v7 = (__int64)a2;
            v10 = a5;
            goto LABEL_24;
          }
LABEL_19:
          v16 = *(_QWORD *)(a4 + 192);
          NewFileSize.QuadPart = (QuadPart + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
          v17.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v16 + 488);
          NewFileSize = v17;
          v18 = *(LARGE_INTEGER *)(a4 + 24);
          if ( v18.QuadPart <= v17.QuadPart )
          {
            if ( v18.QuadPart < v17.QuadPart )
            {
              if ( *(__int16 *)(a4 + 460) < 0 )
              {
                NtfsAddSparseAllocation(a1, v17.QuadPart - v18.QuadPart);
              }
              else
              {
                v31 = v17;
                if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
                {
                  v32 = *(_DWORD *)(a4 + 452);
                  if ( v32 )
                  {
                    v31.QuadPart = -v32 & (v17.QuadPart + v32 - 1);
                    NewFileSize = v31;
                  }
                }
                *(_DWORD *)v56 = 0;
                NtfsAddAllocation(
                  a1,
                  (__int64)a2,
                  a4,
                  (*(unsigned int *)(v16 + 480) + v18.QuadPart) >> *(_BYTE *)(v16 + 488),
                  (*(unsigned int *)(v16 + 480) + v31.QuadPart - v18.QuadPart) >> *(_BYTE *)(v16 + 488),
                  *(_QWORD *)v56,
                  0LL);
              }
              SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
              if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
                v67 = *(_QWORD *)(a4 + 24) - v66;
            }
            v7 = (__int64)a2;
LABEL_22:
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              NtfsPreloadAllocationInternal(
                a1,
                a4,
                0,
                0LL,
                (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
                0LL);
              v19 = a3;
              NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL), 3);
              v10 = a5;
              goto LABEL_25;
            }
            v10 = a5;
LABEL_24:
            v19 = a3;
LABEL_25:
            if ( v66 != *(_QWORD *)(a4 + 24) )
            {
              *(_DWORD *)(v7 + 80) |= 0x2000u;
              v63 = 1;
            }
            if ( v62 )
            {
              NtfsUpdateFileTimestampsForModification(v7, v9, v10);
            }
            else
            {
              v65 = 0x400000;
              if ( (*(_DWORD *)(v10 + 4) & 0x20) != 0 )
              {
                v65 = 6291456;
                NtfsUpdateFileTimestampsFromNonpagedFcb(v9, 0LL);
              }
              else
              {
                v72 = MEMORY[0xFFFFF78000000014];
                v20 = *(_QWORD *)(v9 + 104);
                v21 = *(_WORD *)(v20 + 4);
                if ( (v21 & 7) != 0 )
                {
                  _m_prefetchw((const void *)(v20 + 4));
                  v22 = *(_WORD *)(v20 + 4);
                  do
                  {
                    v23 = v22;
                    v22 = _InterlockedCompareExchange16((volatile signed __int16 *)(v20 + 4), v22 & 0xFFF8, v22);
                  }
                  while ( v23 != v22 );
                  if ( (v22 & 7) != 0 )
                  {
                    if ( (v22 & 2) != 0 )
                      *(_QWORD *)(v9 + 136) = v72;
                    if ( (v22 & 4) != 0 )
                      *(_QWORD *)(v9 + 144) = v72;
                    if ( (v22 & 1) != 0
                      && ((dword_140099D84 & 1) == 0 || (v22 & 6) != 0 || (*(_DWORD *)(v9 + 4) & 0x10) != 0) )
                    {
                      *(_QWORD *)(v9 + 192) = v72;
                    }
                  }
                }
                if ( (v21 & 4) == 0 )
                  *(_QWORD *)(v9 + 144) = v72;
                v24 = 6291456;
                v65 = 6291456;
              }
              if ( (v24 & *(_DWORD *)(v10 + 4)) != v24 )
                _InterlockedOr((volatile signed __int32 *)(v10 + 4), v24);
            }
            LOBYTE(v20) = 1;
            NtfsUpdateScbFromFileObject(v7, a4, v20);
            if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
              NtfsUpdateStandardInformation(a1, v9, 0LL);
            if ( v63 && (*(_DWORD *)(a4 + 200) & 4) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
            {
              v64 = NtfsTagFileForStorageNotification(a1, v19, a4, 1LL, v67);
              if ( v64 < 0 )
              {
                v53 = v64;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v64 < 0xFFFFFFED
                  && v64 != -1073741802
                  && v64 != -1073741807
                  && (unsigned int)(v64 + 2147483643) > 1
                  && v64 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v64, 0xF4017u);
                }
                NtfsRaiseStatusInternal(a1, v53, 0, 0, 999447LL);
              }
              v60 = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
            if ( v59 )
            {
              if ( *(_DWORD *)(a1 + 24) )
                NtfsCheckpointCurrentTransaction(a1);
              NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v7, (struct _CC_FILE_SIZES *)(a4 + 24), a4);
            }
            if ( v57 )
            {
              if ( v69[2] )
              {
                CcUnpinData((PVOID)v69[2]);
                v69[2] = 0LL;
              }
              if ( v69[5] )
              {
                CcUnpinData((PVOID)v69[5]);
                v69[5] = 0LL;
              }
              if ( v69[9] )
              {
                CcUnpinData((PVOID)v69[9]);
                v69[9] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo(a1);
            if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
              v58 = 0;
            }
            if ( v60 )
              NtfsTagFileForStorageNotification(a1, v19, a4, 1LL, v66);
            if ( v58 )
            {
              if ( (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
                NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            }
            return 0LL;
          }
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
          {
            v64 = NtfsTagFileForStorageNotification(a1, a3, a4, 2LL, v66);
            if ( v64 < 0 )
            {
              v44 = v64;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v64 < 0xFFFFFFED
                && v64 != -1073741802
                && v64 != -1073741807
                && (unsigned int)(v64 + 2147483643) > 1
                && v64 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v64, 0xF3F60u);
              }
              NtfsRaiseStatusInternal(a1, v44, 0, 0, 999264LL);
            }
            v60 = 1;
            v17 = NewFileSize;
          }
          v30 = *(LARGE_INTEGER *)(a4 + 32);
          if ( v17.QuadPart >= v30.QuadPart )
          {
LABEL_80:
            v7 = (__int64)a2;
            NtfsDeleteAllocation(
              a1,
              a2,
              (struct _CC_FILE_SIZES *)a4,
              (v17.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192)
                                                                                            + 488LL),
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
            if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
              v67 = *(_QWORD *)(a4 + 24);
            goto LABEL_22;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v17.QuadPart, v30.QuadPart - v17.QuadPart, 0LL);
          v33 = *(_DWORD *)(a4 + 200);
          v17 = NewFileSize;
          if ( (v33 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
          {
            v45 = *(LARGE_INTEGER *)(a4 + 464);
            v46 = v45;
            if ( NewFileSize.QuadPart < v45.QuadPart )
              v46 = NewFileSize;
            v47 = *(LARGE_INTEGER *)(a4 + 40);
            if ( v46.QuadPart > v47.QuadPart )
            {
              if ( (v33 & 0x200) != 0 )
              {
                v45 = *(LARGE_INTEGER *)(a4 + 464);
                v47 = *(LARGE_INTEGER *)(a4 + 40);
                v17 = NewFileSize;
              }
              v48 = *(_DWORD *)(a4 + 200);
              if ( (v48 & 0x20000) != 0 )
              {
                if ( v45.QuadPart >= v46.QuadPart )
                {
                  if ( v47.QuadPart > v46.QuadPart )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || v46.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v48 & 0x200) != 0 && v45.QuadPart != v46.QuadPart )
                        v17 = NewFileSize;
                      *(LARGE_INTEGER *)(a4 + 464) = v46;
                    }
                    else
                    {
                      v49 = (v46.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v49 < v45.QuadPart )
                      {
                        if ( (v48 & 0x200) != 0 )
                          v17 = NewFileSize;
                        *(_QWORD *)(a4 + 464) = v49;
                      }
                    }
                  }
                }
                else
                {
                  if ( (v48 & 0x200) != 0 )
                    v17 = NewFileSize;
                  *(LARGE_INTEGER *)(a4 + 464) = v46;
                }
              }
              *(LARGE_INTEGER *)(a4 + 40) = v46;
            }
          }
          *(LARGE_INTEGER *)(a4 + 32) = v17;
          if ( v17.QuadPart >= *(_QWORD *)(a4 + 40) )
          {
LABEL_96:
            if ( v17.QuadPart < *(_QWORD *)(a4 + 464) && (*(_BYTE *)(a4 + 460) != 0 || (*(_BYTE *)(a4 + 512) & 1) != 0) )
              *(LARGE_INTEGER *)(a4 + 464) = v17;
            goto LABEL_80;
          }
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
            v17 = NewFileSize;
          v34 = *(_DWORD *)(a4 + 200);
          if ( (v34 & 0x20000) == 0 )
          {
LABEL_95:
            *(LARGE_INTEGER *)(a4 + 40) = v17;
            goto LABEL_96;
          }
          v50 = (LARGE_INTEGER *)(a4 + 464);
          v51 = *(_QWORD *)(a4 + 464);
          if ( v51 >= v17.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v17.QuadPart )
              goto LABEL_95;
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
            {
              if ( v17.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v51 )
                {
                  if ( (v34 & 0x200) != 0 )
                    v17 = NewFileSize;
                  *(_QWORD *)(a4 + 464) = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_95;
              }
              if ( (v34 & 0x200) == 0 || v51 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_217;
              v50 = (LARGE_INTEGER *)(a4 + 464);
              goto LABEL_216;
            }
            if ( (v34 & 0x200) == 0 )
            {
LABEL_217:
              *v50 = v17;
              goto LABEL_95;
            }
            v52 = v51 == v17.QuadPart;
          }
          else
          {
            v52 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          }
          if ( !v52 )
          {
LABEL_216:
            v17 = NewFileSize;
            goto LABEL_217;
          }
          goto LABEL_217;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v42 )
            {
              if ( (v40 & 0x200) != 0 )
                QuadPart = NewFileSize.QuadPart;
              *(_QWORD *)(a4 + 464) = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_167;
          }
          if ( (v40 & 0x200) == 0 || v42 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_166;
          v41 = (__int64 *)(a4 + 464);
          goto LABEL_165;
        }
        if ( (v40 & 0x200) == 0 )
        {
LABEL_166:
          *v41 = QuadPart;
          goto LABEL_167;
        }
        v43 = v42 == QuadPart;
      }
      else
      {
        v43 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
      }
      if ( !v43 )
      {
LABEL_165:
        QuadPart = NewFileSize.QuadPart;
        goto LABEL_166;
      }
      goto LABEL_166;
    }
    if ( (v29 & 0x200) != 0 )
      QuadPart = NewFileSize.QuadPart;
    v36 = *(_DWORD *)(a4 + 200);
    if ( (v36 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(a4 + 464);
      if ( v37 < v35 )
      {
        v38 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        goto LABEL_143;
      }
      if ( *(_QWORD *)(a4 + 40) > v35 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v35 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v36 & 0x200) != 0 && v37 != 0x7FFFFFFFFFFFFFFFLL )
              QuadPart = NewFileSize.QuadPart;
            *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v39 < v37 )
            {
              if ( (v36 & 0x200) != 0 )
                QuadPart = NewFileSize.QuadPart;
              *(_QWORD *)(a4 + 464) = v39;
            }
          }
          goto LABEL_146;
        }
        if ( (v36 & 0x200) == 0 )
          goto LABEL_145;
        v38 = v37 == v35;
LABEL_143:
        if ( !v38 )
          QuadPart = NewFileSize.QuadPart;
LABEL_145:
        *(_QWORD *)(a4 + 464) = v35;
      }
    }
LABEL_146:
    *(_QWORD *)(a4 + 40) = v35;
    goto LABEL_147;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3DE7u);
  return 3221225485LL;
}
