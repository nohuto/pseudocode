/*
 * XREFs of NtfsSetAllocationInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     memset
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareToShrinkFileSize
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     SetFlagInterlocked
 *     TxfOverwriteAttribute
 *     TxfSetAttrSize
 */

__int64 __fastcall NtfsSetAllocationInfo(
        __int64 a1,
        _FILE_OBJECT *a2,
        PIRP a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _FILE_OBJECT *v8; // rsi
  __int64 v10; // r13
  __int64 v11; // r15
  LARGE_INTEGER v12; // rcx
  signed __int64 v13; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char v15; // al
  __int64 v16; // r10
  LARGE_INTEGER v17; // rdx
  __int64 v18; // r9
  _IRP *v19; // r12
  __int64 v20; // r8
  __int16 v21; // r9
  signed __int16 v22; // ax
  signed __int16 v23; // tt
  unsigned int v24; // r11d
  __int64 v25; // r9
  LARGE_INTEGER v26; // r8
  __int64 v27; // rcx
  LARGE_INTEGER v28; // rax
  int v29; // eax
  int v30; // r8d
  LARGE_INTEGER v31; // rax
  LARGE_INTEGER v32; // r8
  int v33; // ecx
  int v34; // r9d
  int v35; // r8d
  LARGE_INTEGER v36; // rdx
  int v37; // r8d
  signed __int64 v38; // r9
  bool v39; // zf
  signed __int64 v40; // r10
  int v41; // r8d
  LARGE_INTEGER *v42; // rdx
  signed __int64 v43; // r9
  bool v44; // zf
  unsigned int v45; // ebx
  LARGE_INTEGER v46; // r8
  LARGE_INTEGER v47; // rcx
  LARGE_INTEGER v48; // rax
  int v49; // r9d
  signed __int64 v50; // r10
  LARGE_INTEGER *v51; // rcx
  signed __int64 v52; // r9
  bool v53; // zf
  unsigned int v54; // ebx
  __int64 result; // rax
  SIZE_T Length; // [rsp+58h] [rbp-108h]
  char v57[8]; // [rsp+60h] [rbp-100h]
  char v58; // [rsp+88h] [rbp-D8h]
  char v59; // [rsp+89h] [rbp-D7h]
  char v60; // [rsp+8Ah] [rbp-D6h]
  char v61; // [rsp+8Bh] [rbp-D5h]
  LARGE_INTEGER NewFileSize; // [rsp+90h] [rbp-D0h] BYREF
  char v63; // [rsp+98h] [rbp-C8h]
  char v64; // [rsp+99h] [rbp-C7h]
  signed int v65; // [rsp+9Ch] [rbp-C4h]
  int v66; // [rsp+A0h] [rbp-C0h]
  unsigned __int64 v67; // [rsp+A8h] [rbp-B8h]
  unsigned __int64 v68; // [rsp+B0h] [rbp-B0h]
  signed __int64 v69; // [rsp+B8h] [rbp-A8h]
  __int64 v70[12]; // [rsp+C8h] [rbp-98h] BYREF
  char v73; // [rsp+190h] [rbp+30h]

  v8 = a2;
  v10 = *(_QWORD *)(a4 + 184);
  v73 = 0;
  v60 = 0;
  v64 = 0;
  v63 = 0;
  NewFileSize.QuadPart = 0LL;
  memset(v70, 0, 0x58uLL);
  v58 = 0;
  v61 = 0;
  v68 = 0LL;
  v59 = 0;
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  }
  v11 = a5;
  if ( a5 )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(a5 + 100);
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  v12 = *(LARGE_INTEGER *)a3->AssociatedIrp.MasterIrp;
  NewFileSize = v12;
  v13 = *(_QWORD *)(a4 + 24);
  v67 = v13;
  v69 = v13;
  if ( v12.QuadPart <= *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) && v12.QuadPart >= 0 )
  {
    if ( v12.QuadPart < *(_QWORD *)(a4 + 32) )
    {
      result = NtfsPrepareToShrinkFileSize(a1, v8, a4, v12.QuadPart);
      v65 = result;
      if ( (_DWORD)result )
      {
        return result;
      }
      v63 = 1;
      v12 = NewFileSize;
    }
    else if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v12.QuadPart < v13 )
    {
      if ( !MmCanFileBeTruncated(v8->SectionObjectPointer, &NewFileSize) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xF3E29u);
        }
        return 3221226051LL;
      }
      v12 = NewFileSize;
    }
    if ( *(_QWORD *)(a1 + 392) && v12.QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 256) == 128 )
    {
      if ( v12.QuadPart )
      {
        v65 = TxfSetAttrSize(a1, a4, (__int64)v8, 1, v12.QuadPart, 1);
        if ( v65 )
        {
          goto LABEL_24;
        }
      }
      else
      {
        TxfOverwriteAttribute(a1, a4, 0LL, 0);
      }
      v12 = NewFileSize;
      if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
        goto LABEL_24;
      }
    }
    if ( v12.QuadPart != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      SectionObjectPointer = v8->SectionObjectPointer;
      if ( !SectionObjectPointer || (v39 = SectionObjectPointer->SharedCacheMap == 0LL, v15 = 1, v39) )
      {
        v15 = 0;
      }
      v60 = v15;
      if ( !v15 && (*(_DWORD *)(v10 + 4) & 4) == 0 && (a3->Flags & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
        v60 = 1;
        v59 = 1;
        v12 = NewFileSize;
      }
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
      v73 = 1;
      goto LABEL_18;
    }
    v58 = 1;
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(a4 + 184),
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(unsigned int *)(a4 + 256),
            (PCUNICODE_STRING)(a4 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v70)
      && (*(_DWORD *)(a4 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000F3E98LL,
        v25,
        (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3E98LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xF3E98u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL), *(_QWORD *)(a4 + 184), 999064LL);
    }
    if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
    {
      NtfsConvertToNonresident(a1, v10, v70[0], 1, v70);
      v12 = NewFileSize;
      goto LABEL_19;
    }
    v26.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
    NewFileSize = v26;
    if ( v26.LowPart == *(_DWORD *)(a4 + 24) )
    {
      goto LABEL_24;
    }
    LODWORD(Length) = 0;
    NtfsChangeAttributeValue(a1, v10, v26.LowPart, 0LL, Length, 1, 0, v60 == 0, 0, v70);
    NtfsCleanupAttributeContext(v27, v70);
    v58 = 0;
    v28 = *(LARGE_INTEGER *)(a4 + 32);
    v12 = NewFileSize;
    if ( NewFileSize.QuadPart < v28.QuadPart )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, NewFileSize.QuadPart, v28.QuadPart - NewFileSize.QuadPart, 0LL);
      v12 = NewFileSize;
    }
    v29 = *(_DWORD *)(a4 + 200);
    v30 = v29;
    if ( (v29 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v12.QuadPart && *(_QWORD *)(a4 + 464) > v12.QuadPart )
    {
      if ( (v29 & 0x200) != 0 )
      {
        v30 = *(_DWORD *)(a4 + 200);
        v12 = NewFileSize;
      }
      *(LARGE_INTEGER *)(a4 + 464) = v12;
    }
    *(LARGE_INTEGER *)(a4 + 24) = v12;
    if ( (v30 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v12.QuadPart )
    {
      goto LABEL_147;
    }
    v36 = *(LARGE_INTEGER *)(a4 + 464);
    if ( v12.QuadPart < v36.QuadPart )
    {
      v36 = v12;
    }
    if ( v36.QuadPart <= *(_QWORD *)(a4 + 40) )
    {
LABEL_147:
      *(LARGE_INTEGER *)(a4 + 32) = v12;
      if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
      {
        v12 = NewFileSize;
      }
      v41 = *(_DWORD *)(a4 + 200);
      if ( (v41 & 0x20000) == 0 )
      {
        goto LABEL_167;
      }
      v42 = (LARGE_INTEGER *)(a4 + 464);
      v43 = *(_QWORD *)(a4 + 464);
      if ( v43 >= v12.QuadPart )
      {
        if ( *(_QWORD *)(a4 + 40) <= v12.QuadPart )
        {
LABEL_167:
          *(LARGE_INTEGER *)(a4 + 40) = v12;
          *(LARGE_INTEGER *)(a4 + 472) = v12;
LABEL_18:
          if ( !v73 )
          {
            v8 = a2;
            v11 = a5;
            goto LABEL_24;
          }
LABEL_19:
          v16 = *(_QWORD *)(a4 + 192);
          NewFileSize.QuadPart = (v12.QuadPart + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
          v17.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v16 + 488);
          NewFileSize = v17;
          v18 = *(_QWORD *)(a4 + 24);
          if ( v18 <= v17.QuadPart )
          {
            if ( v18 < v17.QuadPart )
            {
              if ( *(__int16 *)(a4 + 460) < 0 )
              {
                NtfsAddSparseAllocation(a1, a2, a4, v18, v17.QuadPart - v18);
              }
              else
              {
                v32 = v17;
                if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
                {
                  v33 = *(_DWORD *)(a4 + 452);
                  if ( v33 )
                  {
                    v32.QuadPart = -v33 & (v17.QuadPart + v33 - 1);
                    NewFileSize = v32;
                  }
                }
                *(_DWORD *)v57 = 0;
                NtfsAddAllocation(
                  a1,
                  a2,
                  a4,
                  (*(unsigned int *)(v16 + 480) + v18) >> *(_BYTE *)(v16 + 488),
                  (*(unsigned int *)(v16 + 480) + v32.QuadPart - v18) >> *(_BYTE *)(v16 + 488),
                  *(_QWORD *)v57,
                  0LL);
              }
              SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
              if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
              {
                v68 = *(_QWORD *)(a4 + 24) - v67;
              }
            }
            v8 = a2;
LABEL_22:
            if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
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
              v11 = a5;
              goto LABEL_25;
            }
            v11 = a5;
LABEL_24:
            v19 = a3;
LABEL_25:
            if ( v67 != *(_QWORD *)(a4 + 24) )
            {
              v8->Flags |= 0x2000u;
              v64 = 1;
            }
            if ( v63 )
            {
              NtfsUpdateFileTimestampsForModification(v8, v10, v11);
            }
            else
            {
              v66 = 0x400000;
              if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
              {
                v66 = 6291456;
                NtfsUpdateFileTimestampsFromNonpagedFcb(v10, 0LL);
              }
              else
              {
                v20 = *(_QWORD *)(v10 + 104);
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
                    {
                      *(_QWORD *)(v10 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    }
                    if ( (v22 & 4) != 0 )
                    {
                      *(_QWORD *)(v10 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    }
                    if ( (v22 & 1) != 0
                      && ((dword_140099DC4 & 1) == 0 || (v22 & 6) != 0 || (*(_DWORD *)(v10 + 4) & 0x10) != 0) )
                    {
                      *(_QWORD *)(v10 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                    }
                  }
                }
                if ( (v21 & 4) == 0 )
                {
                  *(_QWORD *)(v10 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                }
                v24 = 6291456;
                v66 = 6291456;
              }
              if ( (v24 & *(_DWORD *)(v11 + 4)) != v24 )
              {
                _InterlockedOr((volatile signed __int32 *)(v11 + 4), v24);
              }
            }
            NtfsUpdateScbFromFileObject(v8, a4, 1);
            if ( (*(_DWORD *)(v10 + 4) & 0x10) != 0 )
            {
              NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v10, 0LL);
            }
            if ( v64 && (*(_DWORD *)(a4 + 200) & 4) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
            }
            if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
            {
              v65 = NtfsTagFileForStorageNotification(a1, v19, (__int64 *)a4, 1, v68);
              if ( v65 < 0 )
              {
                v54 = v65;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v65 < 0xFFFFFFED
                  && v65 != -1073741802
                  && v65 != -1073741807
                  && (unsigned int)(v65 + 2147483643) > 1
                  && v65 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v65, 0xF4017u);
                }
                NtfsRaiseStatusInternal(a1, v54, 0LL, 0LL, 999447LL);
              }
              v61 = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
            if ( v60 )
            {
              if ( *(_DWORD *)(a1 + 24) )
              {
                NtfsCheckpointCurrentTransaction(a1);
              }
              NtfsSetBothCacheSizes(a1, v8, (_CC_FILE_SIZES *)(a4 + 24), a4);
            }
            if ( v58 )
            {
              if ( v70[2] )
              {
                CcUnpinData((PVOID)v70[2]);
                v70[2] = 0LL;
              }
              if ( v70[5] )
              {
                CcUnpinData((PVOID)v70[5]);
                v70[5] = 0LL;
              }
              if ( v70[9] )
              {
                CcUnpinData((PVOID)v70[9]);
                v70[9] = 0LL;
              }
            }
            NtfsUpdateFileDupInfo(a1, v10, (unsigned int *)v11);
            if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
              v59 = 0;
            }
            if ( v61 )
            {
              NtfsTagFileForStorageNotification(a1, v19, (__int64 *)a4, 1, v67);
            }
            if ( v59 )
            {
              if ( (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
              {
                NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
              }
            }
            return 0LL;
          }
          if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
          {
            v65 = NtfsTagFileForStorageNotification(a1, a3, (__int64 *)a4, 2, v67);
            if ( v65 < 0 )
            {
              v45 = v65;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v65 < 0xFFFFFFED
                && v65 != -1073741802
                && v65 != -1073741807
                && (unsigned int)(v65 + 2147483643) > 1
                && v65 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v65, 0xF3F60u);
              }
              NtfsRaiseStatusInternal(a1, v45, 0LL, 0LL, 999264LL);
            }
            v61 = 1;
            v17 = NewFileSize;
          }
          v31 = *(LARGE_INTEGER *)(a4 + 32);
          if ( v17.QuadPart >= v31.QuadPart )
          {
LABEL_80:
            v8 = a2;
            NtfsDeleteAllocation(
              a1,
              a2,
              (_CC_FILE_SIZES *)a4,
              (v17.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192)
                                                                                            + 488LL),
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
            if ( (*(_DWORD *)(v10 + 4) & 4) != 0 )
            {
              v68 = *(_QWORD *)(a4 + 24);
            }
            goto LABEL_22;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v17.QuadPart, v31.QuadPart - v17.QuadPart, 0LL);
          v34 = *(_DWORD *)(a4 + 200);
          v17 = NewFileSize;
          if ( (v34 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
          {
            v46 = *(LARGE_INTEGER *)(a4 + 464);
            v47 = v46;
            if ( NewFileSize.QuadPart < v46.QuadPart )
            {
              v47 = NewFileSize;
            }
            v48 = *(LARGE_INTEGER *)(a4 + 40);
            if ( v47.QuadPart > v48.QuadPart )
            {
              if ( (v34 & 0x200) != 0 )
              {
                v46 = *(LARGE_INTEGER *)(a4 + 464);
                v48 = *(LARGE_INTEGER *)(a4 + 40);
                v17 = NewFileSize;
              }
              v49 = *(_DWORD *)(a4 + 200);
              if ( (v49 & 0x20000) != 0 )
              {
                if ( v46.QuadPart >= v47.QuadPart )
                {
                  if ( v48.QuadPart > v47.QuadPart )
                  {
                    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || v47.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                    {
                      if ( (v49 & 0x200) != 0 && v46.QuadPart != v47.QuadPart )
                      {
                        v17 = NewFileSize;
                      }
                      *(LARGE_INTEGER *)(a4 + 464) = v47;
                    }
                    else
                    {
                      v50 = (v47.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v50 < v46.QuadPart )
                      {
                        if ( (v49 & 0x200) != 0 )
                        {
                          v17 = NewFileSize;
                        }
                        *(_QWORD *)(a4 + 464) = v50;
                      }
                    }
                  }
                }
                else
                {
                  if ( (v49 & 0x200) != 0 )
                  {
                    v17 = NewFileSize;
                  }
                  *(LARGE_INTEGER *)(a4 + 464) = v47;
                }
              }
              *(LARGE_INTEGER *)(a4 + 40) = v47;
            }
          }
          *(LARGE_INTEGER *)(a4 + 32) = v17;
          if ( v17.QuadPart >= *(_QWORD *)(a4 + 40) )
          {
LABEL_96:
            if ( v17.QuadPart < *(_QWORD *)(a4 + 464) && (*(_BYTE *)(a4 + 460) != 0 || (*(_BYTE *)(a4 + 512) & 1) != 0) )
            {
              *(LARGE_INTEGER *)(a4 + 464) = v17;
            }
            goto LABEL_80;
          }
          if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          {
            v17 = NewFileSize;
          }
          v35 = *(_DWORD *)(a4 + 200);
          if ( (v35 & 0x20000) == 0 )
          {
LABEL_95:
            *(LARGE_INTEGER *)(a4 + 40) = v17;
            goto LABEL_96;
          }
          v51 = (LARGE_INTEGER *)(a4 + 464);
          v52 = *(_QWORD *)(a4 + 464);
          if ( v52 >= v17.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v17.QuadPart )
            {
              goto LABEL_95;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
            {
              if ( v17.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v52 )
                {
                  if ( (v35 & 0x200) != 0 )
                  {
                    v17 = NewFileSize;
                  }
                  *(_QWORD *)(a4 + 464) = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_95;
              }
              if ( (v35 & 0x200) == 0 || v52 == 0x7FFFFFFFFFFFFFFFLL )
              {
                goto LABEL_217;
              }
              v51 = (LARGE_INTEGER *)(a4 + 464);
              goto LABEL_216;
            }
            if ( (v35 & 0x200) == 0 )
            {
LABEL_217:
              *v51 = v17;
              goto LABEL_95;
            }
            v53 = v52 == v17.QuadPart;
          }
          else
          {
            v53 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          }
          if ( !v53 )
          {
LABEL_216:
            v17 = NewFileSize;
            goto LABEL_217;
          }
          goto LABEL_217;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v12.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v12.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v43 )
            {
              if ( (v41 & 0x200) != 0 )
              {
                v12 = NewFileSize;
              }
              *(_QWORD *)(a4 + 464) = (v12.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
            goto LABEL_167;
          }
          if ( (v41 & 0x200) == 0 || v43 == 0x7FFFFFFFFFFFFFFFLL )
          {
            goto LABEL_166;
          }
          v42 = (LARGE_INTEGER *)(a4 + 464);
          goto LABEL_165;
        }
        if ( (v41 & 0x200) == 0 )
        {
LABEL_166:
          *v42 = v12;
          goto LABEL_167;
        }
        v44 = v43 == v12.QuadPart;
      }
      else
      {
        v44 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
      }
      if ( !v44 )
      {
LABEL_165:
        v12 = NewFileSize;
        goto LABEL_166;
      }
      goto LABEL_166;
    }
    if ( (v30 & 0x200) != 0 )
    {
      v12 = NewFileSize;
    }
    v37 = *(_DWORD *)(a4 + 200);
    if ( (v37 & 0x20000) != 0 )
    {
      v38 = *(_QWORD *)(a4 + 464);
      if ( v38 < v36.QuadPart )
      {
        v39 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        goto LABEL_143;
      }
      if ( *(_QWORD *)(a4 + 40) > v36.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v36.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v37 & 0x200) != 0 && v38 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v12 = NewFileSize;
            }
            *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v40 = (v36.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 < v38 )
            {
              if ( (v37 & 0x200) != 0 )
              {
                v12 = NewFileSize;
              }
              *(_QWORD *)(a4 + 464) = v40;
            }
          }
          goto LABEL_146;
        }
        if ( (v37 & 0x200) == 0 )
        {
          goto LABEL_145;
        }
        v39 = v38 == v36.QuadPart;
LABEL_143:
        if ( !v39 )
        {
          v12 = NewFileSize;
        }
LABEL_145:
        *(LARGE_INTEGER *)(a4 + 464) = v36;
      }
    }
LABEL_146:
    *(LARGE_INTEGER *)(a4 + 40) = v36;
    goto LABEL_147;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3DE7u);
  }
  return 3221225485LL;
}
