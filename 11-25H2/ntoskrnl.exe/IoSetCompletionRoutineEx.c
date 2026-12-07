/*
 * XREFs of IoSetCompletionRoutineEx
 * Callers:
 *     DifIoSetCompletionRoutineExWrapper
 * Callees:
 *     ExAllocatePool2
 */

NTSTATUS __stdcall IoSetCompletionRoutineEx(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        PIO_COMPLETION_ROUTINE CompletionRoutine,
        PVOID Context,
        BOOLEAN InvokeOnSuccess,
        BOOLEAN InvokeOnError,
        BOOLEAN InvokeOnCancel)
{
  _QWORD *Pool2; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  NTSTATUS result; // eax

  if ( !InvokeOnError && !InvokeOnCancel && !InvokeOnSuccess )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'sUoI');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *Pool2 = DeviceObject;
  Pool2[2] = CompletionRoutine;
  Pool2[1] = Context;
  *((_BYTE *)Pool2 + 24) = InvokeOnError;
  *((_BYTE *)Pool2 + 25) = InvokeOnSuccess;
  *((_BYTE *)Pool2 + 26) = InvokeOnCancel;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Context = Pool2;
  result = 0;
  CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)IopUnloadSafeCompletion;
  CurrentStackLocation[-1].Control = -32;
  return result;
}
