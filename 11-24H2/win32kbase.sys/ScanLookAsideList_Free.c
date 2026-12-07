/*
 * XREFs of ?ScanLookAsideList_Free@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall ScanLookAsideList_Free(char *a1)
{
  char *v1; // rdi
  __int64 v2; // rcx
  unsigned int *v3; // rsi
  __int64 v4; // rdx
  __int64 UserSessionState; // rax
  void *v6; // r8
  __int64 v7; // rbx
  char *v8; // rdx
  NSInstrumentation::CPointerHashTable *v9; // rcx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v3 = *(unsigned int **)(v2 + 4136);
  UserSessionState = W32GetUserSessionState(v2, v4);
  v7 = UserSessionState;
  if ( !*((_BYTE *)v3 + 5) )
  {
    if ( (*(_DWORD *)(UserSessionState + 59520) & 0xFFFFFFFD) != 0 )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59528),
        *v3);
      v1 -= 16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 59640));
    v8 = v1;
    goto LABEL_5;
  }
  v9 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
  v10 = 0LL;
  if ( NSInstrumentation::CPointerHashTable::Remove(v9, (unsigned __int64)(v1 - 16), &v10) )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
      *(NSInstrumentation::CPrioritizedWriterLock **)(v7 + 59624),
      (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFF8uLL);
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 59656));
    v8 = v1 - 16;
LABEL_5:
    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v3 + 4), v8, v6);
  }
}
