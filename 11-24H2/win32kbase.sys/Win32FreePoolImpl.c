/*
 * XREFs of ?Win32FreePoolImpl@@YAXPEAX@Z
 * Callers:
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall Win32FreePoolImpl(char *Buffer, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdi
  int v5; // eax
  char *v6; // rcx
  int v7; // eax
  char *v8; // rax
  unsigned int v9; // ebx
  NSInstrumentation::CPointerHashTable *v10; // rcx
  struct W32_PUSH_LOCK *v11; // rcx
  PVOID Buffera; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(Buffer, a2);
  Buffera = Buffer;
  v4 = UserSessionState;
  if ( Buffer )
  {
    v5 = *(_DWORD *)(UserSessionState + 59520);
    if ( !v5 )
    {
      goto LABEL_3;
    }
    v7 = v5 - 1;
    if ( !v7 )
    {
      v8 = Buffer - 16;
      v9 = *((_DWORD *)Buffer - 4);
      Buffera = v8;
      _InterlockedIncrement64((volatile signed __int64 *)(v4 + 59640));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffera);
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(v4 + 59528),
        v9);
      return;
    }
    if ( v7 == 1 )
    {
      v10 = *(NSInstrumentation::CPointerHashTable **)(v4 + 59608);
      if ( v10 )
      {
        if ( ((unsigned __int16)Buffer & 0xFFFu) >= 0x10uLL )
        {
          v13 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v10, (unsigned __int64)(Buffer - 16), &v13) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v4 + 59624),
              (unsigned __int64)v13 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v4 + 59656));
            v6 = Buffer - 16;
            goto LABEL_5;
          }
        }
      }
      v11 = *(struct W32_PUSH_LOCK **)(v4 + 59616);
      if ( v11 )
      {
        v14 = 0LL;
        if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v11, &Buffera, &v14) )
        {
          NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
            *(NSInstrumentation::CPrioritizedWriterLock **)(v4 + 59624),
            v14 & 0xFFFFFFFFFFFFFFF8uLL);
          _InterlockedIncrement64((volatile signed __int64 *)(v4 + 59656));
          goto LABEL_4;
        }
      }
LABEL_3:
      _InterlockedIncrement64((volatile signed __int64 *)(v4 + 59640));
LABEL_4:
      v6 = Buffer;
LABEL_5:
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v6);
    }
  }
}
