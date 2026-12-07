/*
 * XREFs of NtfsSetObjectIdInternal
 * Callers:
 *     NtfsCreateOrGetObjectId
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetObjectId
 *     NtfsSetTunneledData
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  char v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  void *TargetContext; // rcx
  unsigned int v14; // r14d
  signed int v15; // ebx
  unsigned int v16; // r8d
  __int64 v17; // rax
  _ERESOURCE *v18; // rcx
  unsigned int i; // eax
  __int64 v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // rcx
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  char v25; // [rsp+50h] [rbp-198h]
  char v26; // [rsp+51h] [rbp-197h]
  char v27; // [rsp+52h] [rbp-196h]
  __int128 v28; // [rsp+70h] [rbp-178h]
  STRING StreamName; // [rsp+80h] [rbp-168h] BYREF
  __int128 v30; // [rsp+90h] [rbp-158h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-148h]
  _OWORD *v32; // [rsp+A8h] [rbp-140h]
  PVOID v33[12]; // [rsp+B0h] [rbp-138h] BYREF
  _OWORD v34[4]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v35[10]; // [rsp+150h] [rbp-98h] BYREF

  memset(v35, 0, 0x48uLL);
  DWORD1(v28) = 0;
  v30 = 0LL;
  v31 = 0LL;
  LODWORD(v32) = 0;
  memset(v33, 0, 0x58uLL);
  v27 = 0;
  v9 = 0;
  v26 = 0;
  v25 = 0;
  memset(v34, 0, 56);
  *(_QWORD *)&v34[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v34 + 8) = a4[1];
  *(_OWORD *)((char *)&v34[1] + 8) = a4[2];
  *(_OWORD *)((char *)&v34[2] + 8) = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
    v9 = 1;
    v26 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v25 = 1;
    if ( !v9 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        NtfsAcquirePagingResourceExclusive(a1, a2, 1u);
        v26 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v25 = 1;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 64);
  if ( v10 != a2 + 64 && (*(_DWORD *)(v10 + 344) & 0x10000) != 0 )
  {
    v14 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v16 = 3473992;
    goto LABEL_31;
  }
  v11 = *(_QWORD *)(a2 + 328);
  if ( v11 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
    v17 = *(_QWORD *)(a2 + 328);
    v18 = *(_ERESOURCE **)(v17 + 136);
    if ( *(_QWORD *)(v17 + 24) )
    {
      ExReleaseResourceLite(v18);
      v14 = -1072103334;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_18;
      }
      v16 = 3474010;
LABEL_31:
      NtfsStatusTraceAndDebugInternal(0LL, v14, v16);
      goto LABEL_18;
    }
    ExReleaseResourceLite(v18);
  }
  if ( *(_BYTE *)(a1 + 28) )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
  }
  v27 = 1;
  if ( NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (_DWORD *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
  {
    v14 = -1073741771;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v16 = 3474042;
    goto LABEL_31;
  }
  *((_QWORD *)&v28 + 1) = a4;
  LODWORD(v28) = 16;
  v30 = v28;
  LODWORD(v31) = 56;
  v32 = v34;
  NtOfsAddRecords((_LIST_ENTRY *)a1, *(_QWORD *)(a3 + 160), v12, (__int64)&v30);
  if ( v33[2] )
  {
    CcUnpinData(v33[2]);
    v33[2] = 0LL;
  }
  if ( v33[5] )
  {
    CcUnpinData(v33[5]);
    v33[5] = 0LL;
  }
  if ( v33[9] )
  {
    CcUnpinData(v33[9]);
    v33[9] = 0LL;
  }
  memset(v33, 0, 0x58uLL);
  LODWORD(NormalizedParentName) = 16;
  NtfsCreateAttributeWithValue(
    a1,
    a2,
    64,
    0LL,
    a4,
    (size_t)NormalizedParentName,
    0,
    0LL,
    *(_BYTE *)(a1 + 28) != 0,
    (char *)v33);
  if ( *(_DWORD *)(a3 + 2440) )
  {
    v35[0] = 0LL;
    *(_OWORD *)&v35[1] = *a4;
    *(_OWORD *)&v35[3] = a4[1];
    *(_OWORD *)&v35[5] = a4[2];
    *(_OWORD *)&v35[7] = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 184LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v35;
    FsRtlNotifyFilterReportChange(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      0LL,
      0,
      &StreamName,
      &StreamName,
      1u,
      1u,
      TargetContext,
      0LL);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8552));
  v14 = 0;
LABEL_18:
  v15 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
  if ( v15 >= 0 )
  {
    v15 = v14;
  }
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && (unsigned int)(v15 + 2147483643) > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v15, 0x3502DEu);
    }
    NtfsRaiseStatusInternal(a1, v15, 0LL, 0LL, 3474142LL);
  }
  if ( v26 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v21 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v21 || v21 == a2 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = a2;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v10, a2);
      v22 = (_QWORD *)(a1 + 40);
      v23 = 2LL;
      do
      {
        if ( *v22 == a2 )
        {
          *v22 = 0LL;
        }
        ++v22;
        --v23;
      }
      while ( v23 );
    }
  }
  if ( v25 )
  {
    NtfsReleaseFcbEx(a1, a2, 0);
  }
  if ( v27 )
  {
    if ( v33[2] )
    {
      CcUnpinData(v33[2]);
      v33[2] = 0LL;
    }
    if ( v33[5] )
    {
      CcUnpinData(v33[5]);
      v33[5] = 0LL;
    }
    if ( v33[9] )
    {
      CcUnpinData(v33[9]);
    }
  }
  return (unsigned int)v15;
}
