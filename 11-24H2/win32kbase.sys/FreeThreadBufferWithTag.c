/*
 * XREFs of FreeThreadBufferWithTag
 * Callers:
 *     ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
 *     ?vFreeDriverInfo2@@YAXPEAU_DRIVER_INFO_2W@@@Z
 *     FreeTmpBuffer
 *     MultiUserNtGreCleanup
 *     NtGdiOpenDCW
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall FreeThreadBufferWithTag(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rcx
  __int64 UserSessionState; // rdi
  int v6; // eax
  _QWORD *v7; // rcx
  int v8; // eax
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  NSInstrumentation::CPointerHashTable *v11; // rcx
  struct W32_PUSH_LOCK *v12; // rcx
  PVOID Buffer; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_QWORD *)(a1 - 32);
  if ( a1 != 32 )
  {
    v3 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v4 = (_QWORD *)v2[1], (_QWORD *)*v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    v2[1] = v2;
    *v2 = v2;
    UserSessionState = W32GetUserSessionState(v4, a2);
    Buffer = v2;
    v6 = *(_DWORD *)(UserSessionState + 59520);
    if ( !v6 )
    {
      goto LABEL_5;
    }
    v8 = v6 - 1;
    if ( !v8 )
    {
      v9 = v2 - 2;
      v10 = *((_DWORD *)v2 - 4);
      Buffer = v9;
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59640));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59528),
        v10);
      return;
    }
    if ( v8 == 1 )
    {
      v11 = *(NSInstrumentation::CPointerHashTable **)(UserSessionState + 59608);
      if ( v11 )
      {
        if ( ((unsigned __int16)v2 & 0xFFFu) >= 0x10uLL )
        {
          v14 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v11, (unsigned __int64)(v2 - 2), &v14) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 59624),
              (unsigned __int64)v14 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59656));
            v7 = v2 - 2;
            goto LABEL_7;
          }
        }
      }
      v12 = *(struct W32_PUSH_LOCK **)(UserSessionState + 59616);
      if ( v12 )
      {
        v15 = 0LL;
        if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v12, &Buffer, &v15) )
        {
          NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
            *(NSInstrumentation::CPrioritizedWriterLock **)(UserSessionState + 59624),
            v15 & 0xFFFFFFFFFFFFFFF8uLL);
          _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59656));
          goto LABEL_6;
        }
      }
LABEL_5:
      _InterlockedIncrement64((volatile signed __int64 *)(UserSessionState + 59640));
LABEL_6:
      v7 = v2;
LABEL_7:
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v7);
    }
  }
}
