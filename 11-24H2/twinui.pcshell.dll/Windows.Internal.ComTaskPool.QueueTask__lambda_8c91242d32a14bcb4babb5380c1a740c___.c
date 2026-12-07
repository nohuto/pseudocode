/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8c91242d32a14bcb4babb5380c1a740c___
 * Callers:
 *     _lambda_503cb07adce0a43f2973493e4358c28f_::operator()_winrt::Windows::System::Threading::ThreadPoolTimer_
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c91242d32a14bcb4babb5380c1a740c___::CTaskWrapper__lambda_8c91242d32a14bcb4babb5380c1a740c_____lambda_8c91242d32a14bcb4babb5380c1a740c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8c91242d32a14bcb4babb5380c1a740c___(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c91242d32a14bcb4babb5380c1a740c___::CTaskWrapper__lambda_8c91242d32a14bcb4babb5380c1a740c_____lambda_8c91242d32a14bcb4babb5380c1a740c___(
           (__int64)v6,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____(&v10);
  v8 = SHTaskPoolQueueTask(3LL, a2, 0LL, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
