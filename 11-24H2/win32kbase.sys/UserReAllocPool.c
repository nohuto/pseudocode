/*
 * XREFs of UserReAllocPool
 * Callers:
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?GetThreadsWithPKL@@YAIPEAPEAPEAUtagTHREADINFO@@PEAU?$Win32RawOptionalLockedItem@PEAUtagTHREADINFO@@$1?Win32FreePool@@YAXPEAX@Z@@PEAUtagKL@@@Z
 *     ?GrantAccessHandle@Win32JobObject@@YA_NKPEAX_N@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     memmove
 *     memset
 */

__int64 __fastcall UserReAllocPool(char *Src, size_t Size, SIZE_T NumberOfBytes, unsigned int a4)
{
  unsigned __int64 v4; // rbp
  SIZE_T v5; // rsi
  __int64 UserSessionState; // rax
  SIZE_T v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  __int64 Pool2; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rsi
  int v17; // eax
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  _DWORD *v22; // rax
  unsigned __int64 i; // r13
  NSInstrumentation::CPointerHashTable *v24; // rcx
  struct W32_PUSH_LOCK *v25; // rcx
  char v26; // r12
  void *v27; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+28h] [rbp-D0h] BYREF
  __m128i BackTrace[10]; // [rsp+30h] [rbp-C8h] BYREF
  PVOID Buffer; // [rsp+110h] [rbp+18h] BYREF

  v4 = a4;
  v5 = NumberOfBytes;
  UserSessionState = W32GetUserSessionState(Src, Size, NumberOfBytes);
  v9 = v5;
  v10 = UserSessionState + 59520;
  v11 = *(_DWORD *)(UserSessionState + 59520);
  if ( !v11 )
  {
LABEL_2:
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v5, v4);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v10 + 112));
    }
    goto LABEL_4;
  }
  if ( v11 != 1 )
  {
    if ( v11 == 2 )
    {
      if ( ((unsigned int)v4 & *(_DWORD *)(v10 + 80)) != (_DWORD)v4 )
      {
        goto LABEL_2;
      }
      v22 = (_DWORD *)(v10 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v10 + 84) )
        {
          goto LABEL_2;
        }
        if ( *v22 == (_DWORD)v4 )
        {
          break;
        }
        ++v22;
      }
      v26 = 0;
      if ( v5 < 0x1000 || (v5 & 0xFFF) != 0 )
      {
        v26 = 1;
        v9 = v5 + 16;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, v9, v4);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v10 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v26 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v10,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_4;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v10,
                    Pool2,
                    i,
                    BackTrace) )
        {
          goto LABEL_5;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v10 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v10,
          v4)
    || v5 + 16 < v5 )
  {
    return 0LL;
  }
  v19 = ExAllocatePool2(POOL_FLAG_PAGED, v5 + 16, v4);
  Pool2 = (__int64)v19;
  if ( !v19
    || (_InterlockedIncrement64((volatile signed __int64 *)(v10 + 112)),
        *v19 = v4,
        Pool2 = (__int64)(v19 + 2),
        v19 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v10 + 8),
      v4);
  }
LABEL_4:
  if ( Pool2 )
  {
LABEL_5:
    if ( Size <= v5 )
    {
      v5 = Size;
    }
    memmove((void *)Pool2, Src, v5);
    if ( Src )
    {
      v16 = W32GetUserSessionState(v14, v13, v15);
      Buffer = Src;
      v17 = *(_DWORD *)(v16 + 59520);
      if ( v17 )
      {
        v20 = v17 - 1;
        if ( !v20 )
        {
          v21 = *((_DWORD *)Src - 4);
          Buffer = Src - 16;
          _InterlockedIncrement64((volatile signed __int64 *)(v16 + 59640));
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v16 + 59528),
            v21);
          return Pool2;
        }
        if ( v20 != 1 )
        {
          return Pool2;
        }
        v24 = *(NSInstrumentation::CPointerHashTable **)(v16 + 59608);
        if ( v24 )
        {
          if ( ((unsigned __int16)Src & 0xFFFu) >= 0x10uLL )
          {
            v27 = 0LL;
            if ( NSInstrumentation::CPointerHashTable::Remove(v24, (unsigned __int64)(Src - 16), &v27) )
            {
              NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
                *(NSInstrumentation::CPrioritizedWriterLock **)(v16 + 59624),
                (unsigned __int64)v27 & 0xFFFFFFFFFFFFFFF8uLL);
              _InterlockedIncrement64((volatile signed __int64 *)(v16 + 59656));
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Src - 16);
              return Pool2;
            }
          }
        }
        v25 = *(struct W32_PUSH_LOCK **)(v16 + 59616);
        if ( v25 )
        {
          v28 = 0LL;
          if ( NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v25, &Buffer, &v28) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *(NSInstrumentation::CPrioritizedWriterLock **)(v16 + 59624),
              v28 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)(v16 + 59656));
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Src);
            return Pool2;
          }
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v16 + 59640));
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Src);
    }
  }
  return Pool2;
}
