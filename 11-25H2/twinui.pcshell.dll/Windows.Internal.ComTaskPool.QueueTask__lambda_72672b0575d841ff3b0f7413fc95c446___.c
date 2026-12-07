/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_72672b0575d841ff3b0f7413fc95c446___
 * Callers:
 *     _lambda_8e62af663e814f1ff6f59901b850922a_$_ResumeCoro$1::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446_____lambda_72672b0575d841ff3b0f7413fc95c446___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_72672b0575d841ff3b0f7413fc95c446___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446_____lambda_72672b0575d841ff3b0f7413fc95c446___(
           (__int64)v3,
           a2);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____(&v8);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v6;
}
