/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisplayActive@AppUsageTracker@@AEAAX_N@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51cbce4b90bfdd5d4408770537b2d4f7___::Run(
        __int64 a1)
{
  AppUsageTracker::SetDisplayActive(*(RTL_SRWLOCK **)(a1 + 16), *(_BYTE *)(a1 + 32));
}
