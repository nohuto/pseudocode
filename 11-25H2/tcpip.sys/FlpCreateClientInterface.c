/*
 * XREFs of FlpCreateClientInterface
 * Callers:
 *     FlBindAdapter
 *     FlpProcessIsolationConfiguration
 *     FlSetAllVirtualInterfaceParameters
 * Callees:
 *     FlpAllocateMemory
 *     FlpInitializeFlsServiceChain
 *     FlpUninitializeFlsServiceChains
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 *__fastcall FlpCreateClientInterface(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 *Memory; // rax
  __int64 v4; // r8
  __int64 *v5; // rbx
  __int64 v6; // r8
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  const wchar_t *v9; // r9
  _EX_RUNDOWN_REF_CACHE_AWARE *v10; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Memory = (__int64 *)FlpAllocateMemory((MaximumProcessorCount << 7) + 280);
  v5 = Memory;
  if ( Memory )
  {
    *((_DWORD *)Memory + 12) = 1;
    Memory[9] = a1;
    Memory[34] = (__int64)(Memory + 35);
    if ( (int)FlpInitializeFlsServiceChain((__int64)Memory, Memory + 32) < 0
      || (int)FlpInitializeFlsServiceChain((__int64)v5, v5 + 33) < 0 )
    {
      if ( unk_1402338A3 >= 0 )
      {
LABEL_14:
        v10 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v5[7];
        if ( v10 )
        {
          ExFreeCacheAwareRundownProtection(v10);
        }
        FlpUninitializeFlsServiceChains((__int64)v5);
        ExFreePoolWithTag(v5, 0);
        return 0LL;
      }
      v9 = L"client interface service chain (FLNG)";
    }
    else
    {
      CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'LplF');
      v5[7] = (__int64)CacheAwareRundownProtection;
      if ( CacheAwareRundownProtection )
      {
        ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
        return v5;
      }
      if ( unk_1402338A3 >= 0 )
      {
        goto LABEL_14;
      }
      v9 = L"client interface remove lock (FLNG)";
    }
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v9);
    goto LABEL_14;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"client interface (FLNG)");
  }
  return v5;
}
