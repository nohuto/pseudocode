/*
 * XREFs of ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 * Callers:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@E@Z
 *     ?AsyncUnpinAllocation@VIDMM_GLOBAL@@QEAAJPEAVDXGALLOCATION@@@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?ReferencePinnedAllocation@VIDMM_DEVICE@@QEAAJPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 */

void __fastcall DXGAUTOPUSHLOCK::AcquireExclusive(DXGAUTOPUSHLOCK *this)
{
  DXGPUSHLOCK *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8

  v1 = (DXGPUSHLOCK *)*((_QWORD *)this + 1);
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0) )
  {
    DXGPUSHLOCK::LogEvent(v1, v3, v4);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v1, 0);
  }
  *((_QWORD *)v1 + 1) = KeGetCurrentThread();
  *((_DWORD *)this + 4) = 2;
}
