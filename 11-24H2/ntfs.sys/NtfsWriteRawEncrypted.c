/*
 * XREFs of NtfsWriteRawEncrypted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeSnapshotsForFcb
 *     NtfsIsRangeAllocated
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseSharedResources
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteFileSizes
 *     NtfsWriteRawExceptionFilter
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  char v4; // r13
  signed __int64 v5; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _FILE_OBJECT *FileObject; // rax
  __int64 FsContext; // r14
  __int64 FsContext2; // r10
  __int64 v10; // r11
  int v11; // eax
  int v12; // eax
  unsigned __int32 v13; // ebx
  unsigned int v14; // r8d
  int v16; // edx
  __int64 v17; // rax
  unsigned __int16 v18; // r9
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r11
  SIZE_T Options; // r9
  unsigned __int64 CompletionMode; // rdx
  char v22; // r8
  __int16 OutboundQuota; // r10
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int i; // eax
  __int64 v30; // rcx
  __int16 v31; // cx
  __int64 v32; // r13
  ULONG v33; // edx
  unsigned __int16 j; // r8
  int v35; // ecx
  LONGLONG QuadPart; // r8
  char v37; // bl
  ULONG v38; // edi
  _NAMED_PIPE_CREATE_PARAMETERS *v39; // rcx
  unsigned __int64 v40; // r13
  unsigned int v41; // eax
  unsigned int *v42; // r9
  unsigned __int64 v43; // r8
  ULONG v44; // ebx
  unsigned int v45; // r8d
  unsigned __int64 PoolWithTag; // r9
  const void *v47; // rdx
  PIRP v48; // rax
  _IRP *v49; // rbx
  unsigned int v50; // r8d
  _MDL *Mdl; // rax
  _IO_STACK_LOCATION *v52; // rdx
  unsigned int *v53; // r13
  NTSTATUS Status; // eax
  __int16 v55; // ax
  unsigned int v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rdi
  LONGLONG v61; // rbx
  LONGLONG v62; // rcx
  signed __int64 v63; // r9
  signed __int64 v64; // r8
  LONGLONG v65; // r8
  signed __int64 v66; // rdx
  _FILE_OBJECT *v67; // rcx
  __int64 v68; // rbx
  unsigned int v69; // ecx
  __int64 v70; // rdx
  __int64 v71; // rax
  LONGLONG v72; // r9
  LONGLONG v73; // rdi
  __int64 v74; // rax
  __int64 v75; // rdx
  char v76; // cl
  LONGLONG v77; // rbx
  __int64 v78; // r13
  LONGLONG v79; // rdi
  signed __int64 v80; // rcx
  signed __int64 v81; // r9
  signed __int64 v82; // r8
  _FILE_OBJECT *v83; // rcx
  __int64 v84; // rdi
  LARGE_INTEGER v85; // r13
  LONGLONG v86; // rbx
  signed __int64 v87; // rcx
  int v88; // edx
  signed __int64 v89; // r9
  signed __int64 v90; // r8
  int v91; // ecx
  signed __int64 v92; // r8
  signed __int64 v93; // rdx
  __int64 v94; // rcx
  _FILE_OBJECT *v95; // rcx
  PKEVENT Event; // [rsp+28h] [rbp-1C0h]
  unsigned __int32 v97; // [rsp+74h] [rbp-174h] BYREF
  char v98; // [rsp+78h] [rbp-170h]
  char v99; // [rsp+79h] [rbp-16Fh]
  ULONG InboundQuota; // [rsp+7Ch] [rbp-16Ch]
  unsigned __int16 LowPart_high; // [rsp+80h] [rbp-168h]
  ULONG Length; // [rsp+84h] [rbp-164h]
  char v103; // [rsp+88h] [rbp-160h]
  LARGE_INTEGER StartingOffset; // [rsp+90h] [rbp-158h] BYREF
  ULONG MaximumInstances; // [rsp+98h] [rbp-150h]
  unsigned int v106; // [rsp+9Ch] [rbp-14Ch]
  ULONG v107; // [rsp+A0h] [rbp-148h]
  __int64 v108; // [rsp+A8h] [rbp-140h]
  unsigned int *v109; // [rsp+B0h] [rbp-138h]
  unsigned int v110; // [rsp+B8h] [rbp-130h]
  __int64 v111; // [rsp+C0h] [rbp-128h]
  char v112; // [rsp+C8h] [rbp-120h]
  void *v113; // [rsp+D0h] [rbp-118h]
  __int64 v114; // [rsp+D8h] [rbp-110h]
  unsigned int v115; // [rsp+E0h] [rbp-108h]
  ULONG v116; // [rsp+E4h] [rbp-104h]
  int v117; // [rsp+E8h] [rbp-100h]
  PVOID P; // [rsp+F0h] [rbp-F8h]
  _NAMED_PIPE_CREATE_PARAMETERS *v119; // [rsp+F8h] [rbp-F0h]
  LARGE_INTEGER v120; // [rsp+100h] [rbp-E8h]
  __int16 v121; // [rsp+110h] [rbp-D8h]
  PIRP Irp; // [rsp+118h] [rbp-D0h]
  _FILE_OBJECT *v123; // [rsp+120h] [rbp-C8h]
  __int64 v124; // [rsp+128h] [rbp-C0h]
  __int64 v125; // [rsp+130h] [rbp-B8h] BYREF
  LONGLONG v126; // [rsp+138h] [rbp-B0h]
  __int64 v127; // [rsp+140h] [rbp-A8h]
  PNAMED_PIPE_CREATE_PARAMETERS v128; // [rsp+148h] [rbp-A0h]
  int v129; // [rsp+150h] [rbp-98h]
  unsigned __int64 v130; // [rsp+158h] [rbp-90h]
  __int64 v131; // [rsp+160h] [rbp-88h]
  _IRP *v132; // [rsp+168h] [rbp-80h]
  _KEVENT Object; // [rsp+170h] [rbp-78h] BYREF
  __int64 v134; // [rsp+188h] [rbp-60h]
  __int64 v135; // [rsp+190h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+198h] [rbp-50h] BYREF
  char v138; // [rsp+200h] [rbp+18h]
  unsigned __int16 v139; // [rsp+200h] [rbp+18h]
  signed __int64 v140; // [rsp+208h] [rbp+20h]
  char v141; // [rsp+208h] [rbp+20h]

  v2 = a2;
  v132 = a2;
  StartingOffset.QuadPart = 0LL;
  v111 = 0LL;
  v120.QuadPart = 0LL;
  InboundQuota = 0;
  MaximumInstances = 0;
  v106 = 0;
  LowPart_high = 0;
  v113 = 0LL;
  P = 0LL;
  v116 = 0;
  v98 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  v4 = 0;
  v103 = 0;
  v97 = 0;
  v99 = 0;
  v5 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v123 = FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v114 = FsContext2;
    v10 = *(_QWORD *)(FsContext + 192);
    v109 = (unsigned int *)v10;
    v108 = *(_QWORD *)(FsContext + 184);
    v124 = v108;
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v12 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v12 = 5;
    }
  }
  else
  {
    v10 = 0LL;
    v109 = 0LL;
    FsContext2 = 0LL;
    v114 = 0LL;
    v108 = 0LL;
    v124 = 0LL;
    v12 = 1;
  }
  if ( v12 != 2 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x124896u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1198231;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v13 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1248A0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1198241;
    goto LABEL_15;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(FsContext2 + 100);
  if ( !_bittest16((const signed __int16 *)(FsContext + 460), 0xEu) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004A7, 0x1248B1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740633, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1248B2u);
    }
    return 3221226663LL;
  }
  v16 = *(unsigned __int16 *)(FsContext2 + 104);
  if ( (v16 & 0x12) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v17 = *(_QWORD *)(v10 + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
      {
        v18 = 0;
      }
      v135 = v17 + 32;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        (__int64)v109,
        &fsctrl_c18619,
        KeGetCurrentThread(),
        v109,
        *(unsigned __int16 *)(v10 + 7872) >> 1,
        *((_QWORD *)v109 + 985),
        v18 >> 1,
        v17 + 32,
        v108,
        *(_QWORD *)(v108 + 8),
        *(unsigned __int16 *)(FsContext2 + 16) >> 1,
        *(_QWORD *)(v114 + 24),
        v16);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1248CAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1198283;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v13 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x1248D4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1198293;
    goto LABEL_15;
  }
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v119 = Parameters;
  v128 = Parameters;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v110 = Options;
  v117 = Options;
  if ( (unsigned int)Options < 0x20 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x1248E5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1198310;
    goto LABEL_15;
  }
  if ( CurrentStackLocation[-1].Parameters.Read.Length == -1 )
  {
    v138 = 0;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    CurrentStackLocation[-1].Parameters.Create.Options = *(_DWORD *)(FsContext + 40);
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = *(_DWORD *)(FsContext + 44);
  }
  else
  {
    v138 = 1;
    LODWORD(v140) = CurrentStackLocation[-1].Parameters.Create.Options;
    HIDWORD(v140) = CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart;
    v5 = v140;
  }
  if ( v2->RequestorMode )
  {
    ProbeForRead(Parameters, Options, 1u);
    Parameters = v119;
    LODWORD(Options) = v110;
  }
  CompletionMode = Parameters->CompletionMode;
  v106 = CompletionMode;
  InboundQuota = Parameters->InboundQuota;
  MaximumInstances = Parameters->MaximumInstances;
  LowPart_high = HIWORD(Parameters->DefaultTimeout.u.LowPart);
  v22 = BYTE1(Parameters->DefaultTimeout.LowPart);
  v112 = v22;
  StartingOffset = *(LARGE_INTEGER *)&Parameters->NamedPipeType;
  v120 = StartingOffset;
  v141 = BYTE2(Parameters->OutboundQuota);
  v98 = v141;
  OutboundQuota = Parameters->OutboundQuota;
  v121 = OutboundQuota;
  v24 = 4 * (unsigned int)LowPart_high + 28;
  v129 = v24;
  if ( (unsigned int)v24 > (unsigned int)CompletionMode || (unsigned int)v24 > (unsigned int)Options )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004AA, 0x12493Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x12493Eu);
    }
    return 3221226666LL;
  }
  if ( v24 + 16 > CompletionMode )
  {
    v25 = v110;
  }
  else
  {
    v25 = v110;
    if ( v24 + 16 <= (unsigned __int64)v110 )
    {
      v26 = (__int64)Parameters + v24;
      v134 = (__int64)Parameters + v24;
      if ( *(ULONG *)((char *)&Parameters->NamedPipeType + v24) == ExtendedEncryptedDataInfoSignature )
      {
        if ( *(_DWORD *)(v26 + 4) < 0x10u )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004AA, 0x124957u);
          }
          NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124958u);
          }
          return 3221226666LL;
        }
        if ( (*(_BYTE *)(v26 + 8) & 1) != 0 )
        {
          v4 = 1;
        }
        v103 = v4;
      }
    }
  }
  if ( (unsigned __int8)(v22 - 1) > 1u )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12497Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v13;
    }
    v14 = 1198461;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( InboundQuota > MaximumInstances || OutboundQuota || !LowPart_high || v106 > v25 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004AA, 0x124985u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124986u);
    }
    return 3221226666LL;
  }
  v27 = v108;
  v28 = *(_QWORD *)(v108 + 328);
  if ( v28 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    v99 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v108 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v114) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1249ADu);
      }
      v97 = -1072103362;
      goto LABEL_275;
    }
    v27 = v108;
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, v27, 1u) )
  {
    v115 = 0;
    for ( i = 0; ; ++i )
    {
      v115 = i;
      if ( i >= 2 )
      {
        break;
      }
      v30 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v30 || v30 == v108 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v108;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
  SetFlagInterlocked((unsigned int *)(FsContext + 200), 0x1000000u);
  v31 = *(_WORD *)(FsContext + 460);
  if ( (v31 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1249CDu);
    }
    v97 = -1073740633;
    goto LABEL_275;
  }
  if ( v4 && v31 >= 0 )
  {
    v32 = v114;
    NtfsChangeAttributeCompression(a1, FsContext, v109, v114, v31 | 0x8000);
  }
  else
  {
    v32 = v114;
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL), 0LL, 0, &v2->IoStatus);
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v2->IoStatus.0);
  if ( !NtfsPurgeCacheSection(a1, (__int64 *)FsContext, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1249E4u);
    }
    v97 = -1073741797;
    goto LABEL_274;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(FsContext + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A8, 0x1249F1u);
    }
    v97 = -1073740632;
    goto LABEL_274;
  }
  v33 = 0;
  v107 = 0;
  for ( j = 0; j < LowPart_high; ++j )
  {
    v35 = *(&v119->DefaultTimeout.HighPart + j);
    if ( v35 )
    {
      v33 += v35;
    }
    else
    {
      v33 += 1 << v98;
    }
    v107 = v33;
  }
  if ( InboundQuota != v33 )
  {
    if ( !v138 )
    {
      v5 = *(_QWORD *)(FsContext + 40);
    }
    if ( v120.QuadPart + InboundQuota < v5 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x124A20u);
      }
      v97 = -1073740631;
      goto LABEL_274;
    }
  }
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v108);
  v139 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( 1 )
  {
    if ( v139 >= LowPart_high )
    {
      if ( (v97 & 0x80000000) != 0 )
      {
        goto LABEL_274;
      }
      v84 = MaximumInstances;
      if ( MaximumInstances == v111 && InboundQuota >= v111 )
      {
        goto LABEL_274;
      }
      v85 = v120;
      v86 = v120.QuadPart + InboundQuota;
      NtfsSnapshotScb((_QWORD *)a1, FsContext);
      if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 )
      {
        goto LABEL_255;
      }
      v87 = v84 + v85.QuadPart;
      if ( *(_QWORD *)(FsContext + 32) >= v84 + v85.QuadPart )
      {
        goto LABEL_255;
      }
      if ( v87 >= *(_QWORD *)(FsContext + 464) )
      {
        v87 = *(_QWORD *)(FsContext + 464);
      }
      if ( v87 <= *(_QWORD *)(FsContext + 40) )
      {
LABEL_255:
        *(_QWORD *)(FsContext + 32) = v120.QuadPart + MaximumInstances;
        if ( v86 >= *(_QWORD *)(FsContext + 40) )
        {
          goto LABEL_265;
        }
        v91 = *(_DWORD *)(FsContext + 200);
        if ( (v91 & 0x20000) != 0 )
        {
          v92 = *(_QWORD *)(FsContext + 464);
          if ( v92 < v86 )
          {
LABEL_263:
            *(_QWORD *)(FsContext + 464) = v86;
            goto LABEL_264;
          }
          if ( *(_QWORD *)(FsContext + 40) > v86 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && v86 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v93 = (v86 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v93 < v92 )
              {
                *(_QWORD *)(FsContext + 464) = v93;
              }
              goto LABEL_264;
            }
            goto LABEL_263;
          }
        }
LABEL_264:
        *(_QWORD *)(FsContext + 40) = v86;
LABEL_265:
        NtfsWriteFileSizes(a1, FsContext, 0LL, 0, 1, 1);
        v94 = *(_QWORD *)(FsContext + 40);
        if ( *(_QWORD *)(FsContext + 464) > v94
          && (*(_BYTE *)(FsContext + 460) || (*(_DWORD *)(FsContext + 512) & 1) != 0) )
        {
          *(_QWORD *)(FsContext + 464) = v94;
        }
        v95 = *(_FILE_OBJECT **)(FsContext + 280);
        if ( v95 )
        {
          NtfsSetCcFileSizes(v95, FsContext, (_CC_FILE_SIZES *)(FsContext + 24));
        }
        goto LABEL_274;
      }
      v88 = *(_DWORD *)(FsContext + 200);
      if ( (v88 & 0x20000) != 0 )
      {
        v89 = *(_QWORD *)(FsContext + 464);
        if ( v89 < v87 )
        {
LABEL_253:
          *(_QWORD *)(FsContext + 464) = v87;
          goto LABEL_254;
        }
        if ( *(_QWORD *)(FsContext + 40) > v87 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) && v87 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v90 = (v87 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v90 < v89 )
            {
              *(_QWORD *)(FsContext + 464) = v90;
            }
            goto LABEL_254;
          }
          goto LABEL_253;
        }
      }
LABEL_254:
      *(_QWORD *)(FsContext + 40) = v87;
      goto LABEL_255;
    }
    if ( InboundQuota
      || (v37 = v98, *(_DWORD *)(FsContext + 452) > (unsigned int)(1 << v98))
      || *(__int16 *)(FsContext + 460) >= 0 )
    {
      v39 = v119;
      v38 = *(&v119->DefaultTimeout.HighPart + v139);
      v107 = v38;
      v37 = v141;
    }
    else
    {
      v38 = 0;
      v107 = 0;
      v39 = v119;
    }
    Length = v38;
    if ( !v38 )
    {
      v55 = *(_WORD *)(FsContext + 460);
      if ( v55 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, FsContext, v109, v32, v55 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v56 = 1 << v37;
      v107 = v56;
      v57 = *(unsigned int *)(FsContext + 452);
      if ( v56 % (unsigned int)v57 || QuadPart % v57 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v45 = 1198976;
LABEL_131:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, v45);
        }
LABEL_132:
        v97 = -1073740630;
        goto LABEL_274;
      }
      v58 = *(_QWORD *)(FsContext + 24);
      if ( v58 )
      {
        v59 = *(_QWORD *)(FsContext + 32);
        if ( v59 != v58 )
        {
          NtfsDeleteAllocation(
            a1,
            v123,
            (_CC_FILE_SIZES *)FsContext,
            (v59 + *(unsigned int *)(*(_QWORD *)(FsContext + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(FsContext + 192)
                                                                                        + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
        }
      }
      v60 = v56;
      NtfsAddSparseAllocation(a1, 0LL, FsContext, *(_QWORD *)(FsContext + 32), v56);
      v61 = v56 + StartingOffset.QuadPart;
      NtfsSnapshotScb((_QWORD *)a1, FsContext);
      if ( v61 > *(_QWORD *)(FsContext + 32) )
      {
        if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 )
        {
          v62 = *(_QWORD *)(FsContext + 464);
          if ( v61 < v62 )
          {
            v62 = v61;
          }
          if ( v62 > *(_QWORD *)(FsContext + 40) )
          {
            if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 )
            {
              goto LABEL_185;
            }
            v63 = *(_QWORD *)(FsContext + 464);
            if ( v63 < v62 )
            {
              goto LABEL_184;
            }
            if ( *(_QWORD *)(FsContext + 40) <= v62 )
            {
              goto LABEL_185;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) || v62 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_184:
              *(_QWORD *)(FsContext + 464) = v62;
            }
            else
            {
              v64 = (v62 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v64 < v63 )
              {
                *(_QWORD *)(FsContext + 464) = v64;
              }
            }
LABEL_185:
            *(_QWORD *)(FsContext + 40) = v62;
          }
        }
        *(_QWORD *)(FsContext + 32) = v61;
      }
      if ( InboundQuota && v61 > *(_QWORD *)(FsContext + 40) )
      {
        *(_DWORD *)(FsContext + 200) = *(_DWORD *)(FsContext + 200);
        if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 )
        {
          goto LABEL_197;
        }
        v65 = *(_QWORD *)(FsContext + 464);
        if ( v65 < v61 )
        {
          goto LABEL_196;
        }
        if ( *(_QWORD *)(FsContext + 40) <= v61 )
        {
          goto LABEL_197;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) || v61 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_196:
          *(_QWORD *)(FsContext + 464) = v61;
        }
        else
        {
          v66 = (v61 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v66 < v65 )
          {
            *(_QWORD *)(FsContext + 464) = v66;
          }
        }
LABEL_197:
        *(_QWORD *)(FsContext + 40) = v61;
      }
      NtfsWriteFileSizes(a1, FsContext, 0LL, 0, 1, 1);
      v67 = *(_FILE_OBJECT **)(FsContext + 280);
      if ( v67 )
      {
        NtfsSetCcFileSizes(v67, FsContext, (_CC_FILE_SIZES *)(FsContext + 24));
      }
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsFreeSnapshotsForFcb(a1, v108);
      v111 += v60;
      QuadPart = v60 + StartingOffset.QuadPart;
      StartingOffset.QuadPart += v60;
      v38 = 0;
      Length = 0;
LABEL_201:
      v53 = v109;
      goto LABEL_202;
    }
    if ( !InboundQuota )
    {
      goto LABEL_201;
    }
    Length = v38;
    v40 = (unsigned __int64)v39 + v106;
    v130 = v40;
    v41 = v106 + v38;
    if ( v106 + v38 < v106 )
    {
      v106 = -1;
LABEL_162:
      if ( NtfsStatusDebugFlags )
      {
        v45 = 1198694;
        goto LABEL_131;
      }
      goto LABEL_132;
    }
    v106 += v38;
    if ( v41 > v110 )
    {
      goto LABEL_162;
    }
    v42 = v109;
    v43 = v109[91];
    if ( v38 % (unsigned int)v43 || v40 % v43 )
    {
      v44 = -(int)v43 & (v38 + v43 - 1);
      Length = v44;
      if ( v44 < v38 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v45 = 1198726;
          goto LABEL_131;
        }
        goto LABEL_132;
      }
      if ( !v113 )
      {
        goto LABEL_137;
      }
      if ( v116 < v44 )
      {
        ExFreePoolWithTag(P, 0);
        v113 = 0LL;
        P = 0LL;
        v42 = v109;
      }
      if ( !v113 )
      {
LABEL_137:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v44 + v42[91] - 1, 'fFtN');
        P = (PVOID)PoolWithTag;
        v113 = (void *)PoolWithTag;
        v116 = v44;
        if ( PoolWithTag % v109[91] )
        {
          v113 = (void *)(-v109[91] & (PoolWithTag + (int)(v109[91] - 1)));
        }
      }
      v47 = (const void *)v40;
      v40 = (unsigned __int64)v113;
      memmove(v113, v47, v38);
      memset((void *)(v38 + v40), 0, Length - v38);
      v130 = v40;
      v42 = v109;
    }
    v48 = IoBuildSynchronousFsdRequest(
            4u,
            *(PDEVICE_OBJECT *)(*((_QWORD *)v42 + 31) + 8LL),
            (PVOID)v40,
            Length,
            &StartingOffset,
            &Object,
            &IoStatusBlock);
    v49 = v48;
    Irp = v48;
    if ( !v48 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v50 = 1198764;
        goto LABEL_143;
      }
      goto LABEL_144;
    }
    if ( (void *)v40 != v113 )
    {
      v48->UserBuffer = (PVOID)v40;
      v48->RequestorMode = a2->RequestorMode;
      goto LABEL_151;
    }
    Mdl = IoAllocateMdl((PVOID)v40, Length, 0, 0, 0LL);
    v49->MdlAddress = Mdl;
    if ( !Mdl )
    {
      break;
    }
    MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
    MmMdlPageContentsState(v49->MdlAddress, MmMdlPageContentsInvariant);
    v49->UserBuffer = 0LL;
    v49->RequestorMode = 0;
LABEL_151:
    v49->Flags |= 5u;
    v52 = v49->Tail.Overlay.CurrentStackLocation;
    v53 = v109;
    v52[-1].DeviceObject = *(PDEVICE_OBJECT *)(*((_QWORD *)v109 + 31) + 8LL);
    v52[-1].Parameters.Read.ByteOffset = StartingOffset;
    v52[-1].Parameters.Read.Length = v38;
    v52[-1].FileObject = v123;
    v97 = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)v53 + 31) + 8LL), v49);
    if ( v97 == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v97 = Status;
      if ( !Status )
      {
        Status = IoStatusBlock.Status;
      }
      v97 = Status;
    }
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v97);
    v111 += v38;
    QuadPart = v38 + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( v38 >= 1 << v98 || MaximumInstances <= InboundQuota )
    {
      v38 = 0;
      Length = 0;
    }
    else if ( *(__int16 *)(FsContext + 460) >= 0 )
    {
      v38 = MaximumInstances - InboundQuota;
      Length = MaximumInstances - InboundQuota;
    }
    else
    {
      v38 = (1 << v98) - v38;
      Length = v38;
    }
LABEL_202:
    v68 = v38;
    v127 = v38;
    if ( !v38 )
    {
      goto LABEL_237;
    }
    v125 = 0LL;
    v126 = 0LL;
    if ( *(__int16 *)(FsContext + 460) >= 0 )
    {
      v69 = v53[89];
    }
    else
    {
      v69 = *(_DWORD *)(FsContext + 452);
    }
    v70 = (int)(v69 - 1);
    v71 = -v69;
    v72 = v71 & (v70 + QuadPart);
    v73 = v71 & (QuadPart + v38 + v70);
    v74 = *(_QWORD *)(FsContext + 192);
    v75 = *(unsigned int *)(v74 + 480);
    v76 = *(_BYTE *)(v74 + 488);
    v131 = (v75 + *(_QWORD *)(FsContext + 24)) >> v76;
    v77 = (v75 + v72) >> v76;
    v126 = v77;
    v78 = (v75 + v73) >> v76;
    NtfsPreloadAllocationInternal(a1, FsContext, 0, v77, v78 - 1, 0LL);
    if ( *(__int16 *)(FsContext + 460) < 0 )
    {
      if ( NtfsIsRangeAllocated(FsContext, v77, v78, 0, &v125)
        && v125 == (v127 + *(unsigned int *)(*(_QWORD *)(FsContext + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(FsContext + 192)
                                                                                                + 488LL) )
      {
        goto LABEL_219;
      }
    }
    else if ( *(_QWORD *)(FsContext + 24) >= v73 )
    {
      goto LABEL_219;
    }
    if ( *(__int16 *)(FsContext + 460) >= 0 )
    {
      if ( v131 > v77 )
      {
        v77 = v131;
      }
      v126 = v77;
    }
    if ( v77 <= v78 )
    {
      NtfsDeleteAllocation(a1, v123, (_CC_FILE_SIZES *)FsContext, v77, v78, 1, 1);
      LODWORD(Event) = 0;
      NtfsAddAllocation(a1, v123, FsContext, v77, v78 - v77 + 1, Event, 0LL);
    }
LABEL_219:
    v68 = v127;
    v79 = v127 + StartingOffset.QuadPart;
    NtfsSnapshotScb((_QWORD *)a1, FsContext);
    if ( v79 > *(_QWORD *)(FsContext + 32) )
    {
      if ( (*(_DWORD *)(FsContext + 200) & 0x20000) != 0 )
      {
        v80 = *(_QWORD *)(FsContext + 464);
        if ( v79 < v80 )
        {
          v80 = v79;
        }
        if ( v80 > *(_QWORD *)(FsContext + 40) )
        {
          if ( (*(_DWORD *)(FsContext + 200) & 0x20000) == 0 )
          {
            goto LABEL_232;
          }
          v81 = *(_QWORD *)(FsContext + 464);
          if ( v81 < v80 )
          {
            goto LABEL_231;
          }
          if ( *(_QWORD *)(FsContext + 40) <= v80 )
          {
            goto LABEL_232;
          }
          if ( !*(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) || v80 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_231:
            *(_QWORD *)(FsContext + 464) = v80;
          }
          else
          {
            v82 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v82 < v81 )
            {
              *(_QWORD *)(FsContext + 464) = v82;
            }
          }
LABEL_232:
          *(_QWORD *)(FsContext + 40) = v80;
        }
      }
      *(_QWORD *)(FsContext + 32) = v79;
    }
    NtfsWriteFileSizes(a1, FsContext, 0LL, 0, 1, 1);
    v83 = *(_FILE_OBJECT **)(FsContext + 280);
    if ( v83 )
    {
      NtfsSetCcFileSizes(v83, FsContext, (_CC_FILE_SIZES *)(FsContext + 24));
    }
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v108);
    v111 += v68;
    QuadPart = StartingOffset.QuadPart;
LABEL_237:
    QuadPart += v68;
    StartingOffset.QuadPart = QuadPart;
    ++v139;
    v32 = v114;
  }
  IoFreeIrp(v49);
  Irp = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    v50 = 1198777;
LABEL_143:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v50);
  }
LABEL_144:
  v97 = -1073741670;
LABEL_274:
  v2 = a2;
LABEL_275:
  if ( v99 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v108 + 328) + 136LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v13 = v97;
  if ( NtfsStatusDebugFlags
    && v97
    && v97 != 294
    && v97 - 298 > 1
    && v97 < 0xFFFFFFED
    && v97 != -1073741802
    && v97 + 2147483643 > 1
    && v97 != -1073741807
    && v97 != 259
    && v97 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v97, 0x124CD3u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, v13, v132 != 0LL, (v13 & 0x80000000) == 0);
  return v13;
}
