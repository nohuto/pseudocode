/*
 * XREFs of NtfsQueryAllocatedRanges
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckForReservedClusters
 *     NtfsCreateInternalAttributeStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushCacheOnNewStack
 *     NtfsIsRangeAllocated
 *     NtfsMapUserBuffer
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rsi
  _DWORD *FsContext2; // rax
  int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned int i; // eax
  __int64 v12; // rdx
  int v13; // eax
  signed int v14; // eax
  SIZE_T Length; // r12
  _QWORD *v16; // rbx
  _QWORD *v17; // rdi
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  __int64 *v19; // rax
  __int64 v20; // r14
  __int64 v21; // r12
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // r8
  __int64 v26; // r10
  LONGLONG v27; // r15
  __int64 v28; // r9
  __int64 v29; // r14
  __int64 v30; // r14
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  char IsRangeAllocated; // al
  __int64 v36; // rdx
  __int64 v37; // r8
  char v38; // al
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rbx
  char v47; // cl
  char v48; // cl
  __int64 v49; // rcx
  _QWORD *v51; // rcx
  unsigned int v52; // r8d
  char v53; // [rsp+31h] [rbp-D7h]
  char v54; // [rsp+32h] [rbp-D6h]
  char v55; // [rsp+33h] [rbp-D5h]
  unsigned int v56; // [rsp+34h] [rbp-D4h]
  __int64 v57; // [rsp+40h] [rbp-C8h]
  __int64 v58; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v59; // [rsp+50h] [rbp-B8h]
  _QWORD *v60; // [rsp+58h] [rbp-B0h]
  __int64 v61; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+68h] [rbp-A0h]
  unsigned int v63; // [rsp+70h] [rbp-98h]
  __int64 v64; // [rsp+78h] [rbp-90h]
  __int64 v65; // [rsp+80h] [rbp-88h]
  __int64 v66; // [rsp+88h] [rbp-80h] BYREF
  __int64 v67; // [rsp+90h] [rbp-78h]
  LONGLONG v68; // [rsp+98h] [rbp-70h]
  __int64 v69; // [rsp+A0h] [rbp-68h]
  __int64 v70; // [rsp+A8h] [rbp-60h]
  __int64 v71; // [rsp+B0h] [rbp-58h]
  __int64 v72; // [rsp+B8h] [rbp-50h]
  __int64 v73; // [rsp+C0h] [rbp-48h]
  __int64 v74; // [rsp+C8h] [rbp-40h]
  __int64 v76; // [rsp+120h] [rbp+18h]
  BOOLEAN CanFileBeTruncated; // [rsp+120h] [rbp+18h]
  unsigned int v78; // [rsp+128h] [rbp+20h]

  v2 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v53 = 0;
  a2->IoStatus.Information = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v74 = FsContext;
  if ( FsContext )
  {
    FsContext2 = FileObject->FsContext2;
    v57 = *(_QWORD *)(FsContext + 192);
    if ( FsContext2 )
    {
      v8 = *((unsigned __int8 *)FsContext2 + 88);
    }
    else
    {
      v8 = 5;
    }
  }
  else
  {
    v57 = 0LL;
    FsContext2 = 0LL;
    v8 = 1;
  }
  v9 = 2LL;
  if ( v8 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123304u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1192709;
    goto LABEL_132;
  }
  if ( FsContext2 && (FsContext2[1] & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123311u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1192722;
LABEL_132:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v52);
    return 3221225485LL;
  }
  v10 = *(_QWORD *)(FsContext + 184);
  if ( NtfsAcquirePagingResourceExclusive(a1, v10, 1u) )
  {
    for ( i = 0; i < 2; ++i )
    {
      v12 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v12 || v12 == v10 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v10;
        break;
      }
    }
  }
  v13 = *(_DWORD *)(FsContext + 512);
  if ( (v13 & 0x10000) != 0 )
  {
    v14 = -1073741202;
  }
  else
  {
    v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v56 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v14 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0x12332Bu);
    }
    goto LABEL_103;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123336u);
    }
    v56 = -1073741811;
    goto LABEL_103;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  v78 = CurrentStackLocation->Parameters.Read.Length;
  v63 = v78;
  v16 = NtfsMapUserBuffer((__int64)v2, 16);
  v60 = v16;
  v17 = v16 - 2;
  v59 = v16 - 2;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( v2->RequestorMode )
  {
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
    ProbeForWrite(v16, Length, 4u);
  }
  else if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v16 != (_QWORD *)(((unsigned __int64)v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12335Cu);
    }
    v56 = -1073741592;
    goto LABEL_57;
  }
  v19 = (__int64 *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  v20 = *v19;
  v65 = v20;
  v72 = v20;
  v21 = v19[1];
  v70 = v21;
  if ( v21 < 0 || v20 < 0 || v21 > 0x7FFFFFFFFFFFFFFFLL - v20 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123373u);
    }
    v56 = -1073741811;
    goto LABEL_57;
  }
  if ( !v21 )
  {
    goto LABEL_95;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
  v53 = 1;
  FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
  v22 = *(_QWORD *)(FsContext + 32);
  v23 = FsContext + 160;
  v24 = FsContext + 120;
  if ( v20 >= v22 )
  {
    FsRtlReleaseHeaderMutex(v24, v23);
    goto LABEL_95;
  }
  if ( v22 - v20 < v21 )
  {
    v21 = v22 - v20;
  }
  v70 = v21;
  FsRtlReleaseHeaderMutex(v24, v23);
  if ( *(__int16 *)(FsContext + 460) >= 0 || (*(_DWORD *)(FsContext + 200) & 8) != 0 )
  {
    if ( v78 >= 0x10 )
    {
      LODWORD(v17) = (_DWORD)v16;
      v59 = v16;
      *v16 = v20;
      v16[1] = v21;
      v2->IoStatus.Information = 16LL;
      goto LABEL_95;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1233A1u);
    }
    v56 = -1073741789;
LABEL_57:
    LODWORD(v17) = (_DWORD)v59;
    LODWORD(v16) = (_DWORD)v60;
    goto LABEL_95;
  }
  v69 = -1LL;
  v25 = *(_BYTE *)(v57 + 488);
  v64 = v20 >> v25;
  v26 = -*(_DWORD *)(v57 + 4812);
  v27 = v26 & (v20 >> v25);
  v64 = v27;
  v28 = *(unsigned int *)(v57 + 4808);
  v29 = v21 + v20;
  if ( v29 >= (__int64)(0x8000000000000000uLL - v28) )
  {
    v30 = ((__int64)((*(_DWORD *)(v57 + 480) & (unsigned int)(v21 + v65)) + (_DWORD)v28 - 1) >> v25) + (v29 >> v25);
  }
  else
  {
    v30 = (v28 + v21 + v65 - 1) >> v25;
  }
  v31 = (v26 & v30) - v27;
  v32 = 0x80000000LL >> v25;
  v73 = 0x80000000LL >> v25;
  while ( 2 )
  {
    v71 = v32;
    v33 = v32;
    if ( v32 > v31 )
    {
      v33 = v31;
    }
    v62 = v33;
    v71 = v33;
    v31 -= v33;
    v76 = v27 + v33 - 1;
    NtfsPreloadAllocationInternal(a1, FsContext, 0, v27, v76, 0LL);
    if ( ((*(_BYTE *)(FsContext + 4) >> 5) & ((*(_DWORD *)(FsContext + 200) & 0x40000) != 0)) != 0 )
    {
      v61 = 0LL;
      v45 = v62;
      v67 = v62;
      v66 = 0LL;
      v46 = v27;
      v68 = v27;
      v55 = 0;
      while ( 1 )
      {
        if ( NtfsIsRangeAllocated(FsContext, v46, v46 + v45, 1, &v61) )
        {
          v47 = v55;
        }
        else
        {
          if ( !*(_QWORD *)(FsContext + 280) )
          {
            NtfsCreateInternalAttributeStream(a1, FsContext, 0, 0, 0LL, 0LL);
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
          v48 = *(_BYTE *)(v57 + 488);
          v66 = v46 << v48;
          NtfsFlushCacheOnNewStack(
            *(_QWORD *)(FsContext + 288) + 16LL,
            (__int64)&v66,
            v61 << v48,
            (unsigned int *)&a2->IoStatus);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, FsContext, 0);
          v53 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
          v47 = 1;
          v55 = 1;
          v46 = v68;
        }
        if ( v67 <= v61 )
        {
          break;
        }
        v45 = v67 - v61;
        v67 -= v61;
        v46 += v61;
        v68 = v46;
      }
      if ( v47 )
      {
        NtfsPreloadAllocationInternal(a1, FsContext, 0, v27, v76, 0LL);
      }
      v16 = v60;
    }
    CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL), 0LL);
    v34 = v62;
    while ( 1 )
    {
      v58 = 0LL;
      IsRangeAllocated = NtfsIsRangeAllocated(FsContext, v27, v34 + v27, 1, &v58);
      v54 = IsRangeAllocated;
      if ( CanFileBeTruncated && (*(_BYTE *)(FsContext + 4) & 0x20) != 0
        || IsRangeAllocated
        || !NtfsCheckForReservedClusters(FsContext, v27, &v58) )
      {
        v36 = v58;
        v37 = v57;
LABEL_37:
        v38 = v54;
        goto LABEL_38;
      }
      v37 = v57;
      v44 = *(unsigned int *)(v57 + 4812);
      v36 = v58;
      if ( v58 >= v44 )
      {
        goto LABEL_37;
      }
      v38 = 1;
      v36 = (unsigned int)v44;
      v58 = *(unsigned int *)(v57 + 4812);
LABEL_38:
      if ( v38 )
      {
        if ( v69 == v27 )
        {
          v43 = v17[1] + (v36 << *(_BYTE *)(v37 + 488));
        }
        else
        {
          v42 = v78;
          if ( v78 < 0x10 )
          {
            if ( v17 + 2 == v16 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12348Eu);
              }
              v56 = -1073741789;
            }
            else
            {
              v56 = -2147483643;
            }
            v41 = v72;
            v21 = v70;
            v17 = v59;
            v16 = v60;
            goto LABEL_44;
          }
          v78 -= 16;
          v63 = v42 - 16;
          v17 += 2;
          v59 = v17;
          *v17 = v27 << *(_BYTE *)(v37 + 488);
          v43 = v36 << *(_BYTE *)(v37 + 488);
        }
        v17[1] = v43;
        v27 += v36;
        v64 = v27;
        v69 = v27;
      }
      else
      {
        v27 += v36;
        v64 = v27;
      }
      FsRtlAcquireHeaderMutex(FsContext + 120, FsContext + 160);
      v39 = FsContext + 160;
      v40 = FsContext + 120;
      if ( v27 << *(_BYTE *)(v57 + 488) >= *(_QWORD *)(FsContext + 32) )
      {
        break;
      }
      FsRtlReleaseHeaderMutex(v40, v39);
      v34 = v62 - v58;
      v62 = v34;
      v71 = v34;
      if ( v34 <= 0 )
      {
        goto LABEL_42;
      }
    }
    FsRtlReleaseHeaderMutex(v40, v39);
    v31 = 0LL;
LABEL_42:
    v32 = v73;
    if ( v31 )
    {
      continue;
    }
    break;
  }
  v41 = v65;
LABEL_44:
  if ( v17 == v16 - 2 )
  {
    v2 = a2;
  }
  else
  {
    if ( *v16 < v41 )
    {
      v16[1] += *v16 - v41;
      *v16 = v41;
    }
    if ( *v17 + v17[1] > v21 + v41 )
    {
      v17[1] = v41 + v21 - *v17;
    }
    v2 = a2;
  }
LABEL_95:
  v2->IoStatus.Information = (unsigned int)((_DWORD)v17 - (_DWORD)v16 + 16);
  v9 = 2LL;
LABEL_103:
  v49 = *(_QWORD *)(FsContext + 184);
  if ( *(_WORD *)v49 != 1794 )
  {
    v49 = *(_QWORD *)(v49 + 184);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
  if ( a1 )
  {
    v51 = (_QWORD *)(a1 + 40);
    do
    {
      if ( *v51 == *(_QWORD *)(FsContext + 184) )
      {
        *v51 = 0LL;
      }
      ++v51;
      --v9;
    }
    while ( v9 );
  }
  if ( v53 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
  }
  if ( NtfsStatusDebugFlags && v56 && v56 != 294 && v56 - 298 > 1 && v56 + 2147483643 > 1 && v56 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v56, 0x123509u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, v56, v2 != 0LL, (v56 & 0x80000000) == 0);
  return v56;
}
