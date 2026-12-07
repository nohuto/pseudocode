/*
 * XREFs of NtfsSetSparse
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     _local_unwind_0
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteAllocation
 *     NtfsDeleteReservedBitmap
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsReleaseAllResources
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBytes
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r13
  __int64 v5; // rcx
  _FILE_OBJECT *v6; // r8
  __int64 FsContext; // rbx
  __int64 FsContext2; // r12
  __int64 v9; // r14
  __int64 v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int v14; // edx
  __int64 v15; // rax
  unsigned __int16 v16; // r9
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r11d
  int v21; // r9d
  __int64 v22; // rax
  unsigned __int16 v23; // r10
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // r9
  __int64 v27; // rcx
  int v28; // r11d
  __int64 v29; // r15
  __int64 v30; // rax
  _QWORD *v31; // rcx
  int v32; // r8d
  signed int v33; // eax
  __int64 v35; // rax
  int v36; // r8d
  int v37; // eax
  PVOID PoolWithTag; // r13
  SIZE_T v39; // rdx
  unsigned int v40; // ecx
  __int64 v41; // r15
  __int64 v42; // rax
  unsigned int v43; // r12d
  __int64 v44; // r13
  __int64 v45; // r15
  unsigned int i; // eax
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // r8d
  signed int v50; // eax
  signed int v51; // ebx
  __int64 v52; // rax
  int v53; // r8d
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rcx
  __int16 v58; // cx
  __int16 v59; // ax
  __int16 v60; // cx
  int v61; // eax
  __int64 v62; // [rsp+0h] [rbp-108h] BYREF
  PLONGLONG v63; // [rsp+20h] [rbp-E8h]
  PLONGLONG v64; // [rsp+28h] [rbp-E0h]
  __int64 v65; // [rsp+30h] [rbp-D8h]
  PULONG v66; // [rsp+38h] [rbp-D0h]
  __int64 v67; // [rsp+40h] [rbp-C8h]
  __int64 v68; // [rsp+48h] [rbp-C0h]
  __int64 v69; // [rsp+50h] [rbp-B8h]
  __int64 v70; // [rsp+58h] [rbp-B0h]
  __int64 v71; // [rsp+60h] [rbp-A8h]
  __int64 v72; // [rsp+68h] [rbp-A0h]
  unsigned int v73; // [rsp+70h] [rbp-98h]
  unsigned int v74; // [rsp+74h] [rbp-94h]
  __int64 *v75; // [rsp+78h] [rbp-90h]
  int v76[2]; // [rsp+80h] [rbp-88h]
  __int64 v77; // [rsp+88h] [rbp-80h]
  PVOID v78; // [rsp+90h] [rbp-78h]
  unsigned int v79; // [rsp+98h] [rbp-70h]
  __int64 v80; // [rsp+A0h] [rbp-68h]
  __int64 v81; // [rsp+A8h] [rbp-60h]
  int v82[2]; // [rsp+B0h] [rbp-58h] BYREF
  _FILE_OBJECT *v83; // [rsp+B8h] [rbp-50h]
  ULONG *v84; // [rsp+C0h] [rbp-48h]
  __int64 v85; // [rsp+C8h] [rbp-40h]
  char v86; // [rsp+118h] [rbp+10h]
  unsigned int v87; // [rsp+120h] [rbp+18h]
  unsigned int v88; // [rsp+128h] [rbp+20h]

  v75 = &v62;
  v4 = 1;
  v86 = 1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_FILE_OBJECT **)(v5 + 48);
  v83 = v6;
  FsContext = (__int64)v6->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)v6->FsContext2;
    v81 = FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    v10 = *(_QWORD *)(FsContext + 184);
    if ( FsContext2 )
    {
      v11 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v81 = 0LL;
    v10 = 0LL;
    v11 = 1;
  }
  if ( v11 != 2 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12354Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1193292;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( *(_DWORD *)(v5 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v86 = v4;
  }
  if ( *(_BYTE *)(v9 + 778) < 2u )
  {
    v12 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x123569u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1193322;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v12 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x123573u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1193332;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v12 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x12357Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1193342;
    goto LABEL_18;
  }
  v14 = *(unsigned __int16 *)(FsContext2 + 104);
  if ( (v14 & 0x102) == 0 && !v6->WriteAccess )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(v9 + 248);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
      {
        v16 = 0;
      }
      v84 = (ULONG *)(v15 + 32);
      v17 = v14;
      v18 = *(_QWORD *)(v10 + 8);
      v19 = *(unsigned __int16 *)(FsContext2 + 16) >> 1;
      v20 = *(unsigned __int16 *)(v9 + 7872) >> 1;
      LODWORD(v72) = 0;
      LODWORD(v71) = v17;
      v70 = *(_QWORD *)(FsContext2 + 24);
      LODWORD(v69) = v19;
      v68 = v18;
      v67 = v10;
      v66 = v84;
      LODWORD(v65) = v16 >> 1;
      v64 = *(PLONGLONG *)(v9 + 7880);
      LODWORD(v63) = v20;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        v19,
        &fsctrl_c13704,
        KeGetCurrentThread(),
        v9,
        v63,
        v64,
        v65,
        v84,
        v10,
        v18,
        v69,
        v70,
        v71,
        v72);
    }
    v12 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x123598u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1193369;
    goto LABEL_18;
  }
  if ( !v4 )
  {
    v21 = *(unsigned __int16 *)(FsContext + 460);
    if ( (v21 & 0x4000) != 0 && !*(_QWORD *)(FsContext + 504) )
    {
      if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v22 = *(_QWORD *)(v9 + 248);
        v23 = *(_WORD *)(v22 + 6);
        if ( v23 > 0x40u || (v23 & 1) != 0 )
        {
          v23 = 0;
        }
        v84 = (ULONG *)(v22 + 32);
        v24 = v21;
        v25 = *(_QWORD *)(FsContext + 184);
        v26 = *(_QWORD *)(v25 + 8);
        v27 = *(unsigned __int16 *)(FsContext2 + 16) >> 1;
        v28 = *(unsigned __int16 *)(v9 + 7872) >> 1;
        LODWORD(v72) = v24;
        LODWORD(v71) = v14;
        v70 = *(_QWORD *)(FsContext2 + 24);
        LODWORD(v69) = v27;
        v68 = v26;
        v67 = v25;
        v66 = v84;
        LODWORD(v65) = v23 >> 1;
        v64 = *(PLONGLONG *)(v9 + 7880);
        LODWORD(v63) = v28;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          v27,
          &fsctrl_c13747,
          KeGetCurrentThread(),
          v9,
          v63,
          v64,
          v65,
          v84,
          v25,
          v26,
          v69,
          v70,
          v71,
          v72);
      }
      v12 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1235C3u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v12;
      }
      v13 = 1193412;
      goto LABEL_18;
    }
  }
  if ( (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1235CFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v12;
    }
    v13 = 1193424;
    goto LABEL_18;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(FsContext2 + 100);
  v29 = *(_QWORD *)(FsContext + 184);
  if ( NtfsAcquirePagingResourceExclusive(a1, v29, 1u) )
  {
    v30 = 0LL;
    v31 = (_QWORD *)(a1 + 40);
    while ( *v31 && *v31 != v29 )
    {
      v30 = (unsigned int)(v30 + 1);
      ++v31;
      if ( (unsigned int)v30 >= 2 )
      {
        goto LABEL_68;
      }
    }
    *(_QWORD *)(a1 + 8 * v30 + 40) = v29;
  }
LABEL_68:
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
  v32 = *(_DWORD *)(FsContext + 512);
  if ( (v32 & 0x10000) != 0 )
  {
    v33 = -1073741202;
  }
  else
  {
    v33 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v73 = v33;
  if ( v33 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v73, 0x1235E6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v73, a2 != 0, (v73 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v73;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v73, 0x1235E7u);
    return v73;
  }
  v35 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 328LL);
  if ( v35 && (*(_DWORD *)(v35 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, FsContext2) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190049, 0x1235F2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x1235F3u);
      return 3222863945LL;
    }
    return 3222863945LL;
  }
  if ( v4 )
  {
    goto LABEL_180;
  }
  if ( *(__int16 *)(FsContext + 460) >= 0 )
  {
    goto LABEL_180;
  }
  v37 = *(_DWORD *)(FsContext + 200);
  if ( (v37 & 0x80000) != 0 || (v37 & 8) != 0 )
  {
    goto LABEL_180;
  }
  PoolWithTag = 0LL;
  v78 = 0LL;
  v39 = 0x100000LL;
  if ( (v36 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000001, 0x123610u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x123611u);
    }
    return 3221225473LL;
  }
  v40 = *(_DWORD *)(FsContext + 452);
  if ( v40 > 0x100000 )
  {
    v39 = v40;
  }
  v87 = v39;
  v41 = (__int64)(-v40 & (*(_QWORD *)(FsContext + 32) + (int)(v40 - 1))) >> *(_BYTE *)(v9 + 488);
  v85 = v41;
  v77 = 0LL;
  while ( 1 )
  {
    v42 = 0LL;
    *(_QWORD *)v76 = 0LL;
    v77 = 0LL;
LABEL_97:
    if ( v42 < v41 )
    {
      break;
    }
    if ( !v77 )
    {
      goto LABEL_172;
    }
  }
  v88 = 1 << *(_BYTE *)(FsContext + 462);
  v43 = 0;
  v79 = 0;
  v80 = v42;
  if ( _bittest16((const signed __int16 *)(FsContext + 460), 0xEu) && !PoolWithTag )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v39, 'fFtN');
    v78 = PoolWithTag;
  }
  NtfsPreloadAllocationInternal(a1, FsContext, 0, 0LL, (*(__int64 *)(FsContext + 24) >> *(_BYTE *)(v9 + 488)) - 1, 0LL);
  while ( 1 )
  {
    if ( *(__int64 *)v76 >= v41 || v43 + *(_DWORD *)(FsContext + 452) > v87 )
    {
      goto LABEL_120;
    }
    *(_QWORD *)v82 = 0LL;
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000004B, 0x123663u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x123664u);
      }
      local_unwind_0((__int64)v75, (__int64)&loc_14025C2D7);
      return 3221225547LL;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000120, 0x12366Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x12366Eu);
      }
      local_unwind_0((__int64)v75, (__int64)&loc_14025C34F);
      return 3221225760LL;
    }
    v44 = *(_QWORD *)v76;
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(FsContext + 400, *(__int64 *)v76, (LONGLONG *)v82, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( *(_QWORD *)v82 != -1LL )
      {
        break;
      }
    }
    v48 = v80;
    if ( !v43 )
    {
      v48 = v44;
    }
    v80 = v48;
    v43 += *(_DWORD *)(FsContext + 452);
    v79 = v43;
LABEL_132:
    *(_QWORD *)v76 = v88 + v44;
    PoolWithTag = v78;
  }
  if ( !v43 )
  {
    goto LABEL_132;
  }
  PoolWithTag = v78;
LABEL_120:
  if ( !v43 )
  {
    FsContext2 = v81;
    goto LABEL_170;
  }
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v43);
  }
  NtfsWriteBytes(a1, v9, FsContext, (LARGE_INTEGER)(v80 << *(_BYTE *)(v9 + 488)), (char *)PoolWithTag, v43, 0);
  v77 += v43;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseAllResources(a1);
  v45 = *(_QWORD *)(FsContext + 184);
  if ( NtfsAcquirePagingResourceExclusive(a1, v45, 1u) )
  {
    v74 = 0;
    for ( i = 0; ; ++i )
    {
      v74 = i;
      if ( i >= 2 )
      {
        break;
      }
      v47 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v47 || v47 == v45 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v45;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
  v49 = *(_DWORD *)(FsContext + 512);
  if ( (v49 & 0x10000) != 0 )
  {
    v50 = -1073741202;
  }
  else
  {
    v50 = (v49 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v73 = v50;
  if ( v50 >= 0 )
  {
    v52 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 328LL);
    if ( v52 && (*(_DWORD *)(v52 + 4) & 1) != 0 || (FsContext2 = v81, TxfIsCurrentHandleInTransaction(a1, v81)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190049, 0x1236ACu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 0x1236ADu);
      }
      local_unwind_0((__int64)v75, (__int64)&loc_14025C648);
      return 3222863945LL;
    }
    if ( *(__int16 *)(FsContext + 460) < 0 )
    {
      v54 = *(_DWORD *)(FsContext + 200);
      if ( (v54 & 0x80000) == 0 && (v54 & 8) == 0 )
      {
        if ( (v53 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000001, 0x1236C3u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1236C4u);
          }
          local_unwind_0((__int64)v75, (__int64)&loc_14025C6E7);
          return 3221225473LL;
        }
        v41 = (__int64)(-*(_DWORD *)(FsContext + 452) & (*(_QWORD *)(FsContext + 32) + *(_DWORD *)(FsContext + 452) - 1)) >> *(_BYTE *)(v9 + 488);
        v85 = v41;
LABEL_170:
        v39 = v87;
        v42 = *(_QWORD *)v76;
        goto LABEL_97;
      }
    }
LABEL_172:
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v55 = -*(_DWORD *)(v9 + 356) & (*(_QWORD *)(FsContext + 32) + *(_DWORD *)(v9 + 356) - 1);
    if ( v55 < *(_QWORD *)(FsContext + 24) )
    {
      NtfsDeleteAllocation(
        a1,
        v83,
        (_CC_FILE_SIZES *)FsContext,
        v55 >> *(_BYTE *)(v9 + 488),
        0x7FFFFFFFFFFFFFFFLL,
        1,
        1);
    }
    if ( (*(_DWORD *)(FsContext + 200) & 0x10) != 0 )
    {
      v56 = *(_QWORD *)(FsContext + 184);
      v57 = *(_QWORD *)(FsContext + 472);
      if ( *(_QWORD *)(v56 + 160) != v57 )
      {
        *(_QWORD *)(v56 + 160) = v57;
        *(_DWORD *)(*(_QWORD *)(FsContext + 184) + 184LL) |= 0x40000000u;
      }
    }
    SetFlagInterlocked((unsigned int *)(FsContext + 200), 1u);
    v4 = v86;
LABEL_180:
    v58 = *(_WORD *)(FsContext + 460);
    v59 = v58 & 0x7FFF;
    v60 = v58 | 0x8000;
    if ( !v4 )
    {
      v60 = v59;
    }
    NtfsChangeAttributeCompression(a1, FsContext, (unsigned int *)v9, FsContext2, v60);
    if ( !v4 )
    {
      v61 = *(_DWORD *)(FsContext + 200);
      if ( (v61 & 8) == 0 && (v61 & 0x80000) == 0 && !*(_BYTE *)(FsContext + 460) && *(_QWORD *)(FsContext + 616) )
      {
        NtfsDeleteReservedBitmap(FsContext);
      }
    }
    *(_DWORD *)(FsContext + 456) = 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    v12 = v73;
    if ( NtfsStatusDebugFlags
      && v73
      && v73 != 294
      && v73 - 298 > 1
      && v73 < 0xFFFFFFED
      && v73 != -1073741802
      && v73 + 2147483643 > 1
      && v73 != -1073741807
      && v73 != 259
      && v73 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v73, 0x12373Cu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v12, a2 != 0, (v12 & 0x80000000) == 0);
    return v12;
  }
  v51 = v73;
  if ( NtfsStatusDebugFlags && v73 + 2147483643 > 1 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v73, 0x1236A4u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v51, a2 != 0, 0);
  if ( NtfsStatusDebugFlags
    && v73 < 0xFFFFFFED
    && v73 != -1073741802
    && v73 + 2147483643 > 1
    && v73 != -1073741807
    && v73 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v73, 0x1236A5u);
  }
  local_unwind_0((__int64)v75, (__int64)&loc_14025C5A6);
  return v73;
}
