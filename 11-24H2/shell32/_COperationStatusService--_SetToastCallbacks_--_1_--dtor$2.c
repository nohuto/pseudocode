/*
 * XREFs of _COperationStatusService::_SetToastCallbacks_::_1_::dtor$2 @ 0x1805EFC6D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall COperationStatusService::_SetToastCallbacks_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::~ComPtr<IImmersiveMonitorManager>((_QWORD *)(a2 + 40));
}
