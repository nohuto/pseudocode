/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___
 * Callers:
 *     ?LogScroll@CConnectedSearchShellService@@UEAAJPEBGW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v4; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  void *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v10[0] = v7;
  if ( v7 )
  {
    v10[0] = 0LL;
    v4 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___(
                   (__int64)v7,
                   a4);
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1a5c691999ad70c6541160434092eb4_____(v10);
  v10[0] = v4;
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v8;
}
