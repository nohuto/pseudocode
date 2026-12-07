/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return UpdateWorkAreaTask(*(_DWORD *)(a1 + 16), *(RTL_SRWLOCK **)(a1 + 24), a3);
}
