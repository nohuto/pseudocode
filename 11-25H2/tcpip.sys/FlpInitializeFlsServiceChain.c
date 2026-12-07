/*
 * XREFs of FlpInitializeFlsServiceChain
 * Callers:
 *     FlpCreateClientInterface
 * Callees:
 *     FlpCleanupFlsServiceChain
 *     FlpDisableFlsServiceChain
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpInitializeFlsServiceChain(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  _QWORD *Pool2; // rax
  __int64 v6; // r8
  __int64 v7; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
  if ( !*(_QWORD *)(v4 + 736) )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pSLF');
  v7 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'pSLF');
    *(_QWORD *)(v7 + 16) = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 752), 0);
      FlpDisableFlsServiceChain(v10, v7);
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 752), 0);
      KeLeaveCriticalRegion();
      *a2 = v7;
      return 0;
    }
    v11 = -1073741670;
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"FLS service chain rundown object (FLNG)");
    }
    FlpCleanupFlsServiceChain(a1, (_QWORD **)v7);
    v13 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v7 + 16);
    if ( v13 )
    {
      ExFreeCacheAwareRundownProtection(v13);
    }
    ExFreePoolWithTag((PVOID)v7, 'pSLF');
  }
  else
  {
    v11 = -1073741670;
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"FLS service chain (FLNG)");
    }
  }
  return v11;
}
