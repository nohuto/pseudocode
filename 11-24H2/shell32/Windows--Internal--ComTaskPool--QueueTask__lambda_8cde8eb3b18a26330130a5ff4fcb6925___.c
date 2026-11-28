/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x1805A768C
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1805A91DC (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____ @ 0x1801E67BC (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba8c.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925_____lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x1805A7620 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___--CTaskW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8cde8eb3b18a26330130a5ff4fcb6925___(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925_____lambda_8cde8eb3b18a26330130a5ff4fcb6925___(
           v3,
           a2);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____(&v8);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(5LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
