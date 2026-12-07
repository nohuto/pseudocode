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

void __fastcall ScanLookAsideList_Free(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rdi
  __int64 v5; // rcx
  unsigned int *v6; // rsi
  __int64 v7; // rdx
  __int64 UserSessionState; // rax
  void *v9; // r8
  __int64 v10; // rbx
  char *v11; // rdx
  NSInstrumentation::CPointerHashTable *v12; // rcx
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v6 = *(unsigned int **)(v5 + 4136);
  UserSessionState = W32GetUserSessionState(v5, v7);
  v10 = UserSessionState;
  if ( !*((_BYTE *)v6 + 5) )
  {
    if ( (*(_DWORD *)(UserSessionState + 59520) & 0xFFFFFFFD) != 0 )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(volatile signed __int32 **)(UserSessionState + 59528),
        *v6);
      v4 -= 16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v10 + 59640));
    v11 = v4;
    goto LABEL_5;
  }
  v12 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
  v13 = 0LL;
  if ( NSInstrumentation::CPointerHashTable::Remove(v12, (unsigned __int64)(v4 - 16), &v13) )
  {
    NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
      *(struct W32_PUSH_LOCK **)(v10 + 59624),
      (unsigned __int64)v13 & 0xFFFFFFFFFFFFFFF8uLL);
    _InterlockedIncrement64((volatile signed __int64 *)(v10 + 59656));
    v11 = v4 - 16;
LABEL_5:
    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v6 + 4), v11, v9);
  }
}
