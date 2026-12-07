/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c37ce9f170d4da3b3f9d499a18af5893___
 * Callers:
 *     _lambda_9f7e702cd3a5ed51a4e079824a6ef390_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893_____lambda_c37ce9f170d4da3b3f9d499a18af5893___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c37ce9f170d4da3b3f9d499a18af5893___(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893___::CTaskWrapper__lambda_c37ce9f170d4da3b3f9d499a18af5893_____lambda_c37ce9f170d4da3b3f9d499a18af5893___(
           v6,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____(&v10);
  v8 = SHTaskPoolQueueTask(3LL, a2, 0LL, 0LL, (__int64)v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v8;
}
