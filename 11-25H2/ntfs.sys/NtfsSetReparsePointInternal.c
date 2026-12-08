/*
 * XREFs of NtfsSetReparsePointInternal
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 * Callees:
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsEffectiveMode
 *     NtfsIsFileDeleteable
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrivilegeCheck
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfChangeReparsePoint
 *     TxfInsertReparseIsoEntry
 *     TxfSetupTransactionContextFromCcb
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _QWORD *a6,
        char a7,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  __int64 v11; // rdi
  __int64 v12; // rsi
  int ReparseTag; // r13d
  __int64 v14; // r10
  int v15; // eax
  signed int v16; // edx
  char v17; // al
  char v18; // al
  __int64 v19; // r9
  __int64 v20; // rcx
  int *v21; // r14
  __int64 v22; // r9
  int v23; // eax
  int v24; // r14d
  PREPARSE_DATA_BUFFER v25; // r15
  __int64 v26; // rsi
  char v27; // al
  __int64 v28; // r15
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rsi
  signed int v32; // edx
  int v33; // eax
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  _DWORD *v36; // rax
  int v37; // edx
  _WORD *v38; // rax
  int v39; // edx
  __int16 *Scb; // rax
  __int64 v41; // rsi
  __int64 v42; // rdx
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  __int64 v45; // rcx
  unsigned int v46; // r8d
  __int64 v47; // rcx
  __int64 v48; // rcx
  signed __int64 v49; // rcx
  int v50; // r8d
  signed __int64 v51; // r10
  signed __int64 v52; // r9
  int v53; // ecx
  __int64 v54; // r8
  _WORD *v55; // rax
  int v56; // edx
  __int64 v57; // rcx
  signed int v58; // edx
  _WORD *v59; // rax
  int v60; // edx
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rcx
  PVOID v64; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  _SECURITY_SUBJECT_CONTEXT *v68; // rsi
  KPROCESSOR_MODE v69; // al
  KPROCESSOR_MODE v70; // al
  unsigned int v71; // r8d
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  int Lengtha; // [rsp+20h] [rbp-138h]
  char v74; // [rsp+70h] [rbp-E8h]
  NTSTATUS v75; // [rsp+74h] [rbp-E4h]
  int v76; // [rsp+74h] [rbp-E4h]
  bool v77; // [rsp+78h] [rbp-E0h]
  bool v78; // [rsp+79h] [rbp-DFh]
  char v79; // [rsp+7Ah] [rbp-DEh] BYREF
  char v80; // [rsp+7Bh] [rbp-DDh] BYREF
  char v81; // [rsp+7Ch] [rbp-DCh]
  int v82; // [rsp+80h] [rbp-D8h]
  int v83; // [rsp+84h] [rbp-D4h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  char v85; // [rsp+90h] [rbp-C8h]
  unsigned int v86; // [rsp+94h] [rbp-C4h] BYREF
  int *v87; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v88; // [rsp+A0h] [rbp-B8h]
  CLFS_LSN v89; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v90[12]; // [rsp+B0h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-48h] BYREF
  char v92; // [rsp+168h] [rbp+10h]

  v88 = *(_QWORD *)(a3 + 192);
  v11 = *(_QWORD *)(a3 + 184);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v90, 0, 0x58uLL);
  v82 = 0;
  v74 = 0;
  v77 = 0;
  v92 = 1;
  v81 = 0;
  v85 = 0;
  v83 = 0;
  if ( *(_BYTE *)(v88 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F032Eu);
    }
    return 3221226140LL;
  }
  else
  {
    v75 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
    if ( v75 >= 0 )
    {
      ReparseTag = ReparseBuffer->ReparseTag;
      v14 = a4;
      if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 0x3F035Fu);
        }
        return 3221225731LL;
      }
      if ( a5 && *a5 > 0 )
      {
        if ( !a6 )
        {
          goto LABEL_249;
        }
        v66 = *a6 - *(_QWORD *)VirtualAddress;
        if ( *a6 == *(_QWORD *)VirtualAddress )
        {
          v66 = a6[1] - *((_QWORD *)VirtualAddress + 1);
        }
        if ( !v66 )
        {
LABEL_249:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0373u);
          }
          return 3221225485LL;
        }
      }
      *(_DWORD *)(a1 + 12) |= 1u;
      if ( ReparseTag != -1610612724 )
      {
LABEL_6:
        if ( *(_QWORD *)(v14 + 80) && !*(_BYTE *)(a1 + 28) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3F03CAu);
          }
          return 3222863962LL;
        }
        *(_DWORD *)(a1 + 264) = *(_DWORD *)(v14 + 100);
        v15 = *(_DWORD *)(a3 + 512);
        if ( (v15 & 0x10000) != 0 )
        {
          v16 = -1073741202;
        }
        else
        {
          v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
        }
        v76 = v16;
        if ( v16 < 0 )
        {
          if ( !NtfsStatusDebugFlags || (unsigned int)(v16 + 2147483643) <= 1 )
          {
            goto LABEL_217;
          }
          v43 = 4129759;
LABEL_95:
          NtfsStatusTraceAndDebugInternal(0LL, v16, v43);
          goto LABEL_217;
        }
        if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F03E9u);
          }
          v76 = -1073741533;
          goto LABEL_217;
        }
        if ( *(_QWORD *)(v14 + 80) )
        {
          v76 = TxfSetupTransactionContextFromCcb(a1, *(PFILE_OBJECT *)(v14 + 112), 1, 0, 0LL);
          if ( v76 < 0 )
          {
            goto LABEL_217;
          }
          v14 = a4;
        }
        v17 = *(_BYTE *)(v14 + 88);
        if ( v17 == 3 )
        {
          v79 = 0;
          if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag)
            && !NtfsIsFileDeleteable((_LIST_ENTRY *)a1, v11, &v79) )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_123:
              v76 = -1073741567;
              goto LABEL_217;
            }
            v44 = 4129809;
LABEL_122:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, v44);
            goto LABEL_123;
          }
        }
        else
        {
          if ( v17 != 2 )
          {
            goto LABEL_14;
          }
          v80 = 0;
          if ( *(_DWORD *)(a3 + 256) == 128
            && *(_WORD *)(a3 + 264)
            && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0
            && !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag)
            && !NtfsIsFileDeleteable((_LIST_ENTRY *)a1, v11, &v80) )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_123;
            }
            v44 = 4129839;
            goto LABEL_122;
          }
          if ( ReparseTag == -1610612724 )
          {
            if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute(a1, a3, 0LL);
            }
            if ( *(_QWORD *)(a3 + 32) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0444u);
              }
              v76 = -1073741192;
              goto LABEL_217;
            }
          }
        }
LABEL_14:
        if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
        {
          v77 = *(_WORD *)(v11 + 180) != 0;
        }
        Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
        if ( ReparseTag == -1610612733 || ReparseTag == -1610612724 )
        {
          LOBYTE(v42) = NtfsEffectiveMode((_IRP *)a2);
          v76 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v42, 0LL, (__int64)&v83);
          if ( v76 < 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_217;
            }
            v16 = v76;
            if ( (unsigned int)v76 >= 0xFFFFFFED
              || v76 == -1073741802
              || v76 == -1073741807
              || (unsigned int)(v76 + 2147483643) <= 1
              || v76 == -1073741608 )
            {
              goto LABEL_217;
            }
            v43 = 4129897;
            goto LABEL_95;
          }
        }
        v78 = *(unsigned __int8 *)(v11 + 37) != v83;
        v74 = 1;
        v18 = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v11,
                (_DWORD *)(v11 + 8),
                192LL,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v90);
        v20 = *(_DWORD *)(v11 + 176) & 0x400;
        if ( v18 )
        {
          v86 = 0;
          if ( !(_DWORD)v20 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x107003F0497LL, v19, (_DWORD *)(v11 + 8), v11, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0497LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F0497u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v11 + 8), v11, 4129943LL);
          }
          v87 = 0LL;
          NtfsMapAttributeValue((_LIST_ENTRY *)a1, v11, (PVOID *)&v87, &v86, &Bcb, (LARGE_INTEGER)v90);
          v21 = v87;
          if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline() && *v21 >= 0 && v86 < 0x18 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x14B003F04C7LL, v22, (_DWORD *)(v11 + 8), v11, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14B003F04C7LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F04C7u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v11 + 8), v11, 4129991LL);
          }
          if ( !a5 )
          {
            goto LABEL_25;
          }
          if ( *a5 == *v21 )
          {
            if ( *a5 >= 0 )
            {
              v45 = *a6 - *((_QWORD *)v21 + 1);
              if ( *a6 == *((_QWORD *)v21 + 1) )
              {
                v45 = a6[1] - *((_QWORD *)v21 + 2);
              }
              if ( v45 )
              {
                if ( !NtfsStatusDebugFlags )
                {
LABEL_142:
                  v76 = -1073741134;
                  goto LABEL_217;
                }
                v46 = 4130022;
LABEL_141:
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, v46);
                goto LABEL_142;
              }
            }
LABEL_25:
            v23 = *v21;
            if ( *(_QWORD *)(a4 + 80) )
            {
              if ( ReparseTag != v23 )
              {
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_60;
                }
                v34 = 4130035;
                goto LABEL_59;
              }
              v25 = ReparseBuffer;
              if ( ReparseTag >= 0 )
              {
                v47 = *(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset - *((_QWORD *)v21 + 1);
                if ( !v47 )
                {
                  v47 = *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) - *((_QWORD *)v21 + 2);
                }
                if ( v47 )
                {
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_142;
                  }
                  v46 = 4130046;
                  goto LABEL_141;
                }
              }
              v24 = v82;
            }
            else
            {
              if ( ReparseTag != v23 )
              {
                if ( a5 )
                {
                  v24 = *v21;
                  v82 = v23;
LABEL_29:
                  v25 = ReparseBuffer;
                  goto LABEL_30;
                }
                if ( NtfsStatusDebugFlags )
                {
                  v34 = 4130084;
                  goto LABEL_59;
                }
LABEL_60:
                v76 = -1073741193;
                goto LABEL_217;
              }
              if ( ReparseTag < 0 )
              {
                v24 = v82;
                goto LABEL_29;
              }
              v48 = *(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset - *((_QWORD *)v21 + 1);
              if ( !v48 )
              {
                v48 = *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) - *((_QWORD *)v21 + 2);
              }
              if ( v48 && !a5 )
              {
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_142;
                }
                v46 = 4130114;
                goto LABEL_141;
              }
              v24 = v82;
              v25 = ReparseBuffer;
            }
LABEL_30:
            if ( v90[2] )
            {
              if ( !Bcb )
              {
LABEL_33:
                if ( v24 )
                {
                  v26 = v88;
                  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v88 + 152), 0);
                  if ( (*(_DWORD *)(*(_QWORD *)(v26 + 152) + 512LL) & 0x10000) != 0 )
                  {
                    if ( !NtfsStatusDebugFlags )
                    {
LABEL_36:
                      v76 = -1073741202;
LABEL_217:
                      v64 = Bcb;
                      if ( Bcb )
                      {
                        CcUnpinData(Bcb);
                        Bcb = 0LL;
                      }
                      if ( v74 )
                      {
                        NtfsCleanupAttributeContext((__int64)v64, v90);
                      }
                      return (unsigned int)v76;
                    }
                    v35 = 4130143;
LABEL_62:
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v35);
                    goto LABEL_36;
                  }
                  v36 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                  v37 = ~v36[11] & 0x400;
                  v36[11] |= v37;
                  v36[10] |= *(_DWORD *)(v11 + 176) & v37;
                  v36[1] |= 0x10u;
                  v38 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                  v39 = *((_DWORD *)v38 + 1);
                  if ( (v39 & 0x40) == 0 )
                  {
                    *((_DWORD *)v38 + 22) = *(_DWORD *)(v11 + 180);
                    *((_DWORD *)v38 + 1) = v39 | 0x40;
                  }
                  Scb = NtfsCreateScb(a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
                  v41 = (__int64)Scb;
                  if ( Scb && *((_QWORD *)Scb + 35) )
                  {
                    IoStatus = 0LL;
                    CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 36) + 16LL), 0LL, 0, &IoStatus);
                    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
                  }
                  NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v11, v24, 0, (__int64)v90);
                  if ( !v41 )
                  {
                    goto LABEL_83;
                  }
                  if ( *(_BYTE *)(v41 + 460) != 0 || (*(_BYTE *)(v41 + 512) & 1) != 0 )
                  {
                    *(_QWORD *)(v41 + 464) = 0LL;
                  }
                  if ( (*(_DWORD *)(v41 + 200) & 0x20000) != 0
                    && *(__int64 *)(v41 + 24) > 0
                    && *(__int64 *)(v41 + 464) > 0 )
                  {
                    *(_QWORD *)(v41 + 464) = 0LL;
                  }
                  *(_QWORD *)(v41 + 24) = 0LL;
                  if ( (*(_DWORD *)(v41 + 200) & 0x20000) == 0 || *(__int64 *)(v41 + 32) >= 0 )
                  {
                    goto LABEL_183;
                  }
                  v49 = 0LL;
                  if ( *(__int64 *)(v41 + 464) <= 0 )
                  {
                    v49 = *(_QWORD *)(v41 + 464);
                  }
                  if ( v49 <= *(_QWORD *)(v41 + 40) )
                  {
LABEL_183:
                    *(_QWORD *)(v41 + 32) = 0LL;
                    v53 = *(_DWORD *)(v41 + 200);
                    if ( (v53 & 0x20000) != 0 )
                    {
                      v54 = *(_QWORD *)(v41 + 464);
                      if ( v54 < 0
                        || *(__int64 *)(v41 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v41 + 288) + 16LL) || v54 > 0) )
                      {
                        *(_QWORD *)(v41 + 464) = 0LL;
                      }
                    }
                    *(_QWORD *)(v41 + 40) = 0LL;
                    *(_DWORD *)(v41 + 256) = 0;
                    *(_DWORD *)(v41 + 512) |= 0x40u;
                    NtfsDeleteInternalAttributeStream(a1, v41, 1, 0);
LABEL_83:
                    v28 = a3;
LABEL_84:
                    v27 = v92;
LABEL_40:
                    if ( v92 )
                    {
                      if ( !v27 )
                      {
                        v29 = v88;
                        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v88 + 152), 0);
                        if ( (*(_DWORD *)(*(_QWORD *)(v29 + 152) + 512LL) & 0x10000) != 0 )
                        {
                          if ( !NtfsStatusDebugFlags )
                          {
                            goto LABEL_36;
                          }
                          v35 = 4130371;
                          goto LABEL_62;
                        }
                      }
                      NtfsCleanupAttributeContext(v20, v90);
                      memset(v90, 0, 0x58uLL);
                      NtfsCreateReparsePointInternal(a1, v11, ReparseBuffer, BufferLength, ReparseTag, 0, (char *)v90);
                      NtfsCleanupAttributeContext(v30, v90);
                      v74 = 0;
                      if ( v78 )
                      {
                        if ( *(_BYTE *)(a1 + 28) )
                        {
                          v59 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                          v60 = *((_DWORD *)v59 + 1);
                          if ( (v60 & 0x2000) == 0 )
                          {
                            *((_BYTE *)v59 + 92) = *(_BYTE *)(v11 + 37);
                            *((_DWORD *)v59 + 1) = v60 | 0x2000;
                          }
                        }
                        *(_BYTE *)(v11 + 37) = v83;
                      }
                      v31 = a4;
                      if ( *(_QWORD *)(a4 + 80) )
                      {
                        v89.Internal = 0LL;
                        v89.Internal = TxfWriteAttributeLogRecord(
                                         a1,
                                         (_QWORD *)v11,
                                         192,
                                         &NtfsEmptyString.Length,
                                         ReparseBuffer,
                                         BufferLength,
                                         1,
                                         1,
                                         17);
                        TxfInsertReparseIsoEntry(
                          a1,
                          *(_QWORD *)(v11 + 96),
                          1,
                          *(_QWORD *)(a1 + 392),
                          *(_DWORD *)(v11 + 180),
                          *(_QWORD *)(v11 + 8),
                          0);
                        TxfUpdateTxfDataAttributeMembers(
                          (_LIST_ENTRY *)a1,
                          v11,
                          v61,
                          v62,
                          Lengtha,
                          0,
                          ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
                          &v89,
                          0LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
                      if ( *(_BYTE *)(a1 + 28) )
                      {
                        NtfsPostUsnChangeWithOverrideOption(a1, v28, 0x100000, 0, 0LL, 0LL, 0LL);
                        v32 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
                        if ( v32 < 0 )
                        {
                          if ( NtfsStatusDebugFlags
                            && (unsigned int)v32 < 0xFFFFFFED
                            && v32 != -1073741802
                            && v32 != -1073741807
                            && (unsigned int)(v32 + 2147483643) > 1
                            && v32 != -1073741608 )
                          {
                            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v32, 0x3F06B3u);
                          }
                          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4130483LL);
                        }
                        NtfsCheckpointCurrentTransaction(a1);
                      }
                      *(_DWORD *)(v11 + 184) |= 4u;
                    }
                    else
                    {
                      v31 = a4;
                    }
                    v33 = *(_DWORD *)(v11 + 176);
                    if ( (v33 & 0x40000) != 0 )
                    {
                      if ( v74 )
                      {
                        NtfsCleanupAttributeContext(0x40000LL, v90);
                      }
                      memset(v90, 0, 0x58uLL);
                      if ( !NtfsLookupInFileRecord(
                              (_LIST_ENTRY *)a1,
                              v11,
                              (_DWORD *)(v11 + 8),
                              208LL,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (__int64)v90) )
                      {
                        *(_DWORD *)(v11 + 176) &= ~0x40000u;
                        *(_DWORD *)(v11 + 184) |= 4u;
                      }
                      NtfsCleanupAttributeContext(v63, v90);
                      v74 = 1;
                    }
                    else if ( v77 )
                    {
                      *(_DWORD *)(v11 + 176) = v33 | 0x40000;
                    }
                    if ( *(_BYTE *)(a1 + 28) )
                    {
                      NtfsUpdateFileTimestampsForChange(v11, v31, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
                    }
                    goto LABEL_217;
                  }
                  v50 = *(_DWORD *)(v41 + 200);
                  if ( (v50 & 0x20000) != 0 )
                  {
                    v51 = *(_QWORD *)(v41 + 464);
                    if ( v51 < v49 )
                    {
LABEL_181:
                      *(_QWORD *)(v41 + 464) = v49;
                      goto LABEL_182;
                    }
                    if ( *(_QWORD *)(v41 + 40) > v49 )
                    {
                      if ( *(_QWORD *)(*(_QWORD *)(v41 + 288) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
                      {
                        v52 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                        if ( v52 < v51 )
                        {
                          *(_QWORD *)(v41 + 464) = v52;
                        }
                        goto LABEL_182;
                      }
                      goto LABEL_181;
                    }
                  }
LABEL_182:
                  *(_QWORD *)(v41 + 40) = v49;
                  goto LABEL_183;
                }
                if ( v78 )
                {
                  v55 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
                  v56 = *((_DWORD *)v55 + 1);
                  if ( (v56 & 0x2000) == 0 )
                  {
                    *((_BYTE *)v55 + 92) = *(_BYTE *)(v11 + 37);
                    *((_DWORD *)v55 + 1) = v56 | 0x2000;
                  }
                  *(_BYTE *)(v11 + 37) = v83;
                  NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
                }
                if ( *(_QWORD *)(a4 + 80) )
                {
                  TxfChangeReparsePoint(a1, v11, v25, BufferLength, ReparseTag, v90);
                }
                else
                {
                  LODWORD(Length) = BufferLength;
                  NtfsChangeAttributeValue(a1, v11, 0, v25, Length, 1, 1, 0, 0, v90);
                  NtfsCleanupAttributeContext(v57, v90);
                  v74 = 0;
                  if ( *(_BYTE *)(a1 + 28) )
                  {
                    v28 = a3;
                    NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
                    v58 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
                    if ( v58 < 0 )
                    {
                      if ( NtfsStatusDebugFlags
                        && (unsigned int)v58 < 0xFFFFFFED
                        && v58 != -1073741802
                        && v58 != -1073741807
                        && (unsigned int)(v58 + 2147483643) > 1
                        && v58 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v58, 0x3F0606u);
                      }
                      NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4130310LL);
                    }
                    NtfsCheckpointCurrentTransaction(a1);
                    goto LABEL_100;
                  }
                }
                v28 = a3;
LABEL_100:
                v92 = 0;
                goto LABEL_84;
              }
              CcUnpinData(Bcb);
            }
            else
            {
              v90[2] = (__int64)Bcb;
            }
            Bcb = 0LL;
            goto LABEL_33;
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_60;
          }
          v34 = 4130010;
        }
        else
        {
          if ( (_DWORD)v20 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x108003F0620LL, v19, (_DWORD *)(v11 + 8), v11, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F0620LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F0620u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v11 + 8), v11, 4130336LL);
          }
          if ( !a5 || !*a5 || (v20 = 1LL, (a7 & 1) != 0) )
          {
            v27 = v81;
            v28 = a3;
            goto LABEL_40;
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_60;
          }
          v34 = 4130349;
        }
LABEL_59:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, v34);
        goto LABEL_60;
      }
      ReparseBuffer->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
      if ( *(_BYTE *)(a1 + 28) )
      {
        if ( (*(_WORD *)(a4 + 104) & 0x400) != 0 )
        {
          goto LABEL_6;
        }
        if ( NtfsStatusDebugFlags )
        {
          v71 = 4129725;
          goto LABEL_262;
        }
      }
      else
      {
        v67 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
        if ( (*(_DWORD *)(v67 + 20) & 0x10102) != 0 && (*(_DWORD *)(v67 + 12) & 4) != 0 )
        {
          goto LABEL_258;
        }
        v68 = (_SECURITY_SUBJECT_CONTEXT *)(v67 + 32);
        v69 = NtfsEffectiveMode((_IRP *)a2);
        if ( NtfsPrivilegeCheck(35, v68, v69)
          || (dword_140099978 & 0x20000000) != 0
          && (v70 = NtfsEffectiveMode((_IRP *)a2), !RtlIsSandboxedToken(v68, v70)) )
        {
          v14 = a4;
LABEL_258:
          *(_WORD *)(v14 + 104) |= 0x400u;
          goto LABEL_6;
        }
        if ( NtfsStatusDebugFlags )
        {
          v71 = 4129704;
LABEL_262:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, v71);
        }
      }
      return 3221225569LL;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v75 < 0xFFFFFFED
      && v75 != STATUS_MORE_PROCESSING_REQUIRED
      && v75 != STATUS_END_OF_FILE
      && (unsigned int)(v75 + 2147483643) > 1
      && v75 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v75, 0x3F0340u);
    }
    return (unsigned int)v75;
  }
}
