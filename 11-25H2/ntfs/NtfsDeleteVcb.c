/*
 * XREFs of NtfsDeleteVcb @ 0x14017E140
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsSynchronizeWithRepairThread @ 0x140037FBC (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteDaxVcb @ 0x140039698 (NtfsDeleteDaxVcb.c)
 *     NtfsDeleteReservedBuffer @ 0x14003BB00 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x140042E84 (NtfsDeleteReservedHeader.c)
 *     NtfsBypassIoDismountCleanup @ 0x1400C46D4 (NtfsBypassIoDismountCleanup.c)
 *     NtfsDeleteScb @ 0x140159320 (NtfsDeleteScb.c)
 *     NtfsFullDeleteLcb @ 0x14015A330 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteFcb @ 0x14015BAA0 (NtfsDeleteFcb.c)
 *     IoPerfFreeEntityData @ 0x14017EB3C (IoPerfFreeEntityData.c)
 *     NtOfsPurgeSecurityCache @ 0x14017EC60 (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x14017ED58 (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsFreeMftViewCounts @ 0x14017EE74 (NtfsFreeMftViewCounts.c)
 *     NtfsUninitializeHashTable @ 0x14017EECC (NtfsUninitializeHashTable.c)
 *     NtfsCleanupTieringInfo @ 0x14017EF1C (NtfsCleanupTieringInfo.c)
 *     NtfsFreeRestartTable @ 0x14017EFE8 (NtfsFreeRestartTable.c)
 *     LfsDeleteLogHandle @ 0x14017F050 (LfsDeleteLogHandle.c)
 *     NtfsTeardownTornWriteLru @ 0x14017F0F4 (NtfsTeardownTornWriteLru.c)
 *     NtfsTeardownCorruptionLru @ 0x14017F1F0 (NtfsTeardownCorruptionLru.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  __int64 v6; // rdx
  unsigned int *v7; // rcx
  _FILE_OBJECT *v8; // rcx
  __int64 v9; // rax
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  void **v13; // rax
  char *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbp
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  wchar_t *v24; // rcx
  void *v25; // rcx
  _QWORD **v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rax
  void **v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  __int64 v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  void *v44; // rcx
  _QWORD *v45; // r14
  _QWORD *v46; // rbx
  __int64 v47; // rdx
  __int64 *v48; // rbx
  char v49; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *NextChildScb; // [rsp+70h] [rbp+18h] BYREF
  __int64 v51; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 384);
  IoPerfFreeEntityData((struct _IO_PERF_ENTITY_DATA *)(*a2 + 10496));
  NtfsDeletePerVolumeTelemetry(*a2);
  if ( *(_QWORD *)(*a2 + 11784) )
    NtfsBypassIoDismountCleanup(*a2);
  v6 = 2048LL;
  v7 = (unsigned int *)(*a2 + 24);
  if ( (*v7 & 0x800) != 0 )
  {
    ClearFlagInterlocked(v7, 2048);
    FsRtlHeatUninit(*a2 + 8200, *a2 + 8212);
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(*a2, v6);
  v8 = *(_FILE_OBJECT **)(*a2 + 216);
  if ( v8 && (*(_DWORD *)(*a2 + 572) & 8) == 0 )
  {
    CcUninitializeCacheMap(v8, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 216));
  }
  v9 = *a2;
  if ( *(_QWORD *)(*a2 + 216) )
    return v4;
  v10 = *(struct _ERESOURCE **)(v9 + 4920);
  if ( v10 && v10 != (struct _ERESOURCE *)(v9 + 832) )
  {
    NtfsFreeRestartTable(v10);
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4920), 0);
    *(_QWORD *)(*a2 + 4920) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 6672) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6664));
  if ( *(_QWORD *)(*a2 + 6688) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6680));
  if ( *(_QWORD *)(*a2 + 6704) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6696));
  if ( *(_QWORD *)(*a2 + 6720) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6712));
  if ( *(_QWORD *)(*a2 + 6736) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6728));
  if ( *(_QWORD *)(*a2 + 7880) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 7872));
  v11 = *a2;
  if ( !*(_QWORD *)(*a2 + 1624) && (*(_DWORD *)(v11 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1640));
    *(_DWORD *)(*a2 + 1680) |= 2u;
  }
  v12 = *a2;
  if ( !*(_QWORD *)(*a2 + 1688) && (*(_DWORD *)(v12 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1704));
    *(_DWORD *)(*a2 + 1744) |= 2u;
  }
  while ( 1 )
  {
    v13 = (void **)(*a2 + 1608);
    v14 = (char *)*v13;
    if ( *v13 == v13 )
      break;
    if ( *((void ***)v14 + 1) != v13 || (v30 = *(void ***)v14, *(char **)(*(_QWORD *)v14 + 8LL) != v14) )
LABEL_50:
      __fastfail(3u);
    *v13 = v30;
    v30[1] = v13;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 16));
    if ( v14 != (char *)(*a2 + 1688) && v14 != (char *)(*a2 + 1624) )
      ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v14);
  }
  v15 = *(_QWORD *)(*a2 + 240);
  if ( v15 )
  {
    ClearFlagInterlocked((unsigned int *)(v15 + 4), 4);
    NtfsFullDeleteLcb(a1, 0LL, (PVOID *)(*a2 + 240));
    *(_QWORD *)(*a2 + 240) = 0LL;
  }
  while ( 1 )
  {
    v16 = *a2 + 656;
    v49 = 0;
    ExAcquirePushLockSharedEx(v16, 0LL);
    v17 = 0LL;
    v18 = *(_QWORD **)(*a2 + 1344);
    if ( v18 )
    {
      do
      {
        v19 = v18;
        v18 = (_QWORD *)*v18;
      }
      while ( v18 );
      v17 = *(v19 - 1);
    }
    v20 = *a2 + 656;
    v51 = v17;
    ExReleasePushLockEx(v20, 0LL);
    if ( !v17 )
      break;
    NtfsAcquireExclusiveFcb(a1, v17, 0LL, 1);
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v17, 0LL, 1);
      if ( !NextChildScb )
        break;
      NtfsDeleteScb(a1, (__int64 *)&NextChildScb);
    }
    v45 = (_QWORD *)(v17 + 48);
    while ( 1 )
    {
      v46 = (_QWORD *)*v45;
      if ( (_QWORD *)*v45 == v45 )
        break;
      v47 = *(v46 - 4);
      v48 = v46 - 7;
      NextChildScb = v48;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v47 + 184), 0LL, 1);
      NtfsFullDeleteLcb(0LL, v48[3], (PVOID *)&NextChildScb);
    }
    v49 = 0;
    *(_QWORD *)(v17 + 304) = &v49;
    NtfsDeleteFcb(a1, &v51, 0LL);
  }
  if ( (*(_DWORD *)(*a2 + 6436) & 2) == 0 )
  {
LABEL_32:
    v22 = *(void **)(*a2 + 784);
    if ( v22 && v22 != Source1 )
      ExFreePoolWithTag(v22, 0);
    *(_QWORD *)(*a2 + 784) = 0LL;
    v23 = *(void **)(*a2 + 800);
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(*a2 + 800) = 0LL;
    }
    v24 = *(wchar_t **)(*a2 + 4704);
    if ( v24 && v24 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*a2 + 4704) = 0LL;
    }
    v25 = *(void **)(*a2 + 7864);
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      *(_QWORD *)(*a2 + 7864) = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(*a2 + 1464));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
    while ( 1 )
    {
      v26 = (_QWORD **)(*a2 + 4928);
      v27 = *v26;
      if ( *v26 == v26 )
        break;
      v28 = *v27;
      if ( *(_QWORD **)(*v27 + 8LL) != v27 )
        goto LABEL_50;
      v29 = (_QWORD *)v27[1];
      if ( (_QWORD *)*v29 != v27 )
        goto LABEL_50;
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      ExFreePoolWithTag(v27, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 832));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1064));
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 )
    {
      v44 = *(void **)(*a2 + 248);
      if ( v44 )
      {
        ExFreePoolWithTag(v44, 0);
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
    v31 = *(void **)(*a2 + 808);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
      *(_QWORD *)(*a2 + 808) = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(*a2 + 4720));
    v32 = *(void **)(*a2 + 5656);
    if ( v32 )
      ExFreePoolWithTag(v32, 0);
    v33 = *(void **)(*a2 + 5664);
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
    v34 = *(void **)(*a2 + 5384);
    if ( v34 )
      MmFreeMappingAddress(v34, 0x6266744Eu);
    v35 = *(void **)(*a2 + 5448);
    if ( v35 )
      MmFreeMappingAddress(v35, 0x6266744Eu);
    v36 = *(void **)(*a2 + 5680);
    if ( v36 )
      MmFreeMappingAddress(v36, 0x6266744Eu);
    v37 = *(void **)(*a2 + 5672);
    if ( v37 )
      ExFreePoolWithTag(v37, 0);
    ObfDereferenceObject(*(PVOID *)(*a2 + 224));
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1864));
    v38 = *(void **)(*a2 + 4912);
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
      *(_QWORD *)(*a2 + 4912) = 0LL;
    }
    v39 = *(_QWORD *)(*a2 + 6608);
    if ( v39 != NtfsReserveStackTxfFlush && v39 )
      KeFreeCalloutStack();
    *(_QWORD *)(*a2 + 6608) = 0LL;
    v40 = *(void **)(*a2 + 5512);
    if ( v40 != &unk_140099C98 && v40 )
    {
      NtfsDeleteReservedBuffer((__int64)v40 + 128);
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5512));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5512), 0);
    }
    NtfsFreeMftViewCounts(*a2);
    v41 = *(void **)(*a2 + 8144);
    if ( v41 )
      ExFreePoolWithTag(v41, 0);
    NtfsCleanupTieringInfo(*a2 + 512);
    NtfsDeleteDaxVcb(a1, *a2);
    v42 = *(void **)(*a2 + 10904);
    if ( v42 )
      ExFreePoolWithTag(v42, 0);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  v21 = *a2;
  if ( *(_QWORD *)(*a2 + 5744) == *a2 + 5744 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v21 + 6256));
    goto LABEL_32;
  }
  SetFlagInterlocked((unsigned int *)(v21 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  return 0;
}
