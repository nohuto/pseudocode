/*
 * XREFs of NtfsGetReparsePointValue
 * Callers:
 *     NtfsCommonCreate
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOverwriteAttr
 * Callees:
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 *     memmove
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireSharedFcb
 *     NtfsAddScbToFspClose
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBadReparse
 *     NtfsUpdateFcbInfoFromDisk
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, char a6)
{
  __int64 v10; // r14
  int v11; // ebx
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r9
  PREPARSE_DATA_BUFFER v17; // rbx
  NTSTATUS v18; // edi
  bool v19; // r9
  _REPARSE_DATA_BUFFER::$8DB02542805B819B551E0819B0888122 *p_SymbolicLinkReparseBuffer; // rdi
  ULONG ReparseTag; // ebx
  NTSTATUS v22; // eax
  _QWORD *i; // rax
  __int64 v24; // rdx
  bool v25; // r8
  __int64 v26; // rax
  unsigned int v27; // ebx
  __int16 v28; // r12
  _DWORD *v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // r8
  char *v32; // rcx
  char v33; // al
  signed int v34; // eax
  unsigned int v35; // edi
  PVOID PoolWithTag; // rax
  unsigned int v37; // eax
  __int64 v38; // r8
  PVOID v39; // rax
  unsigned int *v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 *v44; // r8
  __int64 v45; // rax
  __int64 *v46; // rax
  __int64 v47; // rcx
  __int64 **v48; // r9
  __int64 **v49; // rcx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  _QWORD *v52; // rdi
  __int16 *Scb; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // r9
  bool v56; // zf
  __int64 v57; // rax
  __int64 v58; // rcx
  PVOID v59; // rcx
  bool v61; // [rsp+50h] [rbp-F8h]
  char v62; // [rsp+51h] [rbp-F7h]
  __int64 v63; // [rsp+58h] [rbp-F0h]
  ULONG BufferLength; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v65; // [rsp+64h] [rbp-E4h]
  PVOID Bcb; // [rsp+68h] [rbp-E0h] BYREF
  unsigned __int64 LowLimit; // [rsp+70h] [rbp-D8h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+78h] [rbp-D0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-C8h]
  int v70; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v71; // [rsp+90h] [rbp-B8h] BYREF
  unsigned __int64 v72; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 HighLimit; // [rsp+A0h] [rbp-A8h] BYREF
  struct _ECP_LIST *ExtraCreateParameter; // [rsp+A8h] [rbp-A0h] BYREF
  PVOID EcpContext; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v76[12]; // [rsp+C0h] [rbp-88h] BYREF
  char v78; // [rsp+178h] [rbp+30h]

  v62 = 0;
  v61 = a6 && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) != 0;
  memset(v76, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  BufferLength = 0;
  Bcb = 0LL;
  Entry = 0LL;
  v10 = *(_QWORD *)(a2 + 184);
  v11 = 1;
  v70 = 1;
  v12 = 0;
  v13 = *(_QWORD *)(a4 + 328);
  if ( v13 )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v13 + 136)) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 328) + 136LL), 1u);
      v12 = 1;
    }
    v14 = *(_QWORD *)(a4 + 328);
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      v57 = *(_QWORD *)(v14 + 24);
      if ( v57 )
      {
        if ( v10 != *(_QWORD *)(v57 + 232) )
        {
          v11 = 0;
        }
        v70 = v11;
      }
    }
    if ( v12 == 1 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    }
  }
  if ( v11 )
  {
    v15 = a4;
    v63 = a4;
  }
  else
  {
    v58 = *(_QWORD *)(a4 + 328);
    if ( (*(_DWORD *)(v58 + 4) & 0x40000) != 0 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(v58 + 48) + 8LL);
      v63 = v15;
      NtfsAcquireSharedFcb(a1, v15, 0LL, 1);
      v62 = 1;
      if ( (*(_DWORD *)(v15 + 176) & 0x400) == 0 )
      {
        NtfsReleaseFcbEx(a1, v15, 0);
        v62 = 0;
        v15 = a4;
        v63 = a4;
      }
    }
    else
    {
      v15 = a4;
      v63 = a4;
    }
  }
  if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v15, (_DWORD *)(v15 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v76) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x6B000A5C0BLL, v16, (_DWORD *)(v15 + 8), v15, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5C0BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA5C0Bu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v15 + 8), v63, 678923LL);
  }
  NtfsMapAttributeValue((_LIST_ENTRY *)a1, v15, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, (LARGE_INTEGER)v76);
  if ( BufferLength > 0x4000 )
  {
    if ( (unsigned int)dword_1400961B8 <= 5 )
    {
      ++TelemetryGlobalData;
    }
    else
    {
      v71 = 0LL;
      v72 = 0LL;
      IoGetStackLimits(&v72, &v71);
      if ( (unsigned __int64)&v71 - v72 < 0x200 )
      {
        ++dword_1400994C4;
      }
      else
      {
        NtfsTelemetryBadReparse(a4, 0x80000005, BufferLength, 0LL);
      }
    }
    v37 = -1073741192;
    if ( v61 )
    {
      v37 = 0;
    }
    v65 = v37;
    v27 = v37;
    if ( NtfsStatusDebugFlags && v37 && v37 - 298 > 1 && v37 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v65, 0xA5C3Fu);
    }
    goto LABEL_98;
  }
  v17 = ReparseBuffer;
  LowLimit = (unsigned __int64)ReparseBuffer;
  v18 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  v65 = v18;
  if ( v18 < 0 )
  {
    if ( (unsigned int)dword_1400961B8 <= 5 )
    {
      ++TelemetryGlobalData;
    }
    else
    {
      HighLimit = 0LL;
      LowLimit = 0LL;
      IoGetStackLimits(&LowLimit, &HighLimit);
      if ( (unsigned __int64)&HighLimit - LowLimit < 0x200 )
      {
        ++dword_1400994C4;
      }
      else
      {
        NtfsTelemetryBadReparse(a4, v18, BufferLength, v17);
      }
    }
    if ( v61 )
    {
      goto LABEL_64;
    }
    v27 = v65;
    if ( NtfsStatusDebugFlags
      && v65 < 0xFFFFFFED
      && v65 != -1073741802
      && v65 != -1073741807
      && v65 + 2147483643 > 1
      && v65 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v65, 0xA5C67u);
      v15 = v63;
      goto LABEL_171;
    }
LABEL_98:
    v15 = v63;
    goto LABEL_171;
  }
  v19 = (*(_DWORD *)(v15 + 176) & 0x10000000) != 0 && FsRtlIsNonEmptyDirectoryReparsePointAllowed(v17->ReparseTag);
  v78 = v19;
  if ( BufferLength >= (unsigned int)v17->ReparseDataLength + 24 )
  {
    p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$8DB02542805B819B551E0819B0888122 *)&v17->SymbolicLinkReparseBuffer;
  }
  else
  {
    p_SymbolicLinkReparseBuffer = 0LL;
  }
  ReparseTag = v17->ReparseTag;
  ExtraCreateParameter = 0LL;
  EcpContext = 0LL;
  if ( *(_DWORD *)(a2 + 200) != ReparseTag )
  {
    *(_DWORD *)(a2 + 200) = ReparseTag;
    *(_QWORD *)(a2 + 216) = 0LL;
    if ( IoGetIrpExtraCreateParameter(*(PIRP *)(a1 + 104), &ExtraCreateParameter) >= 0 && ExtraCreateParameter )
    {
      v22 = FsRtlFindExtraCreateParameter(ExtraCreateParameter, &ECP_TYPE_OPEN_REPARSE_GUID, &EcpContext, 0LL);
      if ( v22 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v22 < 0xFFFFFFED
          && v22 != STATUS_MORE_PROCESSING_REQUIRED
          && v22 != STATUS_END_OF_FILE
          && (unsigned int)(v22 + 2147483643) > 1
          && v22 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v22, 0xA0979u);
        }
        v15 = v63;
      }
      else
      {
        for ( i = *(_QWORD **)EcpContext; i != EcpContext; i = (_QWORD *)*i )
        {
          if ( *((_DWORD *)i + 4) == ReparseTag )
          {
            if ( !p_SymbolicLinkReparseBuffer )
            {
              goto LABEL_31;
            }
            v38 = i[3] - *(_QWORD *)&p_SymbolicLinkReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset;
            if ( !v38 )
            {
              v38 = i[4] - *((_QWORD *)&p_SymbolicLinkReparseBuffer->GenericReparseBuffer + 1);
            }
            if ( !v38 )
            {
LABEL_31:
              *(_QWORD *)(a2 + 216) = i;
              break;
            }
          }
        }
      }
    }
    v19 = v78;
  }
  v24 = a2 + 216;
  v25 = v61 && (!*(_QWORD *)v24 || (*(_DWORD *)(*(_QWORD *)v24 + 20LL) & 0x40) == 0);
  if ( *(_QWORD *)v24 )
  {
    *(_DWORD *)(*(_QWORD *)v24 + 20LL) |= 1u;
    if ( a6 )
    {
      if ( v19 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v24 + 20LL) & 8) == 0 )
        {
          goto LABEL_63;
        }
      }
      else if ( (*(_DWORD *)(*(_QWORD *)v24 + 20LL) & 0x20) == 0 )
      {
        v24 = a2 + 216;
        goto LABEL_63;
      }
    }
    v26 = a2 + 216;
  }
  else
  {
    v26 = a2 + 216;
    if ( a6 && v19 )
    {
LABEL_63:
      if ( *(_QWORD *)v24 && (*(_DWORD *)(*(_QWORD *)v24 + 20LL) & 0x80u) != 0 && a6 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 'CFtN');
        *(_QWORD *)(a3 + 160) = PoolWithTag;
        memmove(PoolWithTag, ReparseBuffer, BufferLength);
        *(_WORD *)(*(_QWORD *)(a3 + 160) + 6LL) = 0;
        v27 = 0;
        v65 = 0;
        goto LABEL_171;
      }
LABEL_64:
      v27 = 0;
      v65 = 0;
      goto LABEL_171;
    }
  }
  v24 = v26;
  if ( v25 )
  {
    goto LABEL_63;
  }
  v27 = 260;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA5CA5u);
  }
  v65 = 260;
  v28 = a5;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 184) + 2LL) & 4) != 0 )
  {
    v28 = *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16) + a5;
  }
  v29 = (_DWORD *)LowLimit;
  if ( !v28 && *(_DWORD *)LowLimit == -1610612733 )
  {
    NtfsAccessCheck(
      a1,
      a2,
      (__int64 *)a4,
      0LL,
      (PIRP)a3,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
      1,
      0,
      0);
  }
  Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
  if ( *v29 != -1610612733 && *v29 != -1610612724 )
  {
    goto LABEL_115;
  }
  if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a4, 0LL, 0LL);
  }
  v31 = a2 + 16;
  if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
  {
    v31 = 0LL;
  }
  v32 = *(char **)(a3 + 184);
  v33 = *v32;
  if ( *v32 )
  {
    if ( v33 == 13 )
    {
      if ( !*(_BYTE *)(a3 + 64) && v32[1] == 4 )
      {
        LOBYTE(v30) = 0;
        goto LABEL_54;
      }
    }
    else
    {
      if ( v33 == 6 )
      {
        v30 = *((unsigned int *)v32 + 4);
        v54 = (unsigned int)(v30 - 10);
        if ( (unsigned int)v54 <= 0x3E )
        {
          v55 = 0x4080000000000003LL;
          if ( _bittest64(&v55, v54) )
          {
            v30 = (unsigned __int8)v32[2];
            LOBYTE(v30) = (v30 & 1) == 0;
            goto LABEL_54;
          }
        }
        v56 = (_DWORD)v30 == 71;
      }
      else
      {
        if ( v33 != 5 )
        {
          goto LABEL_53;
        }
        v56 = *((_DWORD *)v32 + 4) == 71;
      }
      if ( !v56 || (v32[2] & 1) == 0 )
      {
        goto LABEL_53;
      }
    }
    LOBYTE(v30) = 1;
    goto LABEL_54;
  }
  if ( (v32[2] & 1) == 0 )
  {
LABEL_53:
    v30 = *(unsigned __int8 *)(a3 + 64);
    goto LABEL_54;
  }
  LOBYTE(v30) = 1;
LABEL_54:
  v34 = IoCheckRedirectionTrustLevel(
          (unsigned int)(*v29 != -1610612733) + 1,
          v30,
          0LL,
          *(unsigned __int8 *)(a4 + 37),
          v31);
  v35 = v34;
  if ( v34 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v34 < 0xFFFFFFED
      && v34 != -1073741802
      && v34 != -1073741807
      && (unsigned int)(v34 + 2147483643) > 1
      && v34 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v34, 0xA5D2Eu);
    }
    NtfsRaiseStatusInternal(a1, v35, 0LL, 0LL, 679214LL);
  }
LABEL_115:
  v39 = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 'CFtN');
  *(_QWORD *)(a3 + 160) = v39;
  memmove(v39, ReparseBuffer, BufferLength);
  v40 = *(unsigned int **)(a3 + 160);
  *((_WORD *)v40 + 3) = v28;
  if ( !*(_BYTE *)(a1 + 28) && *v40 == -1610612724 )
  {
    v50 = v40[4];
    v15 = v63;
    if ( (*(_DWORD *)(v63 + 176) & 0x10000000) != 0 )
    {
      v51 = v50 | 0x80000000;
    }
    else
    {
      v51 = v50 | 0x40000000;
    }
    v40[4] = v51;
    Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
    v40[4] |= *(unsigned __int8 *)(a4 + 37) << 28;
  }
  else
  {
    v15 = v63;
  }
  v41 = *(_QWORD *)(a2 + 216);
  if ( v41 && *(int *)(v41 + 20) < 0 )
  {
    *(_WORD *)(v41 + 42) = v28;
  }
  *(_QWORD *)(a3 + 56) = *v40;
  if ( *(_DWORD *)(v15 + 268) )
  {
    v42 = *(_QWORD *)(v15 + 96);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v42 + 8456));
    if ( *(_DWORD *)(v15 + 268) )
    {
      v43 = *(_QWORD *)(*(_QWORD *)(v15 + 272) + 24LL);
      v44 = (__int64 *)(v42 + 8440);
      do
      {
        v45 = v43;
        v43 = *(_QWORD *)(v43 + 8);
        v46 = (__int64 *)(v45 - 16);
        v47 = *v46;
        if ( (__int64 *)*v46 != v44 )
        {
          v48 = (__int64 **)v46[1];
          if ( *(__int64 **)(v47 + 8) != v46
            || *v48 != v46
            || (*v48 = (__int64 *)v47, *(_QWORD *)(v47 + 8) = v48, v49 = *(__int64 ***)(v42 + 8448), *v49 != v44) )
          {
            __fastfail(3u);
          }
          *v46 = (__int64)v44;
          v46[1] = (__int64)v49;
          *v49 = v46;
          *(_QWORD *)(v42 + 8448) = v46;
        }
      }
      while ( v46 != *(__int64 **)(v15 + 272) );
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v42 + 8456));
  }
  else if ( !*(_DWORD *)(v15 + 20) )
  {
    v52 = ExAllocateFromLookasideListEx(&NtfsCloseEntryLookasideList);
    Entry = v52;
    if ( v52 )
    {
      Scb = NtfsCreateScb(a1, v15, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      NtfsAddScbToFspClose(a1, Scb, 1, 1, v52);
      Entry = 0LL;
    }
  }
LABEL_171:
  if ( Entry )
  {
    ExFreeToLookasideListEx(&NtfsCloseEntryLookasideList, Entry);
  }
  v59 = (PVOID)v76[2];
  if ( v76[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v59 = (PVOID)v76[2];
    }
  }
  else
  {
    v59 = Bcb;
    v76[2] = Bcb;
    Bcb = 0LL;
  }
  if ( v59 )
  {
    CcUnpinData(v59);
    v76[2] = 0LL;
  }
  if ( v76[5] )
  {
    CcUnpinData((PVOID)v76[5]);
    v76[5] = 0LL;
  }
  if ( v76[9] )
  {
    CcUnpinData((PVOID)v76[9]);
    v76[9] = 0LL;
  }
  if ( v62 )
  {
    NtfsReleaseFcbEx(a1, v15, 0);
  }
  return v27;
}
