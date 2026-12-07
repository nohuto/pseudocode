/*
 * XREFs of NtfsDeleteVcb
 * Callers:
 *     NtfsReleaseVcbCheckDelete
 * Callees:
 *     ClearFlagInterlocked
 *     IoPerfFreeEntityData
 *     LfsDeleteLogHandle
 *     NtfsAcquireExclusiveFcb
 *     NtfsBypassIoDismountCleanup
 *     NtfsCleanupTieringInfo
 *     NtfsDeleteDaxVcb
 *     NtfsDeleteFcb
 *     NtfsDeletePerVolumeTelemetry
 *     NtfsDeleteReservedBuffer
 *     NtfsDeleteReservedHeader
 *     NtfsDeleteScb
 *     NtfsFreeMftViewCounts
 *     NtfsFreeRestartTable
 *     NtfsFullDeleteLcb
 *     NtfsGetNextChildScb
 *     NtfsSynchronizeWithRepairThread
 *     NtfsTeardownCorruptionLru
 *     NtfsTeardownTornWriteLru
 *     NtfsUninitializeHashTable
 *     NtOfsPurgeSecurityCache
 *     SetFlagInterlocked
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  unsigned int *v6; // rcx
  _FILE_OBJECT *v7; // rcx
  __int64 v8; // rax
  _ERESOURCE *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  void **v12; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 *v15; // rcx
  __int64 v16; // rbp
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  wchar_t *v23; // rcx
  void *v24; // rcx
  _QWORD **v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  _QWORD *v28; // rax
  void **v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  __int64 v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  void *v43; // rcx
  _QWORD *v44; // r14
  _QWORD *v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rbx
  char v48; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *NextChildScb; // [rsp+70h] [rbp+18h] BYREF
  __int64 v50; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 384);
  IoPerfFreeEntityData((struct _IO_PERF_ENTITY_DATA *)(*a2 + 10496));
  NtfsDeletePerVolumeTelemetry(*a2);
  if ( *(_QWORD *)(*a2 + 11784) )
  {
    NtfsBypassIoDismountCleanup(*a2);
  }
  v6 = (unsigned int *)(*a2 + 24);
  if ( (*v6 & 0x800) != 0 )
  {
    ClearFlagInterlocked(v6, 2048);
    FsRtlHeatUninit(*a2 + 8200, *a2 + 8212);
  }
  NtOfsPurgeSecurityCache(*a2, 1);
  v7 = *(_FILE_OBJECT **)(*a2 + 216);
  if ( v7 && (*(_DWORD *)(*a2 + 572) & 8) == 0 )
  {
    CcUninitializeCacheMap(v7, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 216));
  }
  v8 = *a2;
  if ( *(_QWORD *)(*a2 + 216) )
  {
    return v4;
  }
  v9 = *(_ERESOURCE **)(v8 + 4920);
  if ( v9 && v9 != (_ERESOURCE *)(v8 + 832) )
  {
    NtfsFreeRestartTable(v9);
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4920), 0);
    *(_QWORD *)(*a2 + 4920) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 6672) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6664));
  }
  if ( *(_QWORD *)(*a2 + 6688) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6680));
  }
  if ( *(_QWORD *)(*a2 + 6704) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6696));
  }
  if ( *(_QWORD *)(*a2 + 6720) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6712));
  }
  if ( *(_QWORD *)(*a2 + 6736) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6728));
  }
  if ( *(_QWORD *)(*a2 + 7880) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 7872));
  }
  v10 = *a2;
  if ( !*(_QWORD *)(*a2 + 1624) && (*(_DWORD *)(v10 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 1640));
    *(_DWORD *)(*a2 + 1680) |= 2u;
  }
  v11 = *a2;
  if ( !*(_QWORD *)(*a2 + 1688) && (*(_DWORD *)(v11 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1704));
    *(_DWORD *)(*a2 + 1744) |= 2u;
  }
  while ( 1 )
  {
    v12 = (void **)(*a2 + 1608);
    v13 = (char *)*v12;
    if ( *v12 == v12 )
    {
      break;
    }
    if ( *((void ***)v13 + 1) != v12 || (v29 = *(void ***)v13, *(char **)(*(_QWORD *)v13 + 8LL) != v13) )
    {
LABEL_50:
      __fastfail(3u);
    }
    *v12 = v29;
    v29[1] = v12;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v13 + 16));
    if ( v13 != (char *)(*a2 + 1688) && v13 != (char *)(*a2 + 1624) )
    {
      ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v13);
    }
  }
  v14 = *(_QWORD *)(*a2 + 240);
  if ( v14 )
  {
    ClearFlagInterlocked((unsigned int *)(v14 + 4), 4);
    NtfsFullDeleteLcb(a1, 0LL, (__int64 *)(*a2 + 240));
    *(_QWORD *)(*a2 + 240) = 0LL;
  }
  while ( 1 )
  {
    v15 = (unsigned __int64 *)(*a2 + 656);
    v48 = 0;
    ExAcquirePushLockSharedEx(v15, 0);
    v16 = 0LL;
    v17 = *(_QWORD **)(*a2 + 1344);
    if ( v17 )
    {
      do
      {
        v18 = v17;
        v17 = (_QWORD *)*v17;
      }
      while ( v17 );
      v16 = *(v18 - 1);
    }
    v19 = *a2 + 656;
    v50 = v16;
    ExReleasePushLockEx(v19, 0LL);
    if ( !v16 )
    {
      break;
    }
    NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v16, 0LL, 1);
      if ( !NextChildScb )
      {
        break;
      }
      NtfsDeleteScb(a1, (__int64 *)&NextChildScb);
    }
    v44 = (_QWORD *)(v16 + 48);
    while ( 1 )
    {
      v45 = (_QWORD *)*v44;
      if ( (_QWORD *)*v44 == v44 )
      {
        break;
      }
      v46 = *(v45 - 4);
      v47 = (__int64)(v45 - 7);
      NextChildScb = (_QWORD *)v47;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v46 + 184), 0LL, 1);
      NtfsFullDeleteLcb(0LL, *(_QWORD *)(v47 + 24), (__int64 *)&NextChildScb);
    }
    v48 = 0;
    *(_QWORD *)(v16 + 304) = &v48;
    NtfsDeleteFcb(a1, &v50, 0LL);
  }
  if ( (*(_DWORD *)(*a2 + 6436) & 2) == 0 )
  {
LABEL_32:
    v21 = *(void **)(*a2 + 784);
    if ( v21 && v21 != Source1 )
    {
      ExFreePoolWithTag(v21, 0);
    }
    *(_QWORD *)(*a2 + 784) = 0LL;
    v22 = *(void **)(*a2 + 800);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(*a2 + 800) = 0LL;
    }
    v23 = *(wchar_t **)(*a2 + 4704);
    if ( v23 && v23 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(*a2 + 4704) = 0LL;
    }
    v24 = *(void **)(*a2 + 7864);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*a2 + 7864) = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(*a2 + 1464));
    LfsDeleteLogHandle(*(PERESOURCE **)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
    while ( 1 )
    {
      v25 = (_QWORD **)(*a2 + 4928);
      v26 = *v25;
      if ( *v25 == v25 )
      {
        break;
      }
      v27 = *v26;
      if ( *(_QWORD **)(*v26 + 8LL) != v26 )
      {
        goto LABEL_50;
      }
      v28 = (_QWORD *)v26[1];
      if ( (_QWORD *)*v28 != v26 )
      {
        goto LABEL_50;
      }
      *v28 = v27;
      *(_QWORD *)(v27 + 8) = v28;
      ExFreePoolWithTag(v26, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 832));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1064));
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 )
    {
      v43 = *(void **)(*a2 + 248);
      if ( v43 )
      {
        ExFreePoolWithTag(v43, 0);
        *(_QWORD *)(*a2 + 248) = 0LL;
      }
    }
    NtfsUninitializeHashTable(*a2 + 4968);
    NtfsTeardownCorruptionLru(*a2);
    NtfsTeardownTornWriteLru(*a2);
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2160));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2328));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6800));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6936));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 11664));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7888));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 8032));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 10792));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 10688));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 11416));
    v30 = *(void **)(*a2 + 808);
    if ( v30 )
    {
      ExFreePoolWithTag(v30, 0);
      *(_QWORD *)(*a2 + 808) = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(*a2 + 4720));
    v31 = *(void **)(*a2 + 5656);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
    }
    v32 = *(void **)(*a2 + 5664);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
    }
    v33 = *(void **)(*a2 + 5384);
    if ( v33 )
    {
      MmFreeMappingAddress(v33, 'bftN');
    }
    v34 = *(void **)(*a2 + 5448);
    if ( v34 )
    {
      MmFreeMappingAddress(v34, 'bftN');
    }
    v35 = *(void **)(*a2 + 5680);
    if ( v35 )
    {
      MmFreeMappingAddress(v35, 'bftN');
    }
    v36 = *(void **)(*a2 + 5672);
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 0);
    }
    ObfDereferenceObject(*(PVOID *)(*a2 + 224));
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1864));
    v37 = *(void **)(*a2 + 4912);
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
      *(_QWORD *)(*a2 + 4912) = 0LL;
    }
    v38 = *(_QWORD *)(*a2 + 6608);
    if ( v38 != NtfsReserveStackTxfFlush && v38 )
    {
      KeFreeCalloutStack();
    }
    *(_QWORD *)(*a2 + 6608) = 0LL;
    v39 = *(void **)(*a2 + 5512);
    if ( v39 != &unk_140099CD8 && v39 )
    {
      NtfsDeleteReservedBuffer((__int64)v39 + 128);
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5512));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5512), 0);
    }
    NtfsFreeMftViewCounts(*a2);
    v40 = *(void **)(*a2 + 8144);
    if ( v40 )
    {
      ExFreePoolWithTag(v40, 0);
    }
    NtfsCleanupTieringInfo((_QWORD **)(*a2 + 512));
    NtfsDeleteDaxVcb(a1, *a2);
    v41 = *(void **)(*a2 + 10904);
    if ( v41 )
    {
      ExFreePoolWithTag(v41, 0);
    }
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  v20 = *a2;
  if ( *(_QWORD *)(*a2 + 5744) == *a2 + 5744 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v20 + 6256));
    goto LABEL_32;
  }
  SetFlagInterlocked((unsigned int *)(v20 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  return 0;
}
