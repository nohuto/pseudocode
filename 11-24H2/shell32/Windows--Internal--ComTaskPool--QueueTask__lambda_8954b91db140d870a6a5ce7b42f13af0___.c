/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8954b91db140d870a6a5ce7b42f13af0___ @ 0x180504AB4
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x180505B90 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180022D78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____ @ 0x1801E67BC (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba8c.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8954b91db140d870a6a5ce7b42f13af0___(
        __int64 a1,
        _DWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  void *v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v9 = v3;
  v5 = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    *((_DWORD *)v4 + 4) = *a2;
    *v4 = &off_180633840;
    v9 = 0LL;
    v5 = v4;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____(&v9);
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v5, 0LL);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v7;
}
