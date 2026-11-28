/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e41615026592dc0c7b84e1c09d13641f___ @ 0x1803E68C0
 * Callers:
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z @ 0x1803E7290 (-StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____ @ 0x1801E67BC (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ba8c.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f_____lambda_e41615026592dc0c7b84e1c09d13641f___ @ 0x1803E680C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___--CTaskW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e41615026592dc0c7b84e1c09d13641f___(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = operator new(0x228uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v4 = 0LL;
  if ( v3 )
  {
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f_____lambda_e41615026592dc0c7b84e1c09d13641f___(
           (__int64)v3,
           a2);
    v8 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_____(&v8);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
