/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::Run @ 0x180314390
 * Callers:
 *     <none>
 * Callees:
 *     ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z @ 0x180314C60 (-s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::Run(
        __int64 a1)
{
  int result; // eax

  result = WinRTInAppBackHandler::s_TryBack(
             *(struct WinRTInAppBackHandler::AsyncCallResult **)(a1 + 24),
             *(struct IApplicationView **)(a1 + 16));
  if ( result < 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 24LL))(
             *(_QWORD *)(a1 + 24) + 32LL,
             (unsigned int)result);
  return result;
}
