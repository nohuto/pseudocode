/*
 * XREFs of FlpCreateClientInterface @ 0x1400FCA64
 * Callers:
 *     FlBindAdapter @ 0x1400FC470 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     FlpInitializeFlsServiceChain @ 0x1400FCB78 (FlpInitializeFlsServiceChain.c)
 *     FlpUninitializeFlsServiceChains @ 0x14012A58C (FlpUninitializeFlsServiceChains.c)
 */

_QWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Memory; // rax
  __int64 v4; // r8
  _QWORD *v5; // rbx
  __int64 v6; // r8
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  const wchar_t *v9; // r9
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v10; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Memory = FlpAllocateMemory((MaximumProcessorCount << 7) + 280);
  v5 = (_QWORD *)Memory;
  if ( Memory )
  {
    *(_DWORD *)(Memory + 48) = 1;
    *(_QWORD *)(Memory + 72) = a1;
    *(_QWORD *)(Memory + 272) = Memory + 280;
    if ( (int)FlpInitializeFlsServiceChain(Memory, Memory + 256) < 0
      || (int)FlpInitializeFlsServiceChain(v5, v5 + 33) < 0 )
    {
      if ( byte_1402339C3 >= 0 )
      {
LABEL_14:
        v10 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v5[7];
        if ( v10 )
          ExFreeCacheAwareRundownProtection(v10);
        FlpUninitializeFlsServiceChains(v5);
        ExFreePoolWithTag(v5, 0);
        return 0LL;
      }
      v9 = L"client interface service chain (FLNG)";
    }
    else
    {
      CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x4C706C46u);
      v5[7] = CacheAwareRundownProtection;
      if ( CacheAwareRundownProtection )
      {
        ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
        return v5;
      }
      if ( byte_1402339C3 >= 0 )
        goto LABEL_14;
      v9 = L"client interface remove lock (FLNG)";
    }
    McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v6, v9);
    goto LABEL_14;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v4,
      L"client interface (FLNG)");
  return v5;
}
