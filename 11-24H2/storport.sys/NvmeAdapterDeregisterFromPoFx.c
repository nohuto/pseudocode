/*
 * XREFs of NvmeAdapterDeregisterFromPoFx
 * Callers:
 *     NvmeAdapterReleaseResources
 * Callees:
 *     NvmeControllerDeregisterPowerSettingChangeNotification
 */

void __fastcall NvmeAdapterDeregisterFromPoFx(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdi
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 160);
  if ( *(_BYTE *)v1 == 1 )
  {
    v3 = *(_QWORD *)(a1 + 1136);
    v4 = *(_QWORD *)(v1 + 8);
    if ( v3 )
    {
      NvmeControllerDeregisterPowerSettingChangeNotification(v3);
    }
    v5 = *(void **)(v4 + 88);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'OPaR');
      *(_QWORD *)(v4 + 88) = 0LL;
      *(_DWORD *)(v4 + 84) = 0;
    }
    **(_BYTE **)(a1 + 160) = 0;
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 160) + 80LL));
    *(_QWORD *)(*(_QWORD *)(a1 + 160) + 8LL) = 0LL;
    PoFxUnregisterDevice(*(POHANDLE *)v4);
    ExFreePoolWithTag((PVOID)v4, 'OPaR');
  }
}
