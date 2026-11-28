/*
 * XREFs of NtfsWriteRawEncrypted @ 0x140287454
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfIsCurrentHandleInTransaction @ 0x140033190 (TxfIsCurrentHandleInTransaction.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1400405D0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsWriteRawExceptionFilter @ 0x14004B674 (NtfsWriteRawExceptionFilter.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsIsRangeAllocated @ 0x1401CBC4C (NtfsIsRangeAllocated.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsAddSparseAllocation @ 0x140232E64 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(_DWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  char v4; // r13
  signed __int64 v5; // rbx
  __int64 v6; // rcx
  _FILE_OBJECT *v7; // rax
  __int64 v8; // r14
  __int64 v9; // r10
  __int64 v10; // r11
  int v11; // eax
  int v12; // eax
  unsigned __int32 v13; // ebx
  unsigned int v14; // r8d
  int v16; // edx
  __int64 v17; // rax
  unsigned __int16 v18; // r9
  __int64 v19; // r11
  SIZE_T v20; // r9
  unsigned __int64 v21; // rdx
  char v22; // r8
  __int16 v23; // r10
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
  __int64 v39; // rcx
  unsigned __int64 v40; // r13
  unsigned int v41; // eax
  unsigned int *v42; // r9
  unsigned __int64 v43; // r8
  ULONG v44; // ebx
  unsigned int v45; // r8d
  unsigned __int64 PoolWithTag; // r9
  const void *v47; // rdx
  PIRP v48; // rax
  PIRP v49; // rbx
  unsigned int v50; // r8d
  struct _MDL *Mdl; // rax
  __int64 v52; // r8
  __int64 v53; // rdx
  unsigned int *v54; // r13
  NTSTATUS Status; // eax
  __int16 v56; // ax
  unsigned int v57; // ebx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rdi
  LONGLONG v62; // rbx
  int v63; // eax
  LONGLONG v64; // rcx
  int v65; // edx
  signed __int64 v66; // r9
  signed __int64 v67; // r8
  LONGLONG v68; // r8
  signed __int64 v69; // rdx
  _FILE_OBJECT *v70; // rcx
  __int64 v71; // rbx
  unsigned int v72; // ecx
  __int64 v73; // rdx
  __int64 v74; // rax
  LONGLONG v75; // r9
  LONGLONG v76; // rdi
  __int64 v77; // rax
  __int64 v78; // rdx
  char v79; // cl
  LONGLONG v80; // rbx
  __int64 v81; // r13
  LONGLONG v82; // rdi
  int v83; // eax
  signed __int64 v84; // rcx
  int v85; // edx
  signed __int64 v86; // r9
  signed __int64 v87; // r8
  _FILE_OBJECT *v88; // rcx
  __int64 v89; // rdi
  LARGE_INTEGER v90; // r13
  LONGLONG v91; // rbx
  signed __int64 v92; // rcx
  int v93; // edx
  signed __int64 v94; // r9
  signed __int64 v95; // r8
  int v96; // ecx
  signed __int64 v97; // r8
  signed __int64 v98; // rdx
  __int64 v99; // rcx
  _FILE_OBJECT *v100; // rcx
  PKEVENT Event; // [rsp+28h] [rbp-1C0h]
  unsigned __int32 v102; // [rsp+74h] [rbp-174h] BYREF
  char v103; // [rsp+78h] [rbp-170h]
  char v104; // [rsp+79h] [rbp-16Fh]
  unsigned int v105; // [rsp+7Ch] [rbp-16Ch]
  unsigned __int16 v106; // [rsp+80h] [rbp-168h]
  ULONG Length; // [rsp+84h] [rbp-164h]
  char v108; // [rsp+88h] [rbp-160h]
  LARGE_INTEGER StartingOffset; // [rsp+90h] [rbp-158h] BYREF
  unsigned int v110; // [rsp+98h] [rbp-150h]
  unsigned int v111; // [rsp+9Ch] [rbp-14Ch]
  ULONG v112; // [rsp+A0h] [rbp-148h]
  __int64 v113; // [rsp+A8h] [rbp-140h]
  unsigned int *v114; // [rsp+B0h] [rbp-138h]
  unsigned int v115; // [rsp+B8h] [rbp-130h]
  __int64 v116; // [rsp+C0h] [rbp-128h]
  char v117; // [rsp+C8h] [rbp-120h]
  void *v118; // [rsp+D0h] [rbp-118h]
  __int64 v119; // [rsp+D8h] [rbp-110h]
  unsigned int v120; // [rsp+E0h] [rbp-108h]
  ULONG v121; // [rsp+E4h] [rbp-104h]
  int v122; // [rsp+E8h] [rbp-100h]
  PVOID P; // [rsp+F0h] [rbp-F8h]
  __int64 v124; // [rsp+F8h] [rbp-F0h]
  LARGE_INTEGER v125; // [rsp+100h] [rbp-E8h]
  __int16 v126; // [rsp+110h] [rbp-D8h]
  PIRP Irp; // [rsp+118h] [rbp-D0h]
  _FILE_OBJECT *v128; // [rsp+120h] [rbp-C8h]
  __int64 v129; // [rsp+128h] [rbp-C0h]
  __int64 v130; // [rsp+130h] [rbp-B8h] BYREF
  LONGLONG v131; // [rsp+138h] [rbp-B0h]
  __int64 v132; // [rsp+140h] [rbp-A8h]
  __int64 v133; // [rsp+148h] [rbp-A0h]
  int v134; // [rsp+150h] [rbp-98h]
  unsigned __int64 v135; // [rsp+158h] [rbp-90h]
  __int64 v136; // [rsp+160h] [rbp-88h]
  unsigned __int64 v137; // [rsp+168h] [rbp-80h]
  struct _KEVENT Object; // [rsp+170h] [rbp-78h] BYREF
  __int64 v139; // [rsp+188h] [rbp-60h]
  __int64 v140; // [rsp+190h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+198h] [rbp-50h] BYREF
  char v143; // [rsp+200h] [rbp+18h]
  unsigned __int16 v144; // [rsp+200h] [rbp+18h]
  signed __int64 v145; // [rsp+208h] [rbp+20h]
  char v146; // [rsp+208h] [rbp+20h]

  v2 = a2;
  v137 = a2;
  StartingOffset.QuadPart = 0LL;
  v116 = 0LL;
  v125.QuadPart = 0LL;
  v105 = 0;
  v110 = 0;
  v111 = 0;
  v106 = 0;
  v118 = 0LL;
  P = 0LL;
  v121 = 0;
  v103 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  v4 = 0;
  v108 = 0;
  v102 = 0;
  v104 = 0;
  v5 = 0LL;
  a1[3] |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v6 = *(_QWORD *)(v2 + 184);
  v7 = *(_FILE_OBJECT **)(v6 + 48);
  v128 = v7;
  v8 = *((_QWORD *)v7 + 3);
  if ( v8 )
  {
    v9 = *((_QWORD *)v7 + 4);
    v119 = v9;
    v10 = *(_QWORD *)(v8 + 192);
    v114 = (unsigned int *)v10;
    v113 = *(_QWORD *)(v8 + 184);
    v129 = v113;
    v11 = *(_DWORD *)(v10 + 4);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v114 = 0LL;
    v9 = 0LL;
    v119 = 0LL;
    v113 = 0LL;
    v129 = 0LL;
    v12 = 1;
  }
  if ( v12 != 2 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x124896u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1198231;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v13 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1248A0u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741662, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1198241;
    goto LABEL_15;
  }
  a1[66] = *(_DWORD *)(v9 + 100);
  if ( !_bittest16((const signed __int16 *)(v8 + 460), 0xEu) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004A7, 0x1248B1u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740633, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1248B2u);
    return 3221226663LL;
  }
  v16 = *(unsigned __int16 *)(v9 + 104);
  if ( (v16 & 0x12) == 0 )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v17 = *(_QWORD *)(v10 + 248);
      v18 = *(_WORD *)(v17 + 6);
      if ( v18 > 0x40u || (v18 & 1) != 0 )
        v18 = 0;
      v140 = v17 + 32;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(
        (__int64)v114,
        &fsctrl_c18619,
        KeGetCurrentThread(),
        v114,
        *(unsigned __int16 *)(v10 + 7872) >> 1,
        *((_QWORD *)v114 + 985),
        v18 >> 1,
        v17 + 32,
        v113,
        *(_QWORD *)(v113 + 8),
        *(unsigned __int16 *)(v9 + 16) >> 1,
        *(_QWORD *)(v119 + 24),
        v16);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x1248CAu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1198283;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
  {
    v13 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000049A, 0x1248D4u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740646, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1198293;
    goto LABEL_15;
  }
  v19 = *(_QWORD *)(v6 + 32);
  v124 = v19;
  v133 = v19;
  v20 = *(unsigned int *)(v6 + 16);
  v115 = v20;
  v122 = v20;
  if ( (unsigned int)v20 < 0x20 )
  {
    v13 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x1248E5u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741789, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1198310;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v6 - 64) == -1 )
  {
    v143 = 0;
    *(_DWORD *)(v6 - 64) = 0;
    *(_DWORD *)(v6 - 56) = *(_DWORD *)(v8 + 40);
    *(_DWORD *)(v6 - 48) = *(_DWORD *)(v8 + 44);
  }
  else
  {
    v143 = 1;
    LODWORD(v145) = *(_DWORD *)(v6 - 56);
    HIDWORD(v145) = *(_DWORD *)(v6 - 48);
    v5 = v145;
  }
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead((volatile void *)v19, v20, 1u);
    v19 = v124;
    LODWORD(v20) = v115;
  }
  v21 = *(unsigned int *)(v19 + 8);
  v111 = v21;
  v105 = *(_DWORD *)(v19 + 16);
  v110 = *(_DWORD *)(v19 + 12);
  v106 = *(_WORD *)(v19 + 26);
  v22 = *(_BYTE *)(v19 + 25);
  v117 = v22;
  StartingOffset = *(LARGE_INTEGER *)v19;
  v125 = StartingOffset;
  v146 = *(_BYTE *)(v19 + 22);
  v103 = v146;
  v23 = *(_WORD *)(v19 + 20);
  v126 = v23;
  v24 = 4 * (unsigned int)v106 + 28;
  v134 = v24;
  if ( (unsigned int)v24 > (unsigned int)v21 || (unsigned int)v24 > (unsigned int)v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x12493Du);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740630, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x12493Eu);
    return 3221226666LL;
  }
  if ( v24 + 16 > v21 )
  {
    v25 = v115;
  }
  else
  {
    v25 = v115;
    if ( v24 + 16 <= (unsigned __int64)v115 )
    {
      v26 = v24 + v19;
      v139 = v24 + v19;
      if ( *(_DWORD *)(v24 + v19) == ExtendedEncryptedDataInfoSignature )
      {
        if ( *(_DWORD *)(v26 + 4) < 0x10u )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x124957u);
          NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740630, v2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124958u);
          return 3221226666LL;
        }
        if ( (*(_BYTE *)(v26 + 8) & 1) != 0 )
          v4 = 1;
        v108 = v4;
      }
    }
  }
  if ( (unsigned __int8)(v22 - 1) > 1u )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12497Cu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741637, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1198461;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( v105 > v110 || v23 || !v106 || v111 > v25 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x124985u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740630, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124986u);
    return 3221226666LL;
  }
  v27 = v113;
  v28 = *(_QWORD *)(v113 + 328);
  if ( v28 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v28 + 136), 1u);
    v104 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v113 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction((__int64)a1, v119) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1249ADu);
      v102 = -1072103362;
      goto LABEL_275;
    }
    v27 = v113;
  }
  if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v27, 1u) )
  {
    v120 = 0;
    for ( i = 0; ; ++i )
    {
      v120 = i;
      if ( i >= 2 )
        break;
      v30 = *(_QWORD *)&a1[2 * i + 10];
      if ( !v30 || v30 == v113 )
      {
        *(_QWORD *)&a1[2 * i + 10] = v113;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v8, 0);
  SetFlagInterlocked((unsigned int *)(v8 + 200), 0x1000000u);
  v31 = *(_WORD *)(v8 + 460);
  if ( (v31 & 0x4000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1249CDu);
    v102 = -1073740633;
    goto LABEL_275;
  }
  if ( v4 && v31 >= 0 )
  {
    v32 = v119;
    NtfsChangeAttributeCompression((__int64)a1, v8, v114, v119, v31 | 0x8000);
  }
  else
  {
    v32 = v119;
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 288) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(v2 + 48));
  NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)(v2 + 48));
  if ( !NtfsPurgeCacheSection((__int64)a1, (__int64 *)v8, 0LL, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1249E4u);
    v102 = -1073741797;
    goto LABEL_274;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v8 + 32) || StartingOffset.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A8, 0x1249F1u);
    v102 = -1073740632;
    goto LABEL_274;
  }
  v33 = 0;
  v112 = 0;
  for ( j = 0; j < v106; ++j )
  {
    v35 = *(_DWORD *)(v124 + 4LL * j + 28);
    if ( v35 )
      v33 += v35;
    else
      v33 += 1 << v103;
    v112 = v33;
  }
  if ( v105 != v33 )
  {
    if ( !v143 )
      v5 = *(_QWORD *)(v8 + 40);
    if ( v125.QuadPart + v105 < v5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A9, 0x124A20u);
      v102 = -1073740631;
      goto LABEL_274;
    }
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsFreeSnapshotsForFcb((__int64)a1, v113);
  v144 = 0;
  QuadPart = StartingOffset.QuadPart;
  while ( 1 )
  {
    if ( v144 >= v106 )
    {
      if ( (v102 & 0x80000000) != 0 )
        goto LABEL_274;
      v89 = v110;
      if ( v110 == v116 && v105 >= v116 )
        goto LABEL_274;
      v90 = v125;
      v91 = v125.QuadPart + v105;
      NtfsSnapshotScb((__int64)a1, v8);
      if ( (*(_DWORD *)(v8 + 200) & 0x20000) == 0 )
        goto LABEL_255;
      v92 = v89 + v90.QuadPart;
      if ( *(_QWORD *)(v8 + 32) >= v89 + v90.QuadPart )
        goto LABEL_255;
      if ( v92 >= *(_QWORD *)(v8 + 464) )
        v92 = *(_QWORD *)(v8 + 464);
      if ( v92 <= *(_QWORD *)(v8 + 40) )
      {
LABEL_255:
        *(_QWORD *)(v8 + 32) = v125.QuadPart + v110;
        if ( v91 >= *(_QWORD *)(v8 + 40) )
          goto LABEL_265;
        v96 = *(_DWORD *)(v8 + 200);
        if ( (v96 & 0x20000) != 0 )
        {
          v97 = *(_QWORD *)(v8 + 464);
          if ( v97 < v91 )
          {
LABEL_263:
            *(_QWORD *)(v8 + 464) = v91;
            goto LABEL_264;
          }
          if ( *(_QWORD *)(v8 + 40) > v91 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) && v91 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v98 = (v91 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v98 < v97 )
                *(_QWORD *)(v8 + 464) = v98;
              goto LABEL_264;
            }
            goto LABEL_263;
          }
        }
LABEL_264:
        *(_QWORD *)(v8 + 40) = v91;
LABEL_265:
        NtfsWriteFileSizes((__int64)a1, v8, 0LL, 0, 1, 1);
        v99 = *(_QWORD *)(v8 + 40);
        if ( *(_QWORD *)(v8 + 464) > v99 && (*(_BYTE *)(v8 + 460) || (*(_DWORD *)(v8 + 512) & 1) != 0) )
          *(_QWORD *)(v8 + 464) = v99;
        v100 = *(_FILE_OBJECT **)(v8 + 280);
        if ( v100 )
          NtfsSetCcFileSizes(v100, v8, (struct _CC_FILE_SIZES *)(v8 + 24));
        goto LABEL_274;
      }
      v93 = *(_DWORD *)(v8 + 200);
      if ( (v93 & 0x20000) != 0 )
      {
        v94 = *(_QWORD *)(v8 + 464);
        if ( v94 < v92 )
        {
LABEL_253:
          *(_QWORD *)(v8 + 464) = v92;
          goto LABEL_254;
        }
        if ( *(_QWORD *)(v8 + 40) > v92 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) && v92 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v95 = (v92 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v95 < v94 )
              *(_QWORD *)(v8 + 464) = v95;
            goto LABEL_254;
          }
          goto LABEL_253;
        }
      }
LABEL_254:
      *(_QWORD *)(v8 + 40) = v92;
      goto LABEL_255;
    }
    if ( v105 || (v37 = v103, *(_DWORD *)(v8 + 452) > (unsigned int)(1 << v103)) || *(__int16 *)(v8 + 460) >= 0 )
    {
      v39 = v124;
      v38 = *(_DWORD *)(v124 + 4LL * v144 + 28);
      v112 = v38;
      v37 = v146;
    }
    else
    {
      v38 = 0;
      v112 = 0;
      v39 = v124;
    }
    Length = v38;
    if ( !v38 )
    {
      v56 = *(_WORD *)(v8 + 460);
      if ( v56 >= 0 )
      {
        NtfsChangeAttributeCompression((__int64)a1, v8, v114, v32, v56 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v57 = 1 << v37;
      v112 = v57;
      v58 = *(unsigned int *)(v8 + 452);
      if ( v57 % (unsigned int)v58 || QuadPart % v58 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v45 = 1198976;
LABEL_131:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, v45);
        }
LABEL_132:
        v102 = -1073740630;
        goto LABEL_274;
      }
      v59 = *(_QWORD *)(v8 + 24);
      if ( v59 )
      {
        v60 = *(_QWORD *)(v8 + 32);
        if ( v60 != v59 )
          NtfsDeleteAllocation(
            (__int64)a1,
            v128,
            (struct _CC_FILE_SIZES *)v8,
            (v60 + *(unsigned int *)(*(_QWORD *)(v8 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v8 + 192) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
      }
      v61 = v57;
      NtfsAddSparseAllocation((__int64)a1, 0LL, v8, *(_QWORD *)(v8 + 32), v57);
      v62 = v57 + StartingOffset.QuadPart;
      NtfsSnapshotScb((__int64)a1, v8);
      if ( v62 > *(_QWORD *)(v8 + 32) )
      {
        v63 = *(_DWORD *)(v8 + 200);
        if ( (v63 & 0x20000) != 0 )
        {
          v64 = *(_QWORD *)(v8 + 464);
          if ( v62 < v64 )
            v64 = v62;
          if ( v64 > *(_QWORD *)(v8 + 40) )
          {
            v65 = *(_DWORD *)(v8 + 200);
            if ( (v65 & 0x20000) == 0 )
              goto LABEL_185;
            v66 = *(_QWORD *)(v8 + 464);
            if ( v66 < v64 )
              goto LABEL_184;
            if ( *(_QWORD *)(v8 + 40) <= v64 )
              goto LABEL_185;
            if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v64 == 0x7FFFFFFFFFFFFFFFLL )
            {
LABEL_184:
              *(_QWORD *)(v8 + 464) = v64;
            }
            else
            {
              v67 = (v64 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v67 < v66 )
                *(_QWORD *)(v8 + 464) = v67;
            }
LABEL_185:
            *(_QWORD *)(v8 + 40) = v64;
          }
        }
        *(_QWORD *)(v8 + 32) = v62;
      }
      if ( v105 && v62 > *(_QWORD *)(v8 + 40) )
      {
        *(_DWORD *)(v8 + 200) = *(_DWORD *)(v8 + 200);
        if ( (*(_DWORD *)(v8 + 200) & 0x20000) == 0 )
          goto LABEL_197;
        v68 = *(_QWORD *)(v8 + 464);
        if ( v68 < v62 )
          goto LABEL_196;
        if ( *(_QWORD *)(v8 + 40) <= v62 )
          goto LABEL_197;
        if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v62 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_196:
          *(_QWORD *)(v8 + 464) = v62;
        }
        else
        {
          v69 = (v62 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v69 < v68 )
            *(_QWORD *)(v8 + 464) = v69;
        }
LABEL_197:
        *(_QWORD *)(v8 + 40) = v62;
      }
      NtfsWriteFileSizes((__int64)a1, v8, 0LL, 0, 1, 1);
      v70 = *(_FILE_OBJECT **)(v8 + 280);
      if ( v70 )
        NtfsSetCcFileSizes(v70, v8, (struct _CC_FILE_SIZES *)(v8 + 24));
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
      NtfsFreeSnapshotsForFcb((__int64)a1, v113);
      v116 += v61;
      QuadPart = v61 + StartingOffset.QuadPart;
      StartingOffset.QuadPart += v61;
      v38 = 0;
      Length = 0;
LABEL_201:
      v54 = v114;
      goto LABEL_202;
    }
    if ( !v105 )
      goto LABEL_201;
    Length = v38;
    v40 = v39 + v111;
    v135 = v40;
    v41 = v111 + v38;
    if ( v111 + v38 < v111 )
    {
      v111 = -1;
LABEL_162:
      if ( NtfsStatusDebugFlags )
      {
        v45 = 1198694;
        goto LABEL_131;
      }
      goto LABEL_132;
    }
    v111 += v38;
    if ( v41 > v115 )
      goto LABEL_162;
    v42 = v114;
    v43 = v114[91];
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
      if ( !v118 )
        goto LABEL_137;
      if ( v121 < v44 )
      {
        ExFreePoolWithTag(P, 0);
        v118 = 0LL;
        P = 0LL;
        v42 = v114;
      }
      if ( !v118 )
      {
LABEL_137:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)(PoolType | 0x10),
                                          v44 + v42[91] - 1,
                                          0x6646744Eu);
        P = (PVOID)PoolWithTag;
        v118 = (void *)PoolWithTag;
        v121 = v44;
        if ( PoolWithTag % v114[91] )
          v118 = (void *)(-v114[91] & (PoolWithTag + (int)(v114[91] - 1)));
      }
      v47 = (const void *)v40;
      v40 = (unsigned __int64)v118;
      memmove(v118, v47, v38);
      memset((void *)(v38 + v40), 0, Length - v38);
      v135 = v40;
      v42 = v114;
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
    if ( (void *)v40 != v118 )
    {
      *((_QWORD *)v48 + 14) = v40;
      *((_BYTE *)v48 + 64) = *(_BYTE *)(a2 + 64);
      goto LABEL_151;
    }
    Mdl = IoAllocateMdl((PVOID)v40, Length, 0, 0, 0LL);
    *((_QWORD *)v49 + 1) = Mdl;
    if ( !Mdl )
      break;
    MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
    MmMdlPageContentsState(*((_QWORD *)v49 + 1), 1LL, v52);
    *((_QWORD *)v49 + 14) = 0LL;
    *((_BYTE *)v49 + 64) = 0;
LABEL_151:
    *((_DWORD *)v49 + 4) |= 5u;
    v53 = *((_QWORD *)v49 + 23);
    v54 = v114;
    *(_QWORD *)(v53 - 32) = *(_QWORD *)(*((_QWORD *)v114 + 31) + 8LL);
    *(LARGE_INTEGER *)(v53 - 48) = StartingOffset;
    *(_DWORD *)(v53 - 64) = v38;
    *(_QWORD *)(v53 - 24) = v128;
    v102 = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)v54 + 31) + 8LL), v49);
    if ( v102 == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v102 = Status;
      if ( !Status )
        Status = IoStatusBlock.Status;
      v102 = Status;
    }
    NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&v102);
    v116 += v38;
    QuadPart = v38 + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( v38 >= 1 << v103 || v110 <= v105 )
    {
      v38 = 0;
      Length = 0;
    }
    else if ( *(__int16 *)(v8 + 460) >= 0 )
    {
      v38 = v110 - v105;
      Length = v110 - v105;
    }
    else
    {
      v38 = (1 << v103) - v38;
      Length = v38;
    }
LABEL_202:
    v71 = v38;
    v132 = v38;
    if ( !v38 )
      goto LABEL_237;
    v130 = 0LL;
    v131 = 0LL;
    if ( *(__int16 *)(v8 + 460) >= 0 )
      v72 = v54[89];
    else
      v72 = *(_DWORD *)(v8 + 452);
    v73 = (int)(v72 - 1);
    v74 = -v72;
    v75 = v74 & (v73 + QuadPart);
    v76 = v74 & (QuadPart + v38 + v73);
    v77 = *(_QWORD *)(v8 + 192);
    v78 = *(unsigned int *)(v77 + 480);
    v79 = *(_BYTE *)(v77 + 488);
    v136 = (v78 + *(_QWORD *)(v8 + 24)) >> v79;
    v80 = (v78 + v75) >> v79;
    v131 = v80;
    v81 = (v78 + v76) >> v79;
    NtfsPreloadAllocationInternal((__int64)a1, v8, 0, v80, v81 - 1, 0LL);
    if ( *(__int16 *)(v8 + 460) < 0 )
    {
      if ( NtfsIsRangeAllocated(v8, v80, v81, 0, &v130)
        && v130 == (v132 + *(unsigned int *)(*(_QWORD *)(v8 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v8 + 192) + 488LL) )
      {
        goto LABEL_219;
      }
    }
    else if ( *(_QWORD *)(v8 + 24) >= v76 )
    {
      goto LABEL_219;
    }
    if ( *(__int16 *)(v8 + 460) >= 0 )
    {
      if ( v136 > v80 )
        v80 = v136;
      v131 = v80;
    }
    if ( v80 <= v81 )
    {
      NtfsDeleteAllocation((__int64)a1, v128, (struct _CC_FILE_SIZES *)v8, v80, v81, 1, 1);
      LODWORD(Event) = 0;
      NtfsAddAllocation((__int64)a1, (__int64)v128, v8, v80, v81 - v80 + 1, Event, 0LL);
    }
LABEL_219:
    v71 = v132;
    v82 = v132 + StartingOffset.QuadPart;
    NtfsSnapshotScb((__int64)a1, v8);
    if ( v82 > *(_QWORD *)(v8 + 32) )
    {
      v83 = *(_DWORD *)(v8 + 200);
      if ( (v83 & 0x20000) != 0 )
      {
        v84 = *(_QWORD *)(v8 + 464);
        if ( v82 < v84 )
          v84 = v82;
        if ( v84 > *(_QWORD *)(v8 + 40) )
        {
          v85 = *(_DWORD *)(v8 + 200);
          if ( (v85 & 0x20000) == 0 )
            goto LABEL_232;
          v86 = *(_QWORD *)(v8 + 464);
          if ( v86 < v84 )
            goto LABEL_231;
          if ( *(_QWORD *)(v8 + 40) <= v84 )
            goto LABEL_232;
          if ( !*(_QWORD *)(*(_QWORD *)(v8 + 288) + 16LL) || v84 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_231:
            *(_QWORD *)(v8 + 464) = v84;
          }
          else
          {
            v87 = (v84 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v87 < v86 )
              *(_QWORD *)(v8 + 464) = v87;
          }
LABEL_232:
          *(_QWORD *)(v8 + 40) = v84;
        }
      }
      *(_QWORD *)(v8 + 32) = v82;
    }
    NtfsWriteFileSizes((__int64)a1, v8, 0LL, 0, 1, 1);
    v88 = *(_FILE_OBJECT **)(v8 + 280);
    if ( v88 )
      NtfsSetCcFileSizes(v88, v8, (struct _CC_FILE_SIZES *)(v8 + 24));
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseSharedResources((__int64)a1);
    NtfsFreeSnapshotsForFcb((__int64)a1, v113);
    v116 += v71;
    QuadPart = StartingOffset.QuadPart;
LABEL_237:
    QuadPart += v71;
    StartingOffset.QuadPart = QuadPart;
    ++v144;
    v32 = v119;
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
  v102 = -1073741670;
LABEL_274:
  v2 = a2;
LABEL_275:
  if ( v104 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v113 + 328) + 136LL));
  if ( P )
    ExFreePoolWithTag(P, 0);
  v13 = v102;
  if ( NtfsStatusDebugFlags
    && v102
    && v102 != 294
    && v102 - 298 > 1
    && v102 < 0xFFFFFFED
    && v102 != -1073741802
    && v102 + 2147483643 > 1
    && v102 != -1073741807
    && v102 != 259
    && v102 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v102, 0x124CD3u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v13, v137 != 0, (v13 & 0x80000000) == 0);
  return v13;
}
