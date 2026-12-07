/*
 * XREFs of NdisMSynchronizeWithInterruptEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall NdisMSynchronizeWithInterruptEx(
        NDIS_HANDLE NdisInterruptHandle,
        ULONG MessageId,
        MINIPORT_SYNCHRONIZE_INTERRUPT_HANDLER SynchronizeFunction,
        PVOID SynchronizeContext)
{
  _KINTERRUPT *v5; // rcx

  v5 = (_KINTERRUPT *)*((_QWORD *)NdisInterruptHandle + 15);
  if ( *((_BYTE *)NdisInterruptHandle + 193) != 1 )
  {
    return KeSynchronizeExecution(v5, SynchronizeFunction, SynchronizeContext);
  }
  if ( v5 && *((_DWORD *)v5 + 1) > MessageId )
  {
    v5 = (_KINTERRUPT *)*((_QWORD *)v5 + 6 * MessageId + 3);
    return KeSynchronizeExecution(v5, SynchronizeFunction, SynchronizeContext);
  }
  return 0;
}
