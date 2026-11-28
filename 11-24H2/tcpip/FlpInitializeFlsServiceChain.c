/*
 * XREFs of FlpInitializeFlsServiceChain @ 0x1400FCB78
 * Callers:
 *     FlpCreateClientInterface @ 0x1400FCA64 (FlpCreateClientInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpCleanupFlsServiceChain @ 0x1400FBFF4 (FlpCleanupFlsServiceChain.c)
 *     FlpDisableFlsServiceChain @ 0x1400FCCC8 (FlpDisableFlsServiceChain.c)
 */

__int64 __fastcall FlpInitializeFlsServiceChain(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
  if ( !*(_QWORD *)(v4 + 736) )
    return 0;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 32LL, 1884507206LL);
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70534C46u);
    v7[2] = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v4 + 752, 0LL);
      FlpDisableFlsServiceChain(v10, v7);
      ExReleasePushLockExclusiveEx(v4 + 752, 0LL);
      KeLeaveCriticalRegion();
      *a2 = v7;
      return 0;
    }
    v11 = -1073741670;
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        L"FLS service chain rundown object (FLNG)");
    FlpCleanupFlsServiceChain(a1, (__int64)v7);
    v13 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
    if ( v13 )
      ExFreeCacheAwareRundownProtection(v13);
    ExFreePoolWithTag(v7, 0x70534C46u);
  }
  else
  {
    v11 = -1073741670;
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v6,
        L"FLS service chain (FLNG)");
  }
  return v11;
}
