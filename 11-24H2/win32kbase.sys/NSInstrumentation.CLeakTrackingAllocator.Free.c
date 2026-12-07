/*
 * XREFs of ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAXPEAXI@Z
 *     W32ExecuteUsingSessionGlobal__lambda_249bc4ecfc0c18c17c3d22e8f3bb9a0d___
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ?LookUpAndRemove@?$CSortedVector@PEAXPEAX@NSInstrumentation@@QEAA_NAEBQEAXPEAPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall NSInstrumentation::CLeakTrackingAllocator::Free(
        NSInstrumentation::CLeakTrackingAllocator *this,
        char *a2)
{
  unsigned int v3; // edi
  NSInstrumentation::CPointerHashTable *v4; // rcx
  struct W32_PUSH_LOCK *v5; // rcx
  char *v6; // rdi
  PVOID Buffer; // [rsp+38h] [rbp+10h] BYREF
  void *v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    Buffer = a2;
    if ( *(_DWORD *)this )
    {
      if ( *(_DWORD *)this == 1 )
      {
        v3 = *((_DWORD *)a2 - 4);
        Buffer = a2 - 16;
        _InterlockedIncrement64((volatile signed __int64 *)this + 15);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)this + 1),
          v3);
      }
      else if ( *(_DWORD *)this == 2 )
      {
        v4 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)this + 11);
        if ( v4
          && ((unsigned __int16)a2 & 0xFFFu) >= 0x10uLL
          && (v6 = a2 - 16, v8 = 0LL, NSInstrumentation::CPointerHashTable::Remove(v4, (unsigned __int64)(a2 - 16), &v8)) )
        {
          NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
            *((NSInstrumentation::CPrioritizedWriterLock **)this + 13),
            (unsigned __int64)v8 & 0xFFFFFFFFFFFFFFF8uLL);
          _InterlockedIncrement64((volatile signed __int64 *)this + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v6);
        }
        else
        {
          v5 = (struct W32_PUSH_LOCK *)*((_QWORD *)this + 12);
          if ( v5 && (v9 = 0LL, NSInstrumentation::CSortedVector<void *,void *>::LookUpAndRemove(v5, &Buffer, &v9)) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucketCommon<NSInstrumentation::CBackTraceStorageUnit>,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *((NSInstrumentation::CPrioritizedWriterLock **)this + 13),
              v9 & 0xFFFFFFFFFFFFFFF8uLL);
            _InterlockedIncrement64((volatile signed __int64 *)this + 17);
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)this + 15);
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
          }
        }
      }
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 15);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Buffer);
    }
  }
}
