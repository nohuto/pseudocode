/*
 * XREFs of IoGetKsrPersistentMemoryBuffer
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 */

NTSTATUS IoGetKsrPersistentMemoryBuffer(PVOID DataHandle, PVOID *BufferPtr, PSIZE_T BufferSize)
{
  NTSTATUS v4; // r9d
  ULONG_PTR *v5; // rdx

  v4 = 0;
  if ( KeGetCurrentIrql() )
  {
    KeBugCheckEx(0x121u, 1uLL, KeGetCurrentIrql(), 0LL, 0LL);
  }
  if ( (unsigned int)(*(_DWORD *)DataHandle - 1) > 1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !BufferSize )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( !BufferPtr )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v5 = (ULONG_PTR *)*((_QWORD *)DataHandle + 5);
  *BufferSize = *v5;
  *BufferPtr = v5 + 1;
  return v4;
}
