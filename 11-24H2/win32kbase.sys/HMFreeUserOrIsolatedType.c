/*
 * XREFs of ?HMFreeUserOrIsolatedType@@YAXGEPEAX@Z
 * Callers:
 *     HMAllocObjectEx
 *     HMFreeObject
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ?HMFreeIsolatedType@@YAXEPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall HMFreeUserOrIsolatedType(__int64 a1, __int64 a2, char *a3)
{
  __int64 UserSessionState; // rdi
  int v5; // eax
  char *v6; // rcx
  int v7; // eax
  char *v8; // rax
  unsigned int v9; // ebx
  NSInstrumentation::CPointerHashTable *v10; // rcx
  struct W32_PUSH_LOCK *v11; // rcx
  void *v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h] BYREF
  PVOID Buffer; // [rsp+58h] [rbp+20h] BYREF

  if ( (a1 & 0x200) != 0 )
  {
    HMFreeIsolatedType(a2, a3);
    return;
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    Buffer = a3;
    v5 = *(_DWORD *)(UserSessionState + 59520);
    if ( !v5 )
    {
      goto LABEL_4;
    }
    v7 = v5 - 1;
    if ( !v7 )
    {
      v8 = a3 - 16;
      v9 = *((_DWORD *)a3 - 4);
      Buffer = v8;
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59640));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59528),
        v9);
      return;
    }
    if ( v7 == 1 )
    {
      v10 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
      if ( v10 )
      {
        if ( ((unsigned __int16)a3 & 0xFFFu) >= 0x10uLL )
        {
          v12 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v10, (unsigned __int64)(a3 - 16), &v12) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 59624),
              (unsigned __int64)v12 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59656));
            v6 = a3 - 16;
            goto LABEL_6;
          }
        }
      }
      v11 = *(struct W32_PUSH_LOCK **)(UserSessionState + 59616);
      if ( v11 )
      {
        v13 = 0LL;
        if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v11, &Buffer, &v13) )
        {
          NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
            *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 59624),
            v13 & 0xFFFFFFFFFFFFFFF8uLL);
          _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59656));
          goto LABEL_5;
        }
      }
LABEL_4:
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59640));
LABEL_5:
      v6 = a3;
LABEL_6:
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v6);
    }
  }
}
