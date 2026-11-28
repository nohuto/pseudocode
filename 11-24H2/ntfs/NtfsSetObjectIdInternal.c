/*
 * XREFs of NtfsSetObjectIdInternal @ 0x1401617BC
 * Callers:
 *     NtfsSetTunneledData @ 0x14013F15C (NtfsSetTunneledData.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x140160F20 (NtfsSetFsVolumeObjectIdInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x140161F84 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectId @ 0x14027B130 (NtfsSetObjectId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtOfsAddRecords @ 0x14015FE20 (NtOfsAddRecords.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6410 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetObjectIdInternal(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, char a5)
{
  __int64 v9; // r8
  char v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  void *TargetContext; // rcx
  unsigned int v15; // r14d
  int v16; // ebx
  unsigned int v17; // r8d
  __int64 v18; // r8
  __int64 v19; // rax
  struct _ERESOURCE *v20; // rcx
  unsigned int i; // eax
  __int64 v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // rcx
  PSTRING NormalizedParentName; // [rsp+28h] [rbp-1C0h]
  char v27; // [rsp+50h] [rbp-198h]
  char v28; // [rsp+51h] [rbp-197h]
  char v29; // [rsp+52h] [rbp-196h]
  __int128 v30; // [rsp+70h] [rbp-178h]
  _STRING StreamName; // [rsp+80h] [rbp-168h] BYREF
  __int128 v32; // [rsp+90h] [rbp-158h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-148h]
  _OWORD *v34; // [rsp+A8h] [rbp-140h]
  PVOID v35[12]; // [rsp+B0h] [rbp-138h] BYREF
  _OWORD v36[4]; // [rsp+110h] [rbp-D8h] BYREF
  _QWORD v37[10]; // [rsp+150h] [rbp-98h] BYREF

  memset(v37, 0, 0x48uLL);
  DWORD1(v30) = 0;
  v32 = 0LL;
  v33 = 0LL;
  LODWORD(v34) = 0;
  memset(v35, 0, 0x58uLL);
  v29 = 0;
  v10 = 0;
  v28 = 0;
  v27 = 0;
  memset(v36, 0, 56);
  *(_QWORD *)&v36[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v36 + 8) = a4[1];
  *(_OWORD *)((char *)&v36[1] + 8) = a4[2];
  *(_OWORD *)((char *)&v36[2] + 8) = a4[3];
  if ( !a5 && *(_QWORD *)(a2 + 112) )
  {
    LOBYTE(v9) = 1;
    NtfsAcquirePagingResourceExclusive(a1, a2, v9);
    v10 = 1;
    v28 = 1;
  }
  if ( !a5 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v27 = 1;
    if ( !v10 )
    {
      if ( *(_QWORD *)(a2 + 112) )
      {
        NtfsReleaseFcbEx(a1, a2, 0);
        LOBYTE(v18) = 1;
        NtfsAcquirePagingResourceExclusive(a1, a2, v18);
        v28 = 1;
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v27 = 1;
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 64);
  if ( v11 != a2 + 64 && (*(_DWORD *)(v11 + 344) & 0x10000) != 0 )
  {
    v15 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v17 = 3473992;
    goto LABEL_31;
  }
  v12 = *(_QWORD *)(a2 + 328);
  if ( v12 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
    v19 = *(_QWORD *)(a2 + 328);
    v20 = *(struct _ERESOURCE **)(v19 + 136);
    if ( *(_QWORD *)(v19 + 24) )
    {
      ExReleaseResourceLite(v20);
      v15 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v17 = 3474010;
LABEL_31:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v17);
      goto LABEL_18;
    }
    ExReleaseResourceLite(v20);
  }
  if ( *(_BYTE *)(a1 + 28) )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
  v29 = 1;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64, 0LL, 0LL, 0, 0LL, 0, (__int64)v35) )
  {
    v15 = -1073741771;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v17 = 3474042;
    goto LABEL_31;
  }
  *((_QWORD *)&v30 + 1) = a4;
  LODWORD(v30) = 16;
  v32 = v30;
  LODWORD(v33) = 56;
  v34 = v36;
  NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(a3 + 160), v13, (__int64)&v32);
  if ( v35[2] )
  {
    CcUnpinData(v35[2]);
    v35[2] = 0LL;
  }
  if ( v35[5] )
  {
    CcUnpinData(v35[5]);
    v35[5] = 0LL;
  }
  if ( v35[9] )
  {
    CcUnpinData(v35[9]);
    v35[9] = 0LL;
  }
  memset(v35, 0, 0x58uLL);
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
    (char *)v35);
  if ( *(_DWORD *)(a3 + 2440) )
  {
    v37[0] = 0LL;
    *(_OWORD *)&v37[1] = *a4;
    *(_OWORD *)&v37[3] = a4[1];
    *(_OWORD *)&v37[5] = a4[2];
    *(_OWORD *)&v37[7] = a4[3];
    TargetContext = *(void **)(*(_QWORD *)(a3 + 160) + 184LL);
    *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
    *(_DWORD *)&StreamName.Length = 4718664;
    StreamName.Buffer = (PCHAR)v37;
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
  v15 = 0;
LABEL_18:
  v16 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
  if ( v16 >= 0 )
    v16 = v15;
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v16 < 0xFFFFFFED
      && v16 != -1073741802
      && v16 != -1073741807
      && (unsigned int)(v16 + 2147483643) > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x3502DEu);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 3474142LL);
  }
  if ( v28 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      for ( i = 0; i < 2; ++i )
      {
        v23 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v23 || v23 == a2 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = a2;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v11, a2);
      v24 = (_QWORD *)(a1 + 40);
      v25 = 2LL;
      do
      {
        if ( *v24 == a2 )
          *v24 = 0LL;
        ++v24;
        --v25;
      }
      while ( v25 );
    }
  }
  if ( v27 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v29 )
  {
    if ( v35[2] )
    {
      CcUnpinData(v35[2]);
      v35[2] = 0LL;
    }
    if ( v35[5] )
    {
      CcUnpinData(v35[5]);
      v35[5] = 0LL;
    }
    if ( v35[9] )
      CcUnpinData(v35[9]);
  }
  return (unsigned int)v16;
}
