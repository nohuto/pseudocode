/*
 * XREFs of ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 * Callers:
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAXXZ
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     FreeObjectFast
 *     FreeQueue
 *     NullifyLookasideRef
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall Win32FreeToPagedLookasideListImpl(char *a1, char *a2, __int64 a3)
{
  char *v3; // rdi
  __int64 UserSessionState; // rax
  void *v6; // r8
  __int64 v7; // rbx
  char *v8; // rdx
  NSInstrumentation::CPointerHashTable *v9; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = UserSessionState;
  if ( !a1[5] )
  {
    if ( (*(_DWORD *)(UserSessionState + 59520) & 0xFFFFFFFD) != 0 )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59528),
        *(unsigned int *)a1);
      v3 -= 16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 59640));
    v8 = v3;
    goto LABEL_5;
  }
  v9 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
  v10 = 0LL;
  if ( NSInstrumentation::CPointerHashTable::Remove(v9, (unsigned __int64)(v3 - 16), &v10) )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
      *(NSInstrumentation::CPrioritizedWriterLock **)(v7 + 59624),
      (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFF8uLL);
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 59656));
    v8 = v3 - 16;
LABEL_5:
    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a1 + 16), v8, v6);
  }
}
