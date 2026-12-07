/*
 * XREFs of ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 * Callers:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?HMAllocateUserOrIsolatedType@@YAPEAX_KGE@Z
 *     ?ScanLookAsideList_Allocate@@YAPEAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     AllocAce
 *     AllocFreeTmpBuffer
 *     AllocThreadBufferWithTag
 *     DirectComposition::Memory::AllocateAndClear
 *     DirectComposition::Memory::AllocateAndClear_0
 *     DrvEnumDisplayDevices
 *     EngAllocMem
 *     HMAllocObjectEx
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_992394a475252bc644037de3157b7526___
 *     PALLOCMEM
 *     PALLOCNOZ
 *     UserReAllocPool
 *     Win32AllocateFromPagedLookasideList
 *     Win32AllocPool
 *     Win32AllocPoolWithQuotaZInit
 *     Win32AllocPoolZInit
 * Callees:
 *     ?AcquireBackTrace@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@QEAAPEAXPEAVCBackTrace@2@PEAI@Z
 *     ?Create@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@SAPEAV12@XZ
 *     ?Destroy@?$CBackTraceStoreExCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@SAXPEAV12@@Z
 *     ?InitializePointerHashTable@CLeakTrackingAllocator@NSInstrumentation@@AEAAXPEAPEAVCPointerHashTable@2@_N@Z
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 */

char __fastcall NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __m128i *a4)
{
  NSInstrumentation::CPrioritizedWriterLock *v6; // rcx
  void *v9; // rax
  NSInstrumentation::CLeakTrackingAllocator *v10; // rcx
  unsigned __int64 v11; // rsi
  NSInstrumentation::CPointerHashTable **v12; // rdi

  v6 = *(NSInstrumentation::CPrioritizedWriterLock **)(a1 + 104);
  if ( v6 )
  {
    goto LABEL_16;
  }
  v9 = NSInstrumentation::CBackTraceStoreExCommon<NSInstrumentation::CBackTraceStorageUnit>::Create();
  if ( v9 && _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), (signed __int64)v9, 0LL) )
  {
    NSInstrumentation::CBackTraceStoreExCommon<NSInstrumentation::CBackTraceStorageUnit>::Destroy(v9);
  }
  v6 = *(NSInstrumentation::CPrioritizedWriterLock **)(a1 + 104);
  if ( v6 )
  {
LABEL_16:
    v11 = NSInstrumentation::CBackTraceStoreExCommon<NSInstrumentation::CBackTraceStorageUnit>::AcquireBackTrace(
            v6,
            a4,
            0LL);
    if ( v11 )
    {
      v12 = (NSInstrumentation::CPointerHashTable **)(a1 + 88);
      if ( !*(_QWORD *)(a1 + 88) )
      {
        NSInstrumentation::CLeakTrackingAllocator::InitializePointerHashTable(
          v10,
          (struct NSInstrumentation::CPointerHashTable **)(a1 + 88));
      }
      if ( *v12 && NSInstrumentation::CPointerHashTable::Insert(*v12, a2, (const void *)(a3 | v11)) )
      {
        return 1;
      }
      NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
        *(NSInstrumentation::CPrioritizedWriterLock **)(a1 + 104),
        v11);
    }
  }
  return 0;
}
