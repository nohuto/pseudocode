/*
 * XREFs of NtfsDeleteReparsePoint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     Feature_925335864__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForceProactiveScan
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryDeleteReparse
 *     NtfsTelemetryGuard
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateStandardInformation
 *     NtfsUpgradeFileSecurity
 *     NtOfsFindRecord
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfDeleteReparsePoint
 *     TxfDoLogOldReparsePoint
 *     TxfSetupTransactionContextFromCcb
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG Options; // r9d
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // rax
  __int64 FsContext2; // r13
  __int64 v12; // r12
  __int64 v13; // rsi
  int v14; // eax
  int v15; // eax
  int v16; // r8d
  int WriteAccess; // edx
  __int64 v18; // rax
  unsigned __int16 v19; // r9
  _IRP *MasterIrp; // rbx
  int v21; // ecx
  int v22; // eax
  signed int v23; // eax
  __int64 v24; // r9
  int v25; // ebx
  PREPARSE_DATA_BUFFER v26; // r12
  __int64 v27; // r9
  bool v28; // al
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  _DWORD *v32; // rax
  int v33; // edx
  signed int v34; // edx
  __int16 *Scb; // rax
  __int64 v36; // r10
  __int64 *v37; // r8
  int *v38; // rdx
  int v39; // eax
  int v40; // edx
  signed __int64 *v41; // r9
  signed __int64 v42; // rcx
  signed __int64 *v43; // r8
  int v44; // edx
  signed __int64 v45; // r9
  bool v46; // zf
  signed __int64 v47; // r8
  int v48; // ecx
  _QWORD *v49; // rdx
  __int64 v50; // r8
  bool v51; // zf
  unsigned __int16 *v52; // rcx
  unsigned int v53; // edx
  unsigned int v54; // eax
  unsigned int v55; // eax
  PVOID v56; // rcx
  int v57; // [rsp+20h] [rbp-228h]
  unsigned int v58; // [rsp+50h] [rbp-1F8h]
  char v59; // [rsp+70h] [rbp-1D8h]
  char v60; // [rsp+71h] [rbp-1D7h]
  char v61; // [rsp+72h] [rbp-1D6h]
  int Record; // [rsp+74h] [rbp-1D4h]
  unsigned int v63; // [rsp+74h] [rbp-1D4h]
  char v64; // [rsp+78h] [rbp-1D0h] BYREF
  bool v65; // [rsp+79h] [rbp-1CFh]
  __int64 v66; // [rsp+80h] [rbp-1C8h]
  char v67; // [rsp+88h] [rbp-1C0h]
  int v68; // [rsp+8Ch] [rbp-1BCh]
  PVOID Bcb; // [rsp+90h] [rbp-1B8h] BYREF
  ULONG BufferLength; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-1A8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+A8h] [rbp-1A0h] BYREF
  CLFS_LSN v73; // [rsp+B0h] [rbp-198h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-190h]
  __int64 v75[2]; // [rsp+C0h] [rbp-188h] BYREF
  PVOID v76[2]; // [rsp+D0h] [rbp-178h]
  _IO_STACK_LOCATION *v77; // [rsp+E0h] [rbp-168h]
  __int64 v78; // [rsp+E8h] [rbp-160h]
  __int64 v79; // [rsp+F0h] [rbp-158h]
  __int128 v80; // [rsp+F8h] [rbp-150h] BYREF
  __int64 v81; // [rsp+108h] [rbp-140h]
  int v82; // [rsp+110h] [rbp-138h]
  __int128 v83; // [rsp+118h] [rbp-130h] BYREF
  __int64 v84; // [rsp+128h] [rbp-120h]
  int v85; // [rsp+130h] [rbp-118h]
  __int64 v86[12]; // [rsp+140h] [rbp-108h] BYREF
  _QWORD v87[12]; // [rsp+1A0h] [rbp-A8h] BYREF
  _QWORD v88[2]; // [rsp+200h] [rbp-48h] BYREF

  v78 = a1;
  Bcb = 0LL;
  v60 = 0;
  memset(v86, 0, 0x58uLL);
  *(_OWORD *)v75 = 0LL;
  *(_OWORD *)v76 = 0LL;
  v61 = 0;
  v59 = 0;
  v65 = 0;
  v64 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v77 = CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( CurrentStackLocation->Parameters.Read.Length )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09B2u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131256;
LABEL_6:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v6, v7);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, a2 != 0LL, 0);
    return v6;
  }
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v71 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v12 = *(_QWORD *)(FsContext + 192);
    v66 = v12;
    v74 = v12;
    v13 = *(_QWORD *)(FsContext + 184);
    v14 = *(_DWORD *)(v12 + 4);
    if ( (v14 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v14 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v15 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v15 = 5;
    }
  }
  else
  {
    v12 = 0LL;
    v66 = 0LL;
    v74 = 0LL;
    FsContext2 = 0LL;
    v13 = 0LL;
    v15 = 1;
  }
  if ( (unsigned int)(v15 - 2) > 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09D7u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131293;
    goto LABEL_6;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x3F09E9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09EAu);
    }
    return v6;
  }
  v16 = *(unsigned __int16 *)(FsContext2 + 104);
  if ( (v16 & 0x102) == 0 )
  {
    WriteAccess = FileObject->WriteAccess;
    if ( !(_BYTE)WriteAccess )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(v12 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
        {
          v19 = 0;
        }
        v79 = v18 + 32;
        v58 = *(unsigned __int16 *)(FsContext2 + 16) >> 1;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          v58,
          &reparsup_c2563,
          KeGetCurrentThread(),
          v12,
          *(unsigned __int16 *)(v12 + 7872) >> 1,
          *(_QWORD *)(v12 + 7880),
          v19 >> 1,
          v18 + 32,
          v13,
          *(_QWORD *)(v13 + 8),
          v58,
          *(_QWORD *)(FsContext2 + 24),
          v16,
          WriteAccess);
      }
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F0A13u);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_7;
      }
      v7 = 4131353;
      goto LABEL_6;
    }
  }
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0A28u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131369;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v12 + 778) < 2u )
  {
    v6 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0A33u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131385;
    goto LABEL_6;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v6 = -1073741306;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0A4Cu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131410;
    goto LABEL_6;
  }
  if ( ((Options - 8) & 0xFFFFFFEF) != 0 )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A61u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131431;
    goto LABEL_6;
  }
  v21 = *(_DWORD *)&MasterIrp->Type;
  v68 = *(_DWORD *)&MasterIrp->Type;
  if ( *(&MasterIrp->Size + 1) )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A83u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131465;
    goto LABEL_6;
  }
  if ( (unsigned int)v21 <= 2 )
  {
    v6 = -1073741194;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000276, 0x3F0A97u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131485;
    goto LABEL_6;
  }
  if ( v21 >= 0 && Options != 24 )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0AACu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131506;
    goto LABEL_6;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(FsContext2 + 100);
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0;
  memset(v88, 0, 12);
  if ( *(_QWORD *)(FsContext2 + 80) )
  {
    NtfsAcquireSharedVcb(a1, v12, 1);
    v59 = 1;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v13, v71, 0);
  v22 = *(_DWORD *)(v71 + 512);
  if ( (v22 & 0x10000) != 0 )
  {
    v23 = -1073741202;
  }
  else
  {
    v23 = (v22 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  Record = v23;
  if ( v23 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v23 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v23, 0x3F0AE4u);
    }
    goto LABEL_237;
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0AEEu);
    }
    Record = -1073741533;
    goto LABEL_237;
  }
  v60 = 1;
  if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v13, (_DWORD *)(v13 + 8), 192LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v86) )
  {
    if ( (*(_DWORD *)(v13 + 176) & 0x400) != 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x10A003F0B13LL, v24, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0B13LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F0B13u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v13 + 8), v13, 4131603LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F0B1Au);
    }
    Record = -1073741195;
    goto LABEL_237;
  }
  ReparseBuffer = 0LL;
  BufferLength = 0;
  NtfsMapAttributeValue((_LIST_ENTRY *)a1, v13, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, (LARGE_INTEGER)v86);
  if ( *(_DWORD *)&MasterIrp->Type != -1073709056 )
  {
    v26 = ReparseBuffer;
    if ( (unsigned int)Feature_925335864__private_IsEnabledDeviceUsageNoInline()
      && (v26->ReparseTag & 0x80000000) == 0
      && BufferLength < 0x18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x14C003F0B5DLL, v27, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14C003F0B5DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F0B5Du);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v13 + 8), v13, 4131677LL);
    }
    if ( *(_DWORD *)&MasterIrp->Type == v26->ReparseTag )
    {
      if ( v68 < 0
        || LODWORD(MasterIrp->MdlAddress) == *(_DWORD *)&v26->SymbolicLinkReparseBuffer.SubstituteNameOffset
        && WORD2(MasterIrp->MdlAddress) == v26->SymbolicLinkReparseBuffer.PrintNameOffset
        && HIWORD(MasterIrp->MdlAddress) == v26->SymbolicLinkReparseBuffer.PrintNameLength
        && LOBYTE(MasterIrp->Flags) == *((_BYTE *)&v26->GenericReparseBuffer + 8)
        && BYTE1(MasterIrp->Flags) == *((_BYTE *)&v26->GenericReparseBuffer + 9)
        && BYTE2(MasterIrp->Flags) == *((_BYTE *)&v26->GenericReparseBuffer + 10)
        && HIBYTE(MasterIrp->Flags) == *((_BYTE *)&v26->GenericReparseBuffer + 11)
        && *((_BYTE *)&MasterIrp->Flags + 4) == *((_BYTE *)&v26->GenericReparseBuffer + 12)
        && *((_BYTE *)&MasterIrp->Flags + 5) == *((_BYTE *)&v26->GenericReparseBuffer + 13)
        && *((_BYTE *)&MasterIrp->Flags + 6) == *((_BYTE *)&v26->GenericReparseBuffer + 14)
        && *((_BYTE *)&MasterIrp->Flags + 7) == *((_BYTE *)&v26->GenericReparseBuffer + 15) )
      {
        v25 = 0;
        v12 = v66;
        goto LABEL_132;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, 0x3F0B85u);
      }
      Record = -1073741134;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, 0x3F0B67u);
      }
      Record = -1073741193;
    }
    v12 = v66;
    goto LABEL_237;
  }
  v25 = 0;
  if ( FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer) >= 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, 0x3F0B42u);
    }
    Record = -1073741193;
    goto LABEL_237;
  }
LABEL_132:
  if ( !v86[2] )
  {
    v86[2] = (__int64)Bcb;
LABEL_136:
    Bcb = 0LL;
    goto LABEL_137;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_136;
  }
LABEL_137:
  v63 = NtfsUpgradeFileSecurity(a1, v13, &v64);
  if ( v63 )
  {
    if ( NtfsStatusDebugFlags
      && (((v63 - 294) & 0xFFFFFFFA) != 0 || v63 == 295)
      && v63 < 0xFFFFFFED
      && v63 != -1073741608
      && v63 != -1073741802
      && v63 != -1073741807
      && v63 + 2147483643 > 1
      && v63 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v63, 0x3F0B9Cu);
    }
    NtfsRaiseStatusInternal(a1, v63, 0LL, 0LL, 4131740LL);
  }
  if ( v64 )
  {
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 4131751LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v12 + 152), 0);
  LODWORD(v88[0]) = v68;
  *(_QWORD *)((char *)v88 + 4) = *(_QWORD *)(*(_QWORD *)(v71 + 184) + 8LL);
  *((_QWORD *)&v80 + 1) = v88;
  LODWORD(v80) = 12;
  v81 = 0LL;
  v76[1] = 0LL;
  v61 = 1;
  Record = NtOfsFindRecord((_LIST_ENTRY *)a1, *(_QWORD *)(v12 + 152), (__int64)&v80, (__int64)&v83, (__int64)v75, 0LL);
  if ( Record < 0 )
  {
    NtfsForceProactiveScan(a1, 4098, 0x10B003F0BD7LL, -805306318);
    Record = 0;
  }
  if ( !*(_QWORD *)(FsContext2 + 80) )
  {
    v28 = v65;
    goto LABEL_159;
  }
  Record = TxfSetupTransactionContextFromCcb(a1, v77->FileObject, 1, 0, 0LL);
  if ( Record >= 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    v28 = TxfDoLogOldReparsePoint(v13);
    v65 = v28;
LABEL_159:
    if ( v28 )
    {
      if ( v76[1] )
      {
        CcUnpinData(v76[1]);
        v76[1] = 0LL;
      }
      v61 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v12 + 152) + 184LL), 0);
      TxfDeleteReparsePoint(a1, v13, v86);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
    }
    else
    {
      LODWORD(v66) = 0;
      if ( v59 )
      {
        NtfsReleaseVcb(a1, v12);
        v59 = 0;
      }
      if ( *(_QWORD *)(FsContext2 + 80) )
      {
        v73.Internal = 0LL;
        v73.Internal = TxfWriteAttributeLogRecord(a1, (_QWORD *)v13, 192, &NtfsEmptyString.Length, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          v13,
          v29,
          v30,
          v57,
          0,
          ((*(_DWORD *)(v13 + 4) >> 20) & 1) == 0,
          &v73,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v25 = *(_DWORD *)(v13 + 180);
        LODWORD(v66) = v25;
      }
      NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v13, v68, 0, (__int64)v86);
      NtfsCleanupAttributeContext(v31, v86);
      v60 = 0;
      v32 = NtfsAddStructToRollbackList(a1, 1827, v13, 1);
      v33 = ~(unsigned __int8)v32[13] & 4;
      v32[13] |= v33;
      v32[12] |= v33 & *(_DWORD *)(v13 + 184);
      v32[1] |= 0x10u;
      *(_DWORD *)(v13 + 184) |= 4u;
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v13, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v71, 0x100000, 0, 0LL, 0LL, 0LL);
      v34 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
      if ( v34 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v34 < 0xFFFFFFED
          && v34 != -1073741802
          && v34 != -1073741807
          && (unsigned int)(v34 + 2147483643) > 1
          && v34 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v34, 0x3F0C92u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4131986LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v25 )
      {
        TxfClearTxnVisibleReparseIsoEntry(v12, v66, *(_QWORD *)(v13 + 8), 1);
      }
    }
    NtfsUpdateFileTimestampsForChange(v13, FsContext2, ~(*(_DWORD *)(v13 + 176) >> 6) & 0x400000);
    Scb = NtfsCreateScb(a1, v13, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    v36 = (__int64)Scb;
    v66 = (__int64)Scb;
    if ( !Scb )
    {
      goto LABEL_225;
    }
    v37 = (__int64 *)(Scb + 232);
    if ( *((_BYTE *)Scb + 460) != 0 || (Scb[256] & 1) != 0 )
    {
      *v37 = 0LL;
    }
    v38 = (int *)(Scb + 100);
    v39 = *((_DWORD *)Scb + 50);
    if ( (v39 & 0x20000) != 0 && *(__int64 *)(v36 + 24) > 0 && *v37 > 0 )
    {
      if ( (v39 & 0x200) != 0 )
      {
        v36 = v66;
      }
      *v37 = 0LL;
    }
    *(_QWORD *)(v36 + 24) = 0LL;
    v40 = *v38;
    if ( (v40 & 0x20000) == 0 || *(__int64 *)(v36 + 32) >= 0 )
    {
      goto LABEL_210;
    }
    v41 = (signed __int64 *)(v36 + 464);
    v42 = 0LL;
    if ( *(__int64 *)(v36 + 464) <= 0 )
    {
      v42 = *(_QWORD *)(v36 + 464);
    }
    v43 = (signed __int64 *)(v36 + 40);
    if ( v42 <= *(_QWORD *)(v36 + 40) )
    {
      goto LABEL_210;
    }
    if ( (v40 & 0x200) != 0 )
    {
      v36 = v66;
    }
    v44 = *(_DWORD *)(v36 + 200);
    if ( (v44 & 0x20000) != 0 )
    {
      v45 = *v41;
      if ( v45 < v42 )
      {
        v46 = (*(_DWORD *)(v36 + 200) & 0x200) == 0;
        goto LABEL_206;
      }
      if ( *v43 > v42 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v36 + 288) + 16LL) && v42 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v47 = (v42 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v47 < v45 )
          {
            if ( (v44 & 0x200) != 0 )
            {
              v36 = v66;
            }
            *(_QWORD *)(v36 + 464) = v47;
          }
          goto LABEL_209;
        }
        if ( (v44 & 0x200) == 0 )
        {
          goto LABEL_208;
        }
        v46 = v45 == v42;
LABEL_206:
        if ( !v46 )
        {
          v36 = v66;
        }
LABEL_208:
        *(_QWORD *)(v36 + 464) = v42;
      }
    }
LABEL_209:
    *(_QWORD *)(v36 + 40) = v42;
LABEL_210:
    *(_QWORD *)(v36 + 32) = 0LL;
    if ( (*(_DWORD *)(v36 + 200) & 0x200) != 0 )
    {
      v36 = v66;
    }
    v48 = *(_DWORD *)(v36 + 200);
    if ( (v48 & 0x20000) == 0 )
    {
      goto LABEL_224;
    }
    v49 = (_QWORD *)(v36 + 464);
    v50 = *(_QWORD *)(v36 + 464);
    if ( v50 < 0 )
    {
      goto LABEL_214;
    }
    if ( *(__int64 *)(v36 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v36 + 288) + 16LL) )
      {
        if ( (v48 & 0x200) == 0 )
        {
LABEL_223:
          *v49 = 0LL;
          goto LABEL_224;
        }
        v51 = v50 == 0;
LABEL_221:
        if ( !v51 )
        {
          v36 = v66;
        }
        goto LABEL_223;
      }
      if ( v50 > 0 )
      {
LABEL_214:
        v51 = (*(_DWORD *)(v36 + 200) & 0x200) == 0;
        goto LABEL_221;
      }
    }
LABEL_224:
    *(_QWORD *)(v36 + 40) = 0LL;
    *(_DWORD *)(v36 + 256) = 0;
    *(_DWORD *)(v36 + 512) |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v36, 1, 0);
LABEL_225:
    if ( (*(_DWORD *)(v13 + 176) & 0x40000) != 0 )
    {
      memset(v87, 0, 0x58uLL);
      v67 = 1;
      if ( NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v13, (_DWORD *)(v13 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v87) )
      {
        v52 = (unsigned __int16 *)(v87[0] + *(unsigned __int16 *)(v87[0] + 20LL));
        if ( *((_DWORD *)v52 + 1) )
        {
          *(_WORD *)(v13 + 180) = *v52;
          v53 = *v52;
          v54 = *((_DWORD *)v52 + 1);
          if ( v54 < v53 || (v55 = v54 - v53, v55 > 0xFFFF) )
          {
            *(_WORD *)(v13 + 182) = 0;
          }
          else
          {
            *(_WORD *)(v13 + 182) = v55;
          }
        }
      }
      else
      {
        *(_DWORD *)(v13 + 176) &= ~0x40000u;
      }
      NtfsCleanupAttributeContext((__int64)v52, v87);
    }
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 64LL) && NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryDeleteReparse(*(_QWORD *)(v13 + 96), v68, 0LL);
    }
  }
LABEL_237:
  v56 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v60 )
  {
    NtfsCleanupAttributeContext((__int64)v56, v86);
  }
  if ( v61 && v76[1] )
  {
    CcUnpinData(v76[1]);
    v76[1] = 0LL;
  }
  if ( v59 )
  {
    NtfsReleaseVcb(a1, v12);
  }
  v6 = Record;
  if ( NtfsStatusDebugFlags
    && Record
    && Record != 294
    && (unsigned int)(Record - 298) > 1
    && (unsigned int)Record < 0xFFFFFFED
    && Record != -1073741608
    && Record != -1073741802
    && Record != -1073741807
    && (unsigned int)(Record + 2147483643) > 1
    && Record != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Record, 0x3F0D26u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, Record, a2 != 0LL, Record >= 0);
  return v6;
}
