/*
 * XREFs of DeleteNvmeAdapter
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 *     RaDriverAddDevice
 * Callees:
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterFreeHostGateways
 *     NvmeAdapterPowerUninitialize
 *     PortFreeDriverParameters
 *     PortFreeRegistryBuffer
 *     RaDeleteBus
 *     RaDeleteMiniport
 *     RaDriverDeleteDevice
 *     RaidDeleteDeferredQueue
 *     RaidDeleteDma
 *     RaidDeleteResourceList
 *     StorFreeContiguousMemory
 */

void __fastcall DeleteNvmeAdapter(__int64 a1)
{
  _QWORD **v2; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _IO_WORKITEM *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  _QWORD *v14; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 592) )
  {
    NvmeAdapterFreeHostGateways(a1);
    ExDeleteResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 592) + 24LL));
    ExFreePoolWithTag(*(PVOID *)(a1 + 592), 'FNaR');
    *(_QWORD *)(a1 + 592) = 0LL;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(*(_QWORD *)(a1 + 160) + 336LL));
  NvmeAdapterPowerUninitialize(a1);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 && *(_QWORD *)(a1 + 1136) )
  {
    NvmeAdapterDeleteNvmeController((__int64 *)(a1 + 1136));
  }
  else if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1280) )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1176), 1u);
      v2 = (_QWORD **)(a1 + 1288);
      while ( 1 )
      {
        v3 = *v2;
        if ( *v2 == v2 )
        {
          break;
        }
        if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
        {
          __fastfail(3u);
        }
        *v2 = v4;
        v4[1] = v2;
        --*(_DWORD *)(a1 + 1304);
        v14 = v3 - 14;
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v3[55]);
        NvmeAdapterDeleteNvmeController((__int64 *)&v14);
      }
      ExReleaseResourceLite((PERESOURCE)(a1 + 1176));
      KeLeaveCriticalRegion();
      ExDeleteResourceLite((PERESOURCE)(a1 + 1176));
      *(_BYTE *)(a1 + 1280) = 0;
    }
    v5 = *(_IO_WORKITEM **)(a1 + 1312);
    if ( v5 )
    {
      IoFreeWorkItem(v5);
      *(_QWORD *)(a1 + 1312) = 0LL;
    }
  }
  PortFreeRegistryBuffer(a1 + 904);
  *(_DWORD *)(a1 + 960) = 0;
  RaDeleteMiniport(a1 + 168, (*(_DWORD *)(a1 + 144) & 0x1000LL) == 0);
  if ( *(_DWORD *)(a1 + 1336) )
  {
    StorFreeContiguousMemory((_QWORD *)(a1 + 1144), a1 + 1320);
  }
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 608));
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 736));
  v6 = *(void **)(a1 + 896);
  if ( v6 )
  {
    PortFreeDriverParameters(v6);
    *(_QWORD *)(a1 + 896) = 0LL;
  }
  v7 = *(void **)(a1 + 1000);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'RDaR');
    *(_QWORD *)(a1 + 1000) = 0LL;
  }
  RaidDeleteDma((__int64 *)(a1 + 1144));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 864));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 880));
  RaDriverDeleteDevice((int *)a1);
  v8 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 152);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v8 )
  {
    ExFreeCacheAwareRundownProtection(v8);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v9 = *(void **)(a1 + 1024);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'TEaR');
    *(_QWORD *)(a1 + 1024) = 0LL;
  }
  v10 = *(void **)(a1 + 48);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'SDaR');
  }
  v11 = *(void **)(a1 + 576);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'VNaR');
    *(_QWORD *)(a1 + 576) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 584);
  if ( v12 )
  {
    v13 = *(void **)(v12 + 128);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 'rDaR');
      *(_QWORD *)(*(_QWORD *)(a1 + 584) + 128LL) = 0LL;
    }
    RaidDeleteResourceList(*(_QWORD *)(a1 + 584) + 88LL);
    RaDeleteBus(*(_QWORD *)(a1 + 584) + 16LL);
    ExFreePoolWithTag(*(PVOID *)(a1 + 584), 'VNaR');
    *(_QWORD *)(a1 + 584) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
