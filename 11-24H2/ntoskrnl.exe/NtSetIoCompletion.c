/*
 * XREFs of NtSetIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IoSetIoCompletionEx
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetIoCompletion(
        HANDLE IoCompletionHandle,
        PVOID KeyContext,
        PVOID ApcContext,
        NTSTATUS IoStatus,
        ULONG_PTR IoStatusInformation)
{
  NTSTATUS result; // eax
  NTSTATUS v9; // ebx
  PVOID IoCompletion; // [rsp+40h] [rbp-18h] BYREF

  IoCompletion = 0LL;
  result = ObReferenceObjectByHandle(
             IoCompletionHandle,
             2u,
             IoCompletionObjectType,
             KeGetCurrentThread()->PreviousMode,
             &IoCompletion,
             0LL);
  if ( result >= 0 )
  {
    v9 = IoSetIoCompletionEx(IoCompletion, KeyContext, ApcContext, IoStatus, IoStatusInformation, 1u, 0LL);
    ObfDereferenceObject(IoCompletion);
    return v9;
  }
  return result;
}
