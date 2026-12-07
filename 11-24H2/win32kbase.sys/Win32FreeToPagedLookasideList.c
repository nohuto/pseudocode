/*
 * XREFs of Win32FreeToPagedLookasideList
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall Win32FreeToPagedLookasideList(unsigned int *a1, char *a2)
{
  char *v2; // rsi
  __int64 UserSessionState; // rax
  void *v5; // r8
  __int64 v6; // rbx
  char *v7; // rdx
  NSInstrumentation::CPointerHashTable *v8; // rcx
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = UserSessionState;
  if ( !*((_BYTE *)a1 + 5) )
  {
    if ( (*(_DWORD *)(UserSessionState + 59520) & 0xFFFFFFFD) != 0 )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59528),
        *a1);
      v2 -= 16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v6 + 59640));
    v7 = v2;
    goto LABEL_5;
  }
  v8 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
  v9 = 0LL;
  if ( NSInstrumentation::CPointerHashTable::Remove(v8, (unsigned __int64)(v2 - 16), &v9) )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
      *(NSInstrumentation::CPrioritizedWriterLock **)(v6 + 59624),
      (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFF8uLL);
    _InterlockedIncrement64((volatile signed __int64 *)(v6 + 59656));
    v7 = v2 - 16;
LABEL_5:
    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a1 + 4), v7, v5);
  }
}
