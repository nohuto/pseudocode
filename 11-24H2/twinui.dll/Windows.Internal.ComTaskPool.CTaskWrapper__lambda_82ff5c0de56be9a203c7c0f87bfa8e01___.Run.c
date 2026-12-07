/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = WinRTInAppBackHandler::s_TryBack(
             *(__int64 (__fastcall ****)(struct WinRTInAppBackHandler::AsyncCallResult *, GUID *, __int64 *))(a1 + 24),
             *(struct IApplicationView **)(a1 + 16));
  if ( (int)result < 0 )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 24LL))(
             *(_QWORD *)(a1 + 24) + 32LL,
             (unsigned int)result);
  }
  return result;
}
