/*
 * XREFs of IppStartRssClient
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

NTSTATUS IppStartRssClient()
{
  NTSTATUS result; // eax
  char v1; // al
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  __int64 v3; // r8
  NTSTATUS v4; // ebx

  if ( off_14021A9C0 == &NPI_MS_IPV4_MODULEID || off_1402213C0 == &NPI_MS_IPV6_MODULEID )
  {
    v1 = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
    {
      return result;
    }
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(
                             (__int64)&IpRssToeplitzHashContext,
                             (__int64)&IpRssToeplitzHashKey,
                             40LL) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    v1 = 1;
  }
  IpRssUseLocalHashContext = v1;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'gnpI');
  IpRssHashRundown = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"rss hash rundown (IPNG)");
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
  v4 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
  if ( v4 < 0 )
  {
    ExFreeCacheAwareRundownProtection(IpRssHashRundown);
    return v4;
  }
  _InterlockedAdd(&IpModuleStatus, 0x10u);
  return 0;
}
