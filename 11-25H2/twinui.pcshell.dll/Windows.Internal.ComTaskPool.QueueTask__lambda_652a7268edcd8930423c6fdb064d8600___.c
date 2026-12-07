/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_652a7268edcd8930423c6fdb064d8600___
 * Callers:
 *     ?SessionCreated@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBGPEAUIAudioSessionControl@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600___::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600_____lambda_652a7268edcd8930423c6fdb064d8600___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_652a7268edcd8930423c6fdb064d8600___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600___::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600_____lambda_652a7268edcd8930423c6fdb064d8600___(
           (__int64)v6,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_634a8efdf62851cb3d468a5f6e943be4_____(&v10);
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a3, 0LL, v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
