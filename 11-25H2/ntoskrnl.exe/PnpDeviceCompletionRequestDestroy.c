/*
 * XREFs of PnpDeviceCompletionRequestDestroy
 * Callers:
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionRoutine
 * Callees:
 *     ExQueueWorkItemFromIo
 *     IoAllocateWorkItem
 *     IopQueueWorkItemProlog
 */

__int64 __fastcall PnpDeviceCompletionRequestDestroy(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = (__int64)IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 32LL));
    if ( result )
    {
      v3 = (_QWORD *)IopQueueWorkItemProlog(
                       result,
                       1,
                       (__int64)&PnpDeviceCompletionRequestDestroyWorkItem,
                       a1,
                       0LL,
                       0,
                       0);
      return ExQueueWorkItemFromIo(v3, 1, 0xFFFFFFFF);
    }
  }
  return result;
}
